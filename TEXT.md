# Zelda II -- text tables (layout for lift)

All facts below verified against our own ROM bytes; the community
disassembly was used only as a structural guide (table addresses).
No reference labels, comments, or decoded strings are reproduced.

## 1. Bank-3 dialog block

```
$A380-$AFBD  dialog strings (base; ~3.1KB)
$AFBE+       pointer table, West Hyrule towns (words -> $A3xx+)
$B000+       pointer table, second set (words -> $A7xx+)
$B0AE        dialog-routine dispatch table (13 entries, JSR $D385 site)
$B44E-$B47E  dialog-condition dispatch table (25 entries, JMP ($02) site $B4A0)
```

Pointer slots verified in ROM: `$AFBE` words ascend
`A380 A3A5 A3BE A3D2 A3FB A425 ...` (base), spacing 20-40 bytes
matching string lengths. `$B000` words ascend `$A788 ... $A9C4`.

## 2. String encoding (byte statistics of $A380-$AFBD, base)

- 34 distinct byte values, range `$32-$FF`; bulk in `$D8-$FF`
  (custom tile-index encoding, not ASCII).
- `$FF` occurs 98x at 7-43 byte gaps = string separator.
- Only 3 low values present: `$32 $34 $36` (19 occurrences total)
  = in-string control codes (line-break / pause / end candidates;
  exact roles to be confirmed against the text-draw routine at lift).

## 3. Redux rewrite

- Same region differs 2959/3134 bytes (94%). Slots are preserved:
  `$AFBE` still ascends from `$A380`
  (`A380 A393 A3B1 A3C5 A3F3 A426 ...`) = same dialog count, new text.
- Dispatch tables `$B44E` (conditions) + `$B0AE` (routines) +
  `$9B9C/$9BDA` tables are content-identical across variants; only
  the string bytes + slot pointers changed. So the lift shares all
  text machinery; only the string blobs differ per variant.

## 4. PPU-macro text (fixed bank)

- `$C03D` word table (16 entries, indexed by `$0725`) selects PPU
  command streams: status-bar titles, palette sets, Game-Over
  screen (`$C04F -> $8000`), continue/save tile maps (`$C04D`).
- Status-bar stream at `$D0D1` referenced from `$C04B`.
- Title bytes `LEGEND OF ZELDA2` live at the very end of fixed
  bank (before vectors) in encoded form.

## 5. Lift notes

- Treat `$A380-$AFBD` (base) + Redux counterpart as opaque byte
  blobs with pointer tables; decode tiles through the same
  charset the PPU-macro path uses (single shared mapping).
- Dialog flow: `$B0AE` routine table -> `$B44E` condition table
  (`JMP ($0002)` at `$B4A0`, index `(EnemyID-$0A)*2`) -> text
  pointer from town tables -> draw routine. All three dispatch
  layers are in the DISPATCH.md model (noreturn switches).
- Variant handling: two string blobs + two pointer tables
  (base/Redux); everything else shared.
