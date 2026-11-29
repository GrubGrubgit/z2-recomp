# Zelda II -- dispatch model (RTS/dispatch check)

No computed `JMP` exists in auto-decoded code because dispatch is
zero-page-vectored: `JMP ($000E)` / `JMP ($0002)`. The lift must
model these as noreturn multi-target dispatch (JTS `CD36` precedent:
C switch + default trap + trap-driven mining of new targets).

## 1. Cross-bank dispatcher: `JSR $D385` / `JSR $D382`

Fixed-bank routine at `$D385` (`LDA $073D` entry at `$D382`): pops
the JSR return address, reads a 16-bit LE word table starting at
return-address+1 indexed by A (`Y=A*2+1`), stores to `$000E/$000F`,
`JMP ($000E)`. Never returns; control never falls through to the
table bytes. `$D382` variant preloads A from `$073D` (routine index).

56 sites, byte-identical positions in base + Redux v3. Bank 6 has
none (sound driver: straight-line + NMI-called `$8000/$9000`).

```
bank  site      table words (reference .word-run extent; ROM-verified)
b0    88B6      7    88CF 11   8E45 8    903C 3
      9A1B      9    9D78 11   9DE1 9    A82D 3 [D266 A85A A869]
b1    8104      20 (object construction)   8130 16 (small objects)
b2    8104      20   8130 16   9783 4   991D 4   99F1 4
b3    9B9C      22   9BDA 26   B0AE 13 (dialog routines; B44E below)
b4    8104      20   8130 16   9AE0 4    B135 4
      B92D      overlap (table bytes decoded as code; see sect. 3)
b5    8104      20   8130 16   8BE4 15   8E85 3    9049 5
      97CB      8    98FD 6    A6DC overlap  A702 5 [A70F AF1F A72E A737 AB6D]
      ABE8      6 (ROM-derived; ref shows code/.byt mix)   AE4C overlap
      AF22 3 [D266 AF2B AF34] (trace-exact)
      B233      overlap+fused        B245 3 [B40A B24E B261] (fused; see sect. 3)
      B3D2      5    B3FD 5
b7    C228 4  C23A 6  C2D5 7  C2E9 25  C321 12  C367 6  C390 2
      C39A 4   C413 4  C81C 6  C918 6   C92D 10  CD1C 4  FE79 4
      CA1B 3 (D382)  CF3F 5 (D382)  D052 3 (D382)
```

`?` = site exists in ROM + reference but table extent needs mining
at lift (reference formats it as non-word lines).

## 2. Boot-trace verification (300f, no input; see BOOT.md)

- 305 dispatches from `A6DC/A702/AF22`, all 8 observed targets
  (`A6F0 A70F AF1F A72E A737 AF2B AF34 D266`) lie inside the static
  tables above -- model confirmed end to end.
- `AF1F` is a chained re-dispatch (`LDA $073D; JSR $D385`).
- `AF22` table `[D266 AF2B AF34]`: fixed-bank target from a bank-5
  site is legal (`$D266 >= $C000` always visible).
- `RTS!` shadow-stack mismatches at dispatch sites are expected
  (return abandoned by design), same for `RTI!` on NMI landing
  mid-chain. The lift treats every `JSR $D385/D382` as noreturn.

## 3. Table/code overlap sites (reference decodes table as code)

At 6 sites the word table occupies bytes the reference shows as
instructions -- those bytes never execute (dispatcher always jumps
away); the `code` reading is a decode artifact:

- b5 `A6DC`: table at `A6DF`: `F0 A6 2D B2 E5 A6 A9 C0 ...`
  = entries `[A6F0 B22D ...]`; trace takes entry0 (`A6F0`).
  Longer extent needs index-range mining (`$073D` values at site).
- b5 `AE4C`: `55 AE 02 AF 19 AF ...` = `[AE55 AF02 AF19 ...]`.
- b5 `AF22`: `[D266 AF2B AF34]`; `AF2B`/`AF34` are real routines
  (`LDA #$01/$04; STA $0725...`); bytes read as `ROR $D2` etc.
  are table data, never executed.
- b5 `B233`/`B245` fused: `B233` table `[B242 B3CF B3FA]`, then
  real code resumes (`BIT $5E60; RTS; BCC; LDA $073B;`) ending
  in a second `JSR $D385` at `B245` with `[B40A B24E B261]`.
  The reference shows `B245` itself as a `.byt` line (lost sync)
  -- ROM bytes are ground truth: it IS a dispatch site.
- b4 `B92D`: table words overlap enemy-spawn code
  (`3C B9 6D B9 7C ...` = `[B93C B96D ...]`); targets are real
  routines reached only via dispatch.

Rule for the lift: table length = max observed index + 1 per site
(trap-driven, JTS `vec0000` precedent), never `fall through`.

## 4. Bank-local `JMP ($000E)` (no fixed-bank involved)

- b1 `$9752`, b2 `$96B0`, b4 `$999C`, b5 `$9CCB`: sprite-construction
  tails. Vector loaded from SRAM tables `$6EAD/$6EB6`
  (runtime-filled) -- not statically enumerable; lift as
  default-trap switch, mine targets per tape (trap-driven).
- b7 `$D6D8`: enemy dispatch via SRAM table `$6D8D` (same treatment).
- b7 `$EF44`: enemy dispatch via SRAM `$6DD5/$6E65` (same treatment).
  (`$6xxx` tables are SRAM-resident; init copied at boot --
  `Reset_Memory_Ranges` path; see BOOT.md SRAM init `$7400-$776B`.)
- b7 `$D397`: the `$D385` dispatcher body itself (sect. 1).

## 5. Dialog-condition dispatch: b3 `JMP ($0002)` at `$B4A0`

Index `(EnemyID-$0A)*2`, ROM table at `$B44E`
(`Pointer_table_for_Dialog_Conditions`, statically enumerable;
25 entries at B44E-B47E; first words
`B5B9 B5B9 B5C7 B4A3 B4EE B518 ...`, identical in Redux).
The R5 routine loads B44E inline `$B493` LDA table,y -> STA `$0002/$0003`
and falls into the `$B4A0` jump. See TEXT.md.

## 6. Lift recipe (per switchable bank + bank7)

1. Post-process every `JSR $D385/D382`: emit `bX_dispatch_N()` as
   a C switch over table words (table words = data, never code);
   assert table bounds; `default:` traps with index + site.
2. Seed `tentries` with all table targets (ROM bytes are ground
   truth; reference `.word` extents above give exact lengths where
   clean, mining where overlap).
3. Bank-local SRAM-vector sites: `default:` trap with vector value;
   mine per tape like JTS `9802`/`vec0000`.
4. Verify: `ROM-PARITY-OK` after tentries (tables must be marked
data, not code), then engine parity vs boot tape.

## 7. Variant note

All 56 site positions + all clean-table extents are identical in
Redux v3. Bank-3 dialog tables (`$AFBE` pointers shift: same slots,
rewritten strings) and bank-3 condition table ($B44E, 25 entries) + routine table
($B0AE) are content-identical (see TEXT.md). Only the sound/NMI micro-patches
(b1/b2/b4/b7) and object tables differ -- none touch dispatch sites.
