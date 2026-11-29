#!/usr/bin/env python3
# patch_trampoline.py -- model the Redux FFC9 cross-bank-call trampoline (both levels).
#
# OUTER (bank5 B599): STA $0769(=6), TXA/PHA, TYA/PHA, JMP $FFC9.
#   FFC9 (fixed): MMC1 serial-load $0769 -> $8000 window, then RTS.
#   The RTS pops the two pushed bytes as TARGET T=(X<<8|Y)+1
#   (B285: X/Y=$B7/$7F -> $B780; B29A: $B7/$EE -> $B7EF;
#    B429: $B8/$6F -> $B870; B696: $B8/$1E -> $B81F).
#   T runs in the newly mapped bank; every helper funnels into the
#   B7E3/B7E7 tail (STA $0769(=5), JMP $FFC9), whose RTS pops the
#   *owner's* return and resumes there.
# INNER (bank6 B7E3): reached from helpers that re-vector (B86A in B81F
#   with X/Y=$B6/$98 -> T2=$B699; BB5A with $B4/$7E -> T2=$B47F;
#   BC68/BC73 with $B4/$4A,$B4/$2B -> $B44B/$B42C, still unlifted/trap):
#   TXA/PHA, TYA/PHA, STA $0769(=5), JMP $FFC9. Its RTS pops the pushes
#   as T2 which runs in bank 5; ITS RTS pops the owner.
# The stock lift renders JMP $FFC9 as plain C tailcalls and leaves the
# trampoline targets unlifted, so vectors never run (outer: S drifts -2,
# wild jump -> SIGSEGV; inner: -2/NMI leak + skipped continuation).
# Faithful model: after each FFC9 MMC switch, S+=2 (mirror the RTS pop),
# call the vector by address, then C-return. All JMP-site fallthroughs in
# the lift are dead (call; return), so plain C-unwinding reaches the same
# continuation HW jumps to. No longjmp needed.
# Usage (redux only): python3 patch_trampoline.py build/bank5.c build/bank6.c
import sys
P5 = sys.argv[1] if len(sys.argv) > 1 else "build/bank5.c"
P6 = sys.argv[2] if len(sys.argv) > 2 else "build/bank6.c"
b6 = open(P6).read()
for fn in ("b6_entry_B780", "b6_entry_B7EF", "b6_entry_B81F", "b6_entry_B870"):
    assert ("static void __attribute__((used)) %s(void)" % fn) in b6, "missing %s in %s" % (fn, P6)
assert b6.count("static void __attribute__((used)) b6_entry_B7E3(void)") == 1, "B7E3 def"
src5 = open(P5).read()
for fn in ("b5_entry_B699", "b5_entry_B47F", "b5_entry_B44B", "b5_entry_B42C"):
    assert src5.count("static void __attribute__((used)) %s(void)" % fn) == 1, "missing %s in %s" % (fn, P5)
# --- 1a. cross-bank protos for the four bank6 helpers ---
proto_anchor = "static void b5_entry_B599(void);"
assert src5.count(proto_anchor) == 1, "B599 proto anchor count=%d" % src5.count(proto_anchor)
protos = ("static void b6_entry_B780(void);\n"
          "static void b6_entry_B7EF(void);\n"
          "static void b6_entry_B81F(void);\n"
          "static void b6_entry_B870(void);\n" + proto_anchor)
src5 = src5.replace(proto_anchor, protos)
# --- 1b. B599 tail: outer protocol ---
old_tail = """nmi_pc = 0xB5A2;
nmi_poll("b5_entry_B599");
nmi_poll("b5_entry_B599");
cycles += 3;
b7_entry_FFC9(); return;"""
assert src5.count(old_tail) == 1, "B5A2 tail count=%d" % src5.count(old_tail)
new_tail = """nmi_pc = 0xB5A2;
nmi_poll("b5_entry_B599");
nmi_poll("b5_entry_B599");
cycles += 3;
b7_entry_FFC9();
{ uint16_t _tvec = (uint16_t)(stk[S + 1] | ((uint16_t)stk[S + 2] << 8));
  S = (uint8_t)(S + 2);
  uint16_t _tgt = (uint16_t)(_tvec + 1);
  nmi_pc = _tgt;
  switch (_tgt) {
  case 0xB780: b6_entry_B780(); break;
  case 0xB7EF: b6_entry_B7EF(); break;
  case 0xB81F: b6_entry_B81F(); break;
  case 0xB870: b6_entry_B870(); break;
  default: engine_trap("tramp-T"); break;
  } }
return;"""
src5 = src5.replace(old_tail, new_tail)
open(P5, "w").write(src5)
# --- 2a. bank6.c: protos for the bank5 T2 continuations ---
fproto_anchor = "static void b7_entry_FFC9(void);"
assert b6.count(fproto_anchor) == 1, "FFC9 proto anchor count=%d" % b6.count(fproto_anchor)
b6 = b6.replace(fproto_anchor, "static void b5_entry_B699(void);\nstatic void b5_entry_B47F(void);\nstatic void b5_entry_B44B(void);\nstatic void b5_entry_B42C(void);\n" + fproto_anchor)
# --- 2b. B7E3 tail: inner protocol ---
old_inner = """nmi_pc = 0xB7E7;
nmi_poll("b6_entry_B7E3");
b6_entry_B7E7();
return;"""
assert b6.count(old_inner) == 1, "B7E3 tail count=%d" % b6.count(old_inner)
new_inner = """nmi_pc = 0xB7E7;
nmi_poll("b6_entry_B7E3");
b6_entry_B7E7();
{ uint16_t _tvec = (uint16_t)(stk[S + 1] | ((uint16_t)stk[S + 2] << 8));
  S = (uint8_t)(S + 2);
  uint16_t _tgt = (uint16_t)(_tvec + 1);
  nmi_pc = _tgt;
  switch (_tgt) {
  case 0xB699: b5_entry_B699(); break;
  case 0xB47F: b5_entry_B47F(); break;\n  case 0xB44B: b5_entry_B44B(); break;\n  case 0xB42C: b5_entry_B42C(); break;
  default: engine_trap("tramp-T2"); break;
  } }
return;"""
b6 = b6.replace(old_inner, new_inner)
open(P6, "w").write(b6)
print("patch_trampoline: outer B599 + inner B7E3 modeled (T2=B699/B47F/B44B/B42C, rest trap)")
