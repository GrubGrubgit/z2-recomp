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

- Palace/town runtime: no palace/town reached on either variant (banks 2/3/4 never execute; no new dispatch vectors). Trap-driven on first hit. Entry path mapped 2026-12-02 (probes 5-7 + east rerun on P29b to game over, 24000 NMIs traps-equals-0; throwaway builds in home temp): E070 to E079 runs per enemy slot via the bank0 L936B to L938A Y-equals-2..0 loop (L9393/L9395 JSR E070; $5F-equals-Y each iter). Entry-92BF is the $070E dispatcher ($070E==0 to L92E9 single-slot pad scan, else INC with BCS at $38 to the second door site L92E1).
L92E9 is dead in practice: its (Y-equals-$F7-and-$0F)-and-$05E7 gate always exits via L9340 because $05E7 has no nonzero writer (sole writer bank7 D4FB zeroes it). E079 compares $03 vs banked table $851A-plus: CMP $8520 to LE0B0 (CMP $8521/$8522) to LE0C5 (CMP $851F to LE0FC side path; CMP $851A to $851C to $851B to LE0E6 DOOR; CMP $851D to exit-or-INC-$070E when $17 nonzero, via E0E2). CORRECTION to the 0818ebe note: LE0E6 DOES hold the Up + $0479 gates (lift-verified bank7 E0E6: LDA $F7 AND 8 BEQ LE0F9 exit; LDA $0479 BNE LE0E5 exit; INC $075B; A-equals-$16; JSR E187 sets area $0736-equals-$16).
Second door site bank0 L92E1 (INC $075B, area $16, JSR E187) fires when the 92BF $070E counter reaches $38; its only producer is the E0E2 INC (needs E079-time $03==$851D and $17 nonzero); L90AB (in the L9097 loop) clears $070E as the reset path. Bank-at-E079 is ALWAYS bank1 across the whole reached trajectory (748 walkR1 calls + 322 east P29b calls, live RD verified): table $851A/B/C/D-equals-$00, $851F-equals-$60, $8520-equals-$80, $8521-equals-$87, $8522-equals-$91.
$03 range {02,03,04,0C,40,50,5F,82,85,8B} from LEB1D/LEB20-shared-STA-$EB22 ($40 const or [($0E)+Y] entity byte), FF-loop leftovers 03/0C, C522 ($C4C8+Y, once), and far-east-only bank7 DE91 ($072D+$60, $5F x1), F008 ($82 x25), EF33 ($02 x26) -- never $00 or any table byte, so neither the E079 match nor the $070E counter ever starts. $F7-equals-01 in all 322 east calls (Right held, Up never set); $0479-equals-01 twice. $070E and $075B are 00 in all 800 engine snaps (every 30th NMI, full P29b run).
Bank0 table bytes for reference (ROM-verified): $851A-equals-$07 (LE0E6 door), $851C-equals-$0A, $851B-equals-$F0, $851D-equals-$A9 ($070E INC), $851F-equals-$85 (LE0FC side path; $03-equals-$85 seen 51x east), $8520-equals-$EC, $8521-equals-$8D, $8522-equals-$67. Remaining: which area (if any) maps bank-not-1 at E079 (none reached; E070/E079 is side-view-only -- zero calls walls 2531-24461 cover overworld/demo/game-over). $03-equals-$00 producer mining, 2026-12-02: C522 path CLOSED (bank1 ROM $C4C8 table has no zero in its 56-byte extent, $FF fill beyond); F008 is ORA-$80 (never $00; explains $82-equals-$02-OR-$80); EF30/33 are ROL-$03 x2 (bit rotation; $00 only transiently from $80, never E079-time in 1070 calls); DE91 path needs $072D-equals-$A0 ($072D observed FF/FD/00/e8/bb/8e/61/34/08 in 800 snaps -- open, unobserved); LEB20 [($0E)+Y] entity byte stays the only other structural candidate (needs an area whose entity byte is $00). $0479 decoded: slot-activity frame counter (INC at bank0 94D5 when $A7-and-4 and nonzero; zeroed with $057D at 94EF); LE0E6 needs it idle. $17 (E0E2 gate) writers at bank0 5032/5260/5474/8568/11732, values unexamined.
- Base menus SOLVED: fresh-SRAM file menu forces cursor to REGISTER
  ($1A=07, Down is a no-op); Start@480 -> register ($736=01), 8x A
  letters, 3x Select to row 03, Start@760/860 to load gameplay
  ($736=$11, PC $D5C2). Tapes z2_base_reg/walkR1/walkL2/smart committed.
- Room-2 timing (engine ~2f early by scroll onset, established ~964-966
  when engine exits the C010/A73D vblank wait while HW spins with zero
  productive work). CLOSED 2026-12-02, no lift bug:
  D120 exit mix identical (strict SKIP/DEC alternation, 9-entry/2-wall
  $0740 countdown via 9A04); DEC walls align under E1 (eng odd W <-> HW
  even W+1); $0740/$0722/$0736 match. The $0725 post-NMI 02 vs frame-end
  01 is pure sampling phase (probe3 WR census + probe4 NMI-seq/cycle merge:
  engine per-NMI order is [countdown C119/C12C] then [9B0F/02 x2, D158/02
  tail] ending 02; HW tracer frames delimit at scan 0 so each frame holds
  [prev-NMI 02-tail | this-NMI countdown-head] ending 01 -- same cyclic
  order, same sites and values). Genuine residual: engine NMI goes
  period-2 from wall 968 (HW period-1); resume at reg2000.7/vblank edge
  logging around 966-972, not $07xx timers. Probes were throwaway
  home-temp builds (deleted); no lift changes.
