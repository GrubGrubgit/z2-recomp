# Zelda II - The Adventure of Link (USA) - reverse-engineering notes

Device-local RE supporting the static recompilation. Sources:
../work/roms-new/zelda-ii-usa.nes (262160B, crc32 e3c788b0, MMC1 +
battery, PRG 8x16KB + CHR 16x8KB) + zelda-2-redux-v3.nes (262160B,
crc32 c9dbe1e2) + ../zelda2-disasm (both ROM-PARITY-OK, unseeded).
Vectors (both): NMI $C07B, RESET $FF70, IRQ $FFF0.

Read-only reference (session home ~/z2ref/z2disassembly-main, NEVER
vendored or copied into repos): Trax disassembly via FiendsOfTheElements
(src/prg0-7.asm labeled, variables.asm, ram-map.txt, inc/mmc1.asm).
It is the map; lifted C is written original and verified by the
tracer/parity loop like the other games.

## 1. Variant relationship

Same 8-bank layout, identical vectors, identical header. PRG diff 8.7%
(11391B of 131072), CHR diff 32% (41874B, Redux graphics refresh).
Discovery coverage matches within 1pp per bank, so one pipeline +
one lift strategy serves both; variant differences get conditional
handling at lift time if they materialize.

## 2. Bank inventory (2026-11-29, census + static survey)

| bank | discovery | census role guess |
| 0 | 30.2% code, jsr 68, sram 11 | engine core + mapper write (1) |
| 1 | 7.2% code, jsr 28, sram 4 | data-heavy |
| 2 | 4.8% code, jsr 41, sram 4 | data-heavy |
| 3 | 12.9% code, jsr 36 | data-heavy |
| 4 | 14.6% code, jsr 65, sram 12 | code + save outpost |
| 5 | 19.9% code, jsr 79, sram 9 | code + save outpost |
| 6 | 17.8% code, jsr 59 | code |
| 7 | 45.5% code, jsr 182, sram 55, mmc 7 | fixed OS + bank helper + save hub |

## 3. SRAM map (for the engine SRAM-cart session)

Battery RAM $6000-$7FFF is REAL game state here, not an enhancement
shuttle. Reference labels (z2disassembly src/prg7.asm + variables.asm):
- L6060 = $6060, L6261 = $6261, L696C = $696C (+ $6958/$697B/$6982/$69xx
  tables: area/room connectivity, monster state; note $69C4 healer-glitch
  address documented in reference comments).
- bank0_Manual_Save_Game_Routine_UP_AND_A (continue path entry).
- LCF21_SaveGameWhenChooseSAVEwhenDead__maybe (game-over SAVE path).
- SwapToSavedPRG + JSR $FFC9 bank-load family (bank param in $0769):
  the fixed-bank dispatcher every save/load path funnels through.
- Game flow: 3 save slots (ram-map: slot presence bits, Current Game
  Slot $772, GameOverScreen SAVE-flash timer $7B0, newgame+ flag $7A0).

Suggested SRAM-cart validation once the cart model exists: fill slot 1
in-game to a known state, power-cycle (fresh spawn), bytes $6000-$7FFF
identical; then native-parity the save/load paths through the tracer.

## NEXT

- RTS-trampoline/dispatch check against the reference map.
- boot tape: RESET->NMI path, bank traffic, first SRAM writes.
- text-table layout (menus/dialogue) from the reference variables.
