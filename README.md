# Zelda II - The Adventure of Link (USA) -- static recompilation repo

Portable higher-level (C) recompilation of Zelda II (USA, NES, MMC1
with battery SRAM). Input: the verified disassembly in ../zelda2-disasm
(plus ../work/roms-new assets). No ROMs or copyrighted bytes are committed
here -- only original code.

Two variants supported: base game + Redux v3.0 (Antilag main file).
Same 8-bank layout and vectors; PRG differs ~9%, CHR ~32%.

Pipeline (seeded from jts-recomp, same mechanism):
- tools/trace/trace ROM OUTFILE FRAMES: headless 6502+MMC1 tracer, logs PC + PRG bank;
- tools/lift/survey.py BANK BANKSDIR INFODIR: static coverage/blocker survey of bank .s + .info;
- tools/lift/gen_bank.py + lift.py: slice a bank .s into kept groups, lift to portable C in gen/;
- tools/lift make test: pipeline self-tests on fixtures (incl. ROM loader sanity vs reset stub).

Status: scaffold + survey (2026-11-29). Both ROMs are ROM-PARITY-OK;
lift not started. Reference (read-only, session home, never vendored):
z2disassembly (Trax, via FiendsOfTheElements) -- labels/RAM map guide
the lift; lifted C is written original.

SRAM note for the engine session: this game REALLY uses its battery RAM
($6000-$7FFF heavily, esp. from fixed bank 7). Section 3 of RE.md maps
the save/load routines + labels to base the proper-SRAM-cart work on.
