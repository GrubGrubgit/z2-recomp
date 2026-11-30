# Z2 (USA) -- static recompilation repo

Portable higher-level (C) recompilation of Z2 (USA, NES, MMC1 with battery
SRAM). Input: the verified disassembly in ../z2-disasm (plus
../work/roms-new assets). No ROMs or copyrighted bytes are committed here
-- only original code.

Two variants: base game + Redux v3.0 (Antilag main file). Same 8-bank
layout and vectors; PRG differs about 9 percent, CHR about 32 percent.

Status (2026-11-30, handoff-ready): banks 0/1/5/6/7 lifted, all smoke tapes
traps=0 (see HANDOFF.md). Banks 2/3/4 DTAB-listed but never executed in
35k frames (no palace/town reached) -- trap-driven on first hit.

Layout:
- tools/lift/mkpilot.sh -- full lift (VARIANT=redux for Redux), auto-runs
  patch_trampoline.py + patch_manual.py, outputs build/eng/eng_run.
- gen/bank*.c -- committed lifted C (primary rebuilds without lifting).
- build/engine/combined.c -- committed linked TU (force-added, FQ precedent).
- tapes/z2_*.tape -- 10 regression tapes (3.3KB).
- tools/engine/parity_check.py -- engine vs tracer snap compare (4160B rec).
- HANDOFF.md -- full lift history, entry points, VEC/ADDRMAP, smoke,
  known issues. BOOT/DISPATCH/SURVEY/TEXT/RE.md -- reference docs.
- src/main.c -- stale scaffold hello (pre-lift, kept for make test).

Build:
  cd tools/lift && VARIANT=redux sh mkpilot.sh   # needs ../work banks
  ./build/eng/eng_run ROM TAPE FRAMES
Or from committed sources:
  cc -O0 -Itools/lift build/engine/combined.c -o ~/z2verify/eng_run

Docs: HANDOFF.md is authoritative for this round. RE.md section 3 maps the
SRAM save/load routines; DISPATCH.md covers the D385/D382 model.
