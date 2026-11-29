# Zelda II -- boot tape (ground truth)

Headless tracer: `../zelda2-disasm/tools/trace/z2trace` (C, adapted from
the JTS MMC1 tracer: same 8x16K PRG mapper-1 core + 8KB battery SRAM
at $6000-7FFF + $2002 stub returning bit6 in vblank when $2001.3/4 set
-- needed: bank5 `$A73D` spins `BIT $2002 / BVC` waiting sprite-0 hit).
No rendering, no sound; NMI at 2-frame cadence once enabled.

Run: `z2trace <rom> boot300pc.bin 300` (pc log, 3B/insn) and
`z2trace <rom> boot300edge.bin 300 -e` (edge log: JSR/JMP/JMPind/NMI/MMC).
Base ROM, no input. Regenerable; raw logs live in
disasm `work-traces/` (git-ignored).

## Result (base, 300 frames)

- `reset vector=$FF70`, 3014328 insns, 151 NMIs, 1544 MMC writes.
- Final state: PC=$C010 bank7 (PowerON `@Loop` polling `$0736`/`$076C`
  -- title screen waiting on input/timers, as expected with no pad).

## Boot path (edge log, frames 0-3)

```
FF70 RESET -> ConfigureMMC1($0F) -> SwapCHR -> SwapPRG -> MMC bank 7
JMP C000 (PowerON) -> JSR SwapPRG -> MMC bank 5
JSR $A6A0 (bank5 PowerON / Reset_Memory)
  JSR $B960 -> JSR $BA6F ... -> JSR $D281/$D266 (fixed-bank helpers)
fr1-2: NMI-less init (PPU warmup spin, palette/table setup)
fr3: first NMI -> C07B -> LC077 (PLP + JMP $A610, bank5 assumed)
  JSR $D2EC, JSR $C032 -> SwapPRG(6) -> JSR $8000 (sound) -> SwapToSavedPRG(5)
  JSR $A6DC -> JSR $D385 -> JMP ($000E) -> $A6F0 (title logic)
```

Matches the reference map exactly (RESET $FF70, PowerON $C000,
NMI $C07B, SwapPRG/SwapToSavedPRG at $FFC5-$FFDF, `$0769` saved bank).

## Steady state (frames 4-300, title, no input)

- NMI every 2nd frame (151 total). Each NMI: `BIT $0100 / BPL`
  (sound path) -> SwapPRG(6) -> `JSR $8000` -> SwapToSavedPRG(5).
- MMC traffic after boot is exclusively bank 5 <-> 6 (304 switches).
- Fixed-bank dispatcher `JSR $D385` fires from `A6DC/A702/AF22`
  (305 dispatches, 8 targets, per-site attributed from the pc log:
  A6DC->{A6F0}, A702->{A70F,AF1F,A72E,A737},
  AF22->{AF2B,AF34,D266}; static table bytes match exactly).
  AF1F = re-dispatch entry (LDA 073D; JSR D385 -- chained dispatch).
  See DISPATCH.md.
