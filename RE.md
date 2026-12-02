# Z2 (USA) - reverse-engineering notes

Device-local RE supporting the static recompilation. Sources:
../work/roms-new/z2-usa.nes (262160B, crc32 e3c788b0, MMC1 +
battery, PRG 8x16KB + CHR 16x8KB) + z2-redux-v3.nes (262160B,
crc32 c9dbe1e2) + ../z2-disasm (both ROM-PARITY-OK, unseeded).
Vectors (both): NMI $C07B, RESET $FF70, IRQ $FFF0.

Read-only reference (session home ~/z2ref/z2disassembly-main, NEVER
vendored or copied into repos): Trax disassembly via FiendsOfTheElements
(src/prg0-7.asm labeled, variables.asm, ram-map.txt, inc/mmc1.asm).
It is the map; lifted C is written original and verified by the
tracer/parity loop like the other games.

## 1. Variant relationship

Same 8-bank layout, identical vectors, identical header. PRG diff 8.7%
(11391B of 131072), CHR diff 32% (41874B, Redux graphics refresh).
Per-bank PRG diff (base vs Redux, bytes of 16384):
b0 1340 (8.2), b1 16, b2 17, b3 4282 (26.1, dialog rewrite),
b4 217 (1.3), b5 1542 (9.4), b6 3721 (22.7, sound/antilag),
b7 256 (1.6, NMI/sound micro-patches).
Micro-diffs sit in object tables ($80xx) and NMI paths; all 56
dispatch sites + all clean-table extents are byte-identical, so one
lift strategy serves both, with per-region blobs (bank-3 strings,
bank-6 sound) handled conditionally. See TEXT.md.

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

## NEXT (first three DONE 2026-11-29 -- see docs below)

- DISPATCH.md: dispatch model + 56-site surface (JSR $D385/D382 +
  inline word table + JMP ($000E); 6 overlap sites; bank-local
  SRAM-vector sites; b3 JMP ($0002) dialog table).
- BOOT.md: boot tape (RESET $FF70 -> PowerON -> title loop;
  NMI/2fr steady state; SRAM init $7400-$776B; tracer + stubs).
- TEXT.md: bank-3 dialog layout + encoding stats + Redux rewrite.
- NEXT: static lift (gen_bank/lift per bank, tentries from DISPATCH
  tables), engine bring-up, variant-conditional blobs.

## 4. Redux data blocks + text table (2026-12-02, in-repo)

- tools/re/z2-redux-blocks.json: every Redux data hook with file offset +
  semantics (palettes, enemies, songs, HUD/story/credits). 47/48 pure-data
  blocks byte-exact vs z2-redux-v3.nes (the lift target).
- tools/re/z2-text-table.json: 98 dialog texts, tbl-encoded, 98/98
  byte-exact vs v3 ROM. Chunks $A380 (text_00-73) + $B810 (text_74-97);
  pointers $AFBE (west, 52) + $B026 (east, 46). See TEXT.md.
- KNOWN SKEW: game_over.asm $FE11 in current upstream source rewrites the
  SAVE text; the v3 lift target still has vanilla GAME text. The block
  stores both (v3_rom_bytes + decoded v3_text + version_skew flag). Pack
  work must use v3 bytes until the lift rebases.
- Trax labels attached where trivially found; gaps are Trax coverage gaps
  (bank1 $94xx enemy tables etc.) where the Redux comment is the doc.
- Reference clones (Trax z2disassembly, Zelda2-Redux @18c3e21) stay OUTSIDE
  the repos (read-only map, never vendored).

## 5. Open work (NOT handoff-ready)

- Banks 2/3/4: DTAB-listed, never executed (no palace/town reached),
  NOT lifted. Trap-driven on first hit.
- Base variant menus need separate tape timings (blocked).
- Room-2 timing divergence open (engine ~2 frames early by scroll onset;
  D6D8 Y=0x0C 95AD garbage vs HW 28-class). Cycle-timing work, not lift.
- Engine tape cap was 8192 walls (inputs past wall 8191 silently dropped,
  voiding all long-tape evidence). Fixed 2026-12-02 to 65536 in
  tools/engine/engine_main.c + rebuilt build/engine/combined.c; short
  smoke re-proven (start600 500, walkR1 1500 wall 2260, walkL2 2600 wall
  2990, Smart 8000 wall 15276, all traps=0). Long tapes (walkR7, PitO23)
  need reruns before any claim.
