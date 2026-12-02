#!/bin/sh
# mkpilot.sh -- Z2 static-lift pilot: banks 0+1+5+6+7 -> combined engine,
# plus banks 2+3+4 on redux (static seeds; SRAM-fed dispatch sites trap).
# Base variant by default; VARIANT=redux ROM=.../z2-redux-v3.nes for Redux.
# Run from tools/lift/ (outputs to build/, build/eng/).
# Requires the disasm repo alongside (../../.. layout: def7cmrvqe/z2-disasm).
set -e
cd "$(dirname "$0")"
VARIANT="${VARIANT:-base}"
if [ "$VARIANT" = "redux" ]; then
  SUF="-redux"
  DTAB="dtab-redux.txt"
  VEC="vec-redux.txt"
else
  SUF=""
  DTAB="dtab-base.txt"
  VEC="vec-base.txt"
fi
ROOT="$(cd ../../.. && pwd)"
DIS="$ROOT/z2-disasm"
W="$ROOT/work/banks-z2$SUF"
if [ "$VARIANT" = "redux" ]; then
  INFO="$DIS/info-z2-redux"
else
  INFO="$DIS/info"
fi
if [ ! -f "$W/prg5_auto.s" ]; then
  echo "missing $W/prg5_auto.s; run the disasm rebuild.sh first"
  exit 1
fi
AM="ADDRMAP:build/addrmap.txt PROV:build/prov.txt DTAB:$DTAB"
echo "== pass 1: snips (no cross-bank) =="
python3 gen_bank.py "$W/prg0_auto.s" "$INFO/prg0_auto.info" 0 build/bank0.snip build/bank0.c A6BA-A6D1 "DTAB:$DTAB" "VEC:$VEC" > /dev/null
python3 gen_bank.py "$W/prg1_auto.s" "$INFO/prg1_auto.info" 1 build/bank1.snip build/bank1.c 8356-8356 864B-864B 83A1-83A1 "DTAB:$DTAB" "VEC:$VEC" > /dev/null
python3 gen_bank.py "$W/prg5_auto.s" "$INFO/prg5_auto.info" 5 build/bank5.snip build/bank5.c 9C99-9D11 8276-827D 82B5-82B8 "DTAB:$DTAB" > /dev/null
python3 gen_bank.py "$W/prg6_auto.s" "$INFO/prg6_auto.info" 6 build/bank6.snip build/bank6.c "DTAB:$DTAB" > /dev/null
python3 gen_bank.py "$W/prg7_auto.s" "$INFO/prg7_auto.info" 7 build/bank7.snip build/bank7.c D382-D397 FDF0-FEA4 D7B0-D7DE FFFA-FFFF "DTAB:$DTAB" "VEC:$VEC" > /dev/null
if [ "$VARIANT" = "redux" ]; then
  echo "== pass 1: banks 2/3/4 (redux static seeds) =="
  python3 gen_bank.py "$W/prg2_auto.s" "$INFO/prg2_auto.info" 2 build/bank2.snip build/bank2.c 967E-967E 83A1-83A1 "DTAB:$DTAB" "VEC:$VEC" > /dev/null
  python3 gen_bank.py "$W/prg3_auto.s" "$INFO/prg3_auto.info" 3 build/bank3.snip build/bank3.c 80FA-8101 814B-8154 8186-818B 90B2-911F 9120-912F 9130-973F 9C5A-9C6C 9CA9-9CAB "DTAB:$DTAB" "VEC:$VEC" > /dev/null
  python3 gen_bank.py "$W/prg4_auto.s" "$INFO/prg4_auto.info" 4 build/bank4.snip build/bank4.c 8265-826C 834E-9942 996A-996A "DTAB:$DTAB" "VEC:$VEC" > /dev/null
