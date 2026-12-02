# Z2 (USA) -- static recompilation repo

Portable higher-level (C) recompilation of Z2 (USA, NES, MMC1 with battery
SRAM). Input: the verified disassembly in ../z2-disasm (plus
../work/roms-new assets). No ROMs or copyrighted bytes are committed here
-- only original code.

Two variants: base game + Redux v3.0 (Antilag main file). Same 8-bank
layout and vectors; PRG differs about 9 percent, CHR about 32 percent.

Status (2026-12-02, NOT handoff-ready): banks 0/1/5/6/7 lifted; banks 2/3/4 DTAB-listed but never executed (no palace/town reached) and NOT lifted. Short-tape smoke (start600/regA2/walkR1/walkL2/Smart/walkR7 pre-8192 walls) traps=0; long-tape evidence past wall 8191 is VOID (engine tape cap dropped inputs there until the 65536 fix, unrerun). Base-variant menus unproven. Room-2 timing divergence open (engine ~2 frames early, 95AD).

Layout:
- tools/lift/mkpilot.sh -- full lift (VARIANT=redux for Redux), auto-runs
  patch_trampoline.py + patch_manual.py, outputs build/eng/eng_run.
- gen/bank*.c -- committed lifted C (primary rebuilds without lifting).
- build/engine/combined.c -- committed linked TU (force-added, FQ precedent).
- tapes/z2_*.tape -- 10 regression tapes (3.3KB).
- tools/engine/parity_check.py -- engine vs tracer snap compare (4160B rec).
- BOOT/DISPATCH/SURVEY/TEXT/RE.md -- reference docs. Banks 2/3/4 + base menus + long-tape reruns are open work (see RE.md).
- src/main.c -- stale scaffold hello (pre-lift, kept for make test).

Build:
  cd tools/lift && VARIANT=redux sh mkpilot.sh   # needs ../work banks
  ./build/eng/eng_run ROM TAPE FRAMES
Or from committed sources:
  cc -O0 -Itools/lift build/engine/combined.c -o ~/z2verify/eng_run

Docs: RE.md section 3 maps the SRAM save/load routines; DISPATCH.md covers the D385/D382 model. TEXT.md covers bank-3 dialog; tools/re/*.json are the text/data-block sources.
