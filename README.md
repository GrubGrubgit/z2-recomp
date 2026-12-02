# Z2 (USA) -- static recompilation repo

Portable higher-level (C) recompilation of Z2 (USA, NES, MMC1 with battery
SRAM). Input: the verified disassembly in ../z2-disasm (plus
../work/roms-new assets). No ROMs or copyrighted bytes are committed here
-- only original code.

Two variants: base game + Redux v3.0 (Antilag main file). Same 8-bank
layout and vectors; PRG differs about 9 percent, CHR about 32 percent.

Status (2026-12-02, NOT handoff-ready): all 8 banks lift on redux
(banks 2/3/4 are static seeds -- their SRAM-fed dispatch sites trap until
palace/town is reached; see RE.md sections 6-7). Full smoke traps=0
(start600 500, walkR1 1500, walkL2 2600, Smart 8000, walkR7 10000,
PitO23 22000; walls identical to the 5-bank runs). Base variant keeps the
5-bank lift, menus unproven. Room-2 timing divergence open (engine ~2
frames early, D6D8 Y=0x0C 95AD garbage vs HW 28-class). Cycle-timing work,
not lift.

Layout:
- tools/lift/mkpilot.sh -- full lift (VARIANT=redux for Redux), auto-runs
  patch_trampoline.py + patch_manual.py, outputs build/eng/eng_run.
  Redux lifts banks 0-7; base lifts 0/1/5/6/7.
- gen/bank*.c -- committed lifted C (primary rebuilds without lifting).
- build/engine/combined.c -- committed linked TU (force-added, FQ precedent).
- tapes/z2_*.tape -- 10 regression tapes (3.3KB).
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