fi
echo "== addrmap/prov =="
if [ "$VARIANT" = "redux" ]; then
  python3 gen_addr.py build/addrmap.txt build/prov.txt build/bank0.snip 0 build/bank1.snip 1 build/bank2.snip 2 build/bank3.snip 3 build/bank4.snip 4 build/bank5.snip 5 build/bank6.snip 6 build/bank7.snip 7
else
  python3 gen_addr.py build/addrmap.txt build/prov.txt build/bank0.snip 0 build/bank1.snip 1 build/bank5.snip 5 build/bank6.snip 6 build/bank7.snip 7
fi
echo "== pass 2: final lift (cross-bank) =="
python3 gen_bank.py "$W/prg0_auto.s" "$INFO/prg0_auto.info" 0 build/bank0.snip build/bank0.c A6BA-A6D1 $AM "VEC:$VEC" > /dev/null
python3 gen_bank.py "$W/prg1_auto.s" "$INFO/prg1_auto.info" 1 build/bank1.snip build/bank1.c 8356-8356 864B-864B 83A1-83A1 $AM "VEC:$VEC" > /dev/null
python3 gen_bank.py "$W/prg5_auto.s" "$INFO/prg5_auto.info" 5 build/bank5.snip build/bank5.c 9C99-9D11 8276-827D 82B5-82B8 $AM > /dev/null
python3 gen_bank.py "$W/prg6_auto.s" "$INFO/prg6_auto.info" 6 build/bank6.snip build/bank6.c $AM > /dev/null
python3 gen_bank.py "$W/prg7_auto.s" "$INFO/prg7_auto.info" 7 build/bank7.snip build/bank7.c D382-D397 FDF0-FEA4 D7B0-D7DE FFFA-FFFF $AM "VEC:$VEC" > /dev/null
if [ "$VARIANT" = "redux" ]; then
  python3 gen_bank.py "$W/prg2_auto.s" "$INFO/prg2_auto.info" 2 build/bank2.snip build/bank2.c 967E-967E 83A1-83A1 $AM "VEC:$VEC" > /dev/null
  python3 gen_bank.py "$W/prg3_auto.s" "$INFO/prg3_auto.info" 3 build/bank3.snip build/bank3.c 80FA-8101 814B-8154 8186-818B 90B2-911F 9120-912F 9130-973F 9C5A-9C6C 9CA9-9CAB $AM "VEC:$VEC" > /dev/null
  python3 gen_bank.py "$W/prg4_auto.s" "$INFO/prg4_auto.info" 4 build/bank4.snip build/bank4.c 8265-826C 834E-9942 996A-996A $AM "VEC:$VEC" > /dev/null
fi
if [ "$VARIANT" = "redux" ]; then
  echo "== trampoline patch (redux only) =="
  python3 patch_trampoline.py build/bank5.c build/bank6.c
fi
echo "== manual patches (SRAM+EB20+82F9) =="
python3 patch_manual.py
echo "== combine + build =="
mkdir -p build/eng
if [ "$VARIANT" = "redux" ]; then
  ZBANKLIST="bank0.c bank1.c bank2.c bank3.c bank4.c bank5.c bank6.c bank7.c"
else
  ZBANKLIST="bank0.c bank1.c bank5.c bank6.c bank7.c"
fi
export ZBANKLIST
python3 - <<'PYEOF'
import os
L = os.path.join(os.getcwd(), "build")
def body(p):
    return open(os.path.join(L, p)).read().replace('#include "runtime.h"', '')
out = '#include "runtime.h"\nstatic void engine_trap(const char *site);\n'
for p in os.environ["ZBANKLIST"].split():
    out += body(p) + "\n"
out += open("../engine/engine_main.c").read()
out = out.replace("__builtin_trap();", "engine_trap(__func__);")
open(os.path.join(L, "eng", "combined_run.c"), "w").write(out)
print("combined bytes:", len(out))
PYEOF
${CC:-cc} -O0 -I. build/eng/combined_run.c -o build/eng/eng_run
echo "OK: build/eng/eng_run"
