# 53: The bar and the pause panel — layout numbers from the v50 resources

Source: SystemUX `com.oculus.systemux` 455910822 (50.0.0.198.257); firmware `user-49845030443200410` (v50). The versionCode is the one in `tracker/versions.csv`; it was not re-read from the library.

Written 2026-12-15. Read from the **resource XML** in the SystemUX decompile
(`meta-apps/com.oculus.systemux/decompiled/resources/res/values/dimens.xml`,
`layout/pause_view.xml`, `layout/contexual_buttons.xml`, `layout/anytime_bar_*`).
Numbers only, so Betta's own bar and pause panel can match stock spacing with
its own symbols (specs 12, 19, 40 say what the parts do; this says how big).
All values are density-independent pixels (dp). **Not read:** Java that picks
which variant is on, colours and style themes, font sizes, any animation, and
what the code does at run time with these values. Nothing here was measured on
a headset.

## Two variants: stock and `_ia`

`dimens.xml` has most bar values twice, plain and with an `_ia` suffix. Spec 17's
capture of the live bar (collider height 68, icon tops 14 to bottom 54, so a
40-high tile) matches the **`_ia`** set, so `_ia` is the v50 bar that is shown.
The plain values are the older, taller bar. Which flag selects each was **not
read**; treat `_ia` as the target and the plain value as a fallback.

## The universal bar ("anytime bar")

| Part | `_ia` (v50 bar) | plain (older) |
| --- | --- | --- |
| Bar height | 68 | 88 |
| App tile (icon) size | 40 | 48 |
| App tile layout width | 50 | 58 |
| App tile hit target width | 48 | (same as layout) |
| Library tile layout width | 59 | 63 |
| Library tile hit target width | 59 | — |
| Tile highlight size | 44 | 52 |
| Tile highlight outer radius | 10 | 10 |
| Tile highlight border | 2 | 2 |
| Tutorial highlight size | 48 | — |
| Divider width | 2 | 2 |
| Divider start / end margin | 4 / 6 | 5 / 5 |
| Divider vertical margin | 17 | 20 |
| System status block width | 274 | 129 |
| Debug (right pop-out) bar width | 93 | 88 |
| Debug bar content width | 36 | 36 |
| Debug bar padding / end padding | 6 / 21 | 6 / 21 |
| Debug icon button / icon | 27 / 16 | 27 / 16 |

Shared by both: nav button width 64; icon button size 36; profile image 36
(photo inside it 24); online dot 13 with 2 border; tile badge 12 (start margin
48, top margin 14); tooltip for a dragged tile 88 wide by 92 high, with a 28
anchor; battery dot 4; default margin 0; destination image in the bar 48.

## The pause panel (Destination UI, pause view)

Constraint layout, full panel size. Read from `pause_view.xml`:

- Outer margin: **32** on the start and bottom edges (`tablet_margin`).
- Text column ends at the centre guideline, so the title block uses the left
  half. Stack, bottom-up: contextual buttons row, then 24 gap, then the
  subtitle (current destination), 4 gap, the title (style H1, bold), 4 gap,
  the play-time line (trial only).
- **Resume** (primary) 172 wide, padding 10, 12 gap to **Quit** (secondary),
  172 wide with a 122 minimum, padding 10. Both sit on the bottom margin; Resume
  is at the start margin. Button height is `ocbutton_height` = **40**; button
  radius 4 (`ocbutton_border_radius`) or 20 (the `_qds` rounded style).
- Space of 24 between the contextual-buttons row and the Resume/Quit row.
- Contextual buttons (photo, video, cast, ...): a row, minimum height 46, each
  a **40 x 40** button with 8 padding inside and **8** between buttons. The
  record button has a 38 x 38 pulse ring behind it while recording.
- The invite button (social) is 40 x 40 with a 2 bottom margin; Betta drops it.

## For Betta

Use the `_ia` column for the bar: 68 high, 40 icons in 50-wide cells, 59-wide
library cell, 2 dividers with 4/6 margins and 17 top/bottom, status block 274
wide, and the 93-wide right-hand debug pop-out. The pause panel's two
172 x 40 buttons and 32 margins are the stock look. Betta supplies its own
symbols, colours and wording.

## Headset checks

1. Measure the live bar with the accessibility colliders and confirm the `_ia`
   column (bar 68, tile 40, step 50).
2. Open a pause panel and confirm button size 172 x 40 and the 32 margin from
   a screenshot at known panel size.
3. Find what chooses `_ia` over the plain values.
