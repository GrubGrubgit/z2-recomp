# Manual hand-patches re-applied after every relift (mkpilot.sh auto-runs this script).
# - SRAM (redux only): bank7 L6C60 call-site -> b5_entry_A5A1 (ROM routine copied to $6C60 at runtime)
# - EB20: true-overlap lda ($0E),y / sta $03 / rts (mid-BIT entry)
# - 82F9: true-overlap LDX #$02 tail into L82FB (mid-CMP entry; same shape as 8358)
import os
import sys
VARIANT = sys.argv[1] if len(sys.argv) > 1 else "redux"
H = os.path.join(os.path.dirname(__file__), 'build')
p = os.path.join(H, 'bank7.c')
# SRAM (redux only: base has no SRAM-copied routine; no 6C60/A5A1)
if VARIANT == "redux":
    s = open(p).read()
    anchor = 'static void b7_L6C60(void);'
    assert s.count(anchor) == 1, 'sram anchor'
    s = s.replace(anchor, 'static void b5_entry_A5A1(void);\n' + anchor)
    old = 'b7_L6C60(); return;'
    assert s.count(old) == 1, 'sram site'
    open(p, 'w').write(s.replace(old, 'b5_entry_A5A1(); return;'))
    print('sram patched')
else:
    print('sram skipped (base has no 6C60/A5A1)')

# EB20
src = open(p).read()
old = 'static void b7_LEB20(void) { __builtin_trap(); }'
assert src.count(old) == 1, 'eb20 count=%d' % src.count(old)
new = 'static void b7_LEB20(void) {\n  nmi_pc = 0xEB20;\n  nmi_poll("b7_LEB20");\n  { _cycpp = (uint16_t)(RD(0x0E) | ((uint16_t)RD(0x0F) << 8)); }\n  cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);\n  A = RD((uint16_t)(_cycpp + Y)); setZN(A);\n  nmi_pc = 0xEB22;\n  nmi_poll("b7_LEB20");\n  cycles += 3;\n  WR(0x03, A);\n  nmi_pc = 0xEB24;\n  cycles += 6;\n  return;\n}'
open(p, 'w').write(src.replace(old, new))
print('patched EB20 overlap')
# 82F9
q = os.path.join(H, 'bank1.c')
t = open(q).read()
old2 = 'static void b1_L82F9(void) { __builtin_trap(); }'
assert t.count(old2) == 1, '82f9 count=%d' % t.count(old2)
new2 = 'static void __attribute__((used)) b1_L82F9(void) {\n  nmi_pc = 0x82F9;\n  nmi_poll("b1_L82F9");\n  X = 0x02; setZN(X);\n  cycles += 2;\n  nmi_pc = 0x82FB;\n  nmi_poll("b1_L82F9");\n  b1_L82FB();\n  return;\n}'
open(q, 'w').write(t.replace(old2, new2))
print('patched 82F9')
