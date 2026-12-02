# Z2 (USA) -- static recompilation repo

Portable higher-level (C) recompilation of Z2 (USA, NES, MMC1 with battery
SRAM). Input: the verified disassembly in ../z2-disasm (plus
../work/roms-new assets). No ROMs or copyrighted bytes are committed here
-- only original code.

Two variants: base game + Redux v3.0 (Antilag main file). Same 8-bank
layout and vectors; PRG differs about 9 percent, CHR about 32 percent.

Status (2026-12-02, NOT handoff-ready): all 8 banks lift on BOTH variants
(banks 2/3/4 are static seeds -- their SRAM-fed dispatch sites trap until
palace/town is reached; see RE.md sections 6-7). Redux smoke traps=0
(start600 500, walkR1 1500, walkL2 2600, Smart 8000, walkR7 10000,
PitO23 22000; walls identical to the 5-bank runs). Base smoke traps=0
(reg 1000, walkR1 1500 wall 2201, walkL2 3000 wall 5201, smart 8060
wall 15354; base menus solved, see RE.md section 5). Room-2 timing
divergence open (engine ~2 frames early, D6D8 Y=0x0C 95AD garbage vs HW
28-class). Cycle-timing work, not lift.

Layout:
- tools/lift/mkpilot.sh -- full 8-bank lift (VARIANT=redux for Redux,
  unset for base), auto-runs patch_trampoline.py (redux only) +
  patch_manual.py (SRAM redux-only, EB20+82F9 both), outputs
  build/eng/eng_run. Both variants lift banks 0-7.
- gen/bank*.c -- committed lifted C for redux; gen-base/bank*.c -- the
  same for base (primary rebuilds without lifting).
- build/engine/combined.c -- committed linked TU (force-added, FQ precedent).
- tapes/z2_*.tape -- 10 redux regression tapes (3.3KB) + 4 base tapes
  (z2_base_reg/walkR1/walkL2/smart).
- tools/engine/parity_check.py -- engine vs tracer snap compare (4160B rec).
- tools/re/*.json -- text-table + redux data-block sources (offsets+bytes).
- BOOT/DISPATCH/SURVEY/TEXT/RE.md -- reference docs.
- src/main.c -- stale scaffold hello (pre-lift, kept for make test).

Build:
  cd tools/lift && VARIANT=redux sh mkpilot.sh   # needs ../work banks
  ./build/eng/eng_run ROM TAPE FRAMES
Or from committed sources:
  cc -O0 -Itools/lift build/engine/combined.c -o ~/z2verify/eng_run

Docs: RE.md maps the SRAM routines (3), the text/data blocks (4), banks
2/3/4 (6) and smoke (5,7); DISPATCH.md covers the D385/D382 model.