- Engine tape cap was 8192 walls (inputs past wall 8191 silently dropped,
  voiding all long-tape evidence). Fixed 2026-12-02 to 65536 in
  tools/engine/engine_main.c + rebuilt build/engine/combined.c.
  Re-proven on the fixed engine, all traps=0: start600 500 (603),
  walkR1 1500 (2260), walkL2 2600 (2990), Smart 8000 (15276),
  walkR7 10000 (10461), PitO23 22000 (22461).

## 6. Banks 2/3/4 statically lifted (2026-12-02, both variants)

All 8 banks now lift on both variants. Redux: gen/bank2.c (ELN 111),
bank3.c (243), bank4.c (215), addrmap 2275 -> 2843. Base:
gen-base/bank2.c (ELN 110), bank3.c (243), bank4.c (215),
addrmap 2010 -> 2600 (5-bank) -> 2600 (8-bank). Banks 2/3/4 never
execute in any tape (no palace/town reached), so their runtime
dispatch is honest trap stubs; everything statically known is real
lifted code.

- Bank3 dialog dispatch is REAL: $B480 reads the $B44E word table and
  JMP ($0002). The 10 unique table targets (B4A3 B4EE B518 B54E B560
  B57D B592 B5AE B5B9 B5C7) were added as disasm tentries (parity held),
  and vec-redux.txt gained `0002 3` with those targets. The 25
  condition-check slots after B480 decoded as clean code.
- Banks 2/4 JMP ($000E) sites (entry_967E / entry_996A) read their
  vectors from SRAM $6EC0 (written by an indirect copy, like $6D45),
  so targets are unknowable statically: the site groups are EXCL'd and
  trap on first palace hit (trap-driven mining continues the doctrine).
  Their vec lines were REMOVED, not seeded: seeding would silently
  misroute through the lifter's global vec switch. Same-bank duplicates
  (81F3 etc. in both bank1 and bank2, different bytes) cannot share one
  switch case.
- Shared-routine hazard found and fixed: E024 (fixed) JSR $83A1 flipped
  from b6's copy to bank2's byte-different copy when bank2 lifted
  (xresolve prefers entry_-labeled copies). All tapes run E024 with
  bank6 mapped, so bank2's copy is EXCL'd (same doctrine as bank1's
  83A1 EXCL). gen/bank0,1,5,6.c are byte-identical to the 5-bank lift;
  gen/bank7.c differs by exactly that 2-line call flip. If palace-time
  E024 paths ever diverge, suspect 83A1 bank routing first.
- lift.py learned (zp,X) indexed-indirect (LDA/STA/ORA/AND/EOR/ADC/SBC/
  CMP, 6 cycles, zero-page wraparound on both pointer bytes). It was
  needed by real bank3 code (entry_9120, L9C5A tail). Previously every
  (zp,X) in lifted banks sat inside EXCL'd regions; the new mode changes
  no existing output (proven by byte-identical gen for banks 0/1/5/6).
- EXCL doctrine, all unreached-bank only: overlapping trio tables and
  phantom decodes are dropped while the ROM bytes stay readable as data
  (bank3: 80FA-8101 814B-8154 8186-818B 90B2-911F 9120-912F 9130-973F
  9C5A-9C6C 9CA9-9CAB; bank4: 8265-826C 834E-9942 996A-996A; bank2:
  967E-967E + 83A1-83A1).
- Base banks 2-4 lift with the same EXCL bounds (regions byte-identical
  to redux except the bank3 dialog rewrite + bank4 same-extent content
  shifts; bounds verified identical-or-same-extent). vec-base.txt mirrors
  vec-redux.txt (000E 0/1/5/7 + 0002 3 dialog table, base row counts 6).
  dtab-base.txt routes C81C/C918/C92D to bank1 (tracer bank-tag proof).
  Base has no SRAM-copied routine (no 6C60/A5A1): patch_manual.py skips
  the SRAM site on base, EB20+82F9 apply to both.

## 7. Smoke on the 8-bank build (2026-12-02, fixed 65536 tape cap)

Redux: start600 500 (wall 603), walkR1 1500 (wall 2260), walkL2 2600
(wall 2990), Smart 8000 (wall 15276), walkR7 10000 (wall 10461),
PitO23 22000 (wall 22461): all traps=0, walls identical to the 5-bank
runs (no behavior change from the 3 added banks).

Base (8-bank, VARIANT unset): reg 1000 (wall 1201), walkR1 1500
(wall 2201), walkL2 3000 (wall 5201), smart 8060 (wall 15354):
all traps=0. Base walls are self-consistent across 5-bank and 8-bank
builds (R1 2201, L2 5201-class, smart 15354).
