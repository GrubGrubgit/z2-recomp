# Zelda II -- static survey

Static sweep of the unseeded disassembly (analyze coverage + bottleneck
grep per bank .s). Base first, Redux compared after.

## 2026-11-29 -- first sweep (both ROMs ROM-PARITY-OK)

Base (code% / ind-jmp / mmc1-w / jsr / sram-refs):
b0 30.2/0/1/68/11 b1 7.2/0/0/28/4 b2 4.8/0/0/41/4 b3 12.9/0/0/36/0
b4 14.6/0/0/65/12 b5 19.9/0/0/79/9 b6 17.8/0/0/59/0 b7 45.5/0/7/182/55

Redux deltas: b5 20.3/jsr76 (was 19.9/79), b6 21.6/jsr72 (was 17.8/59),
b7 45.9/jsr184; fixed refs 60->61. Same shape everywhere.

Read: mapper control lives in fixed bank 7 (SwapToSavedPRG helper
family per the reference disassembly); SRAM traffic heaviest from
bank 7 with outposts in banks 0/4/5. No computed jmp in discovered
code yet -- dispatch model TBD from the reference map (bank-7
helpers + RTS discipline expected).
