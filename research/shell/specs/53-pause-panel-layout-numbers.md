# 53: The pause panel — layout numbers from the v50 resources

Source: SystemUX `com.oculus.systemux` 455910822 (50.0.0.198.257); firmware `user-49845030443200410` (v50). The versionCode is the one in `tracker/versions.csv`; it was not re-read from the library.

Written 2026-12-15. Read from the **resource XML** in the SystemUX decompile
(`meta-apps/com.oculus.systemux/decompiled/resources/res/values/dimens.xml`,
`layout/pause_view.xml`, `layout/contexual_buttons.xml`).
Numbers only, so Betta's own pause panel can match stock spacing with
its own symbols (specs 12, 19, 40 say what the parts do; this says how big).
All values are density-independent pixels (dp). **Not read:** Java that picks
colours and style themes, font sizes, any animation, and
what the code does at run time with these values. Nothing here was measured on
a headset.

## The bar

The bar and the debug pop-out are in spec 51 (`51-bar-geometry-and-debug-bar.md`);
use its numbers. Spec 17's capture agrees with the `_ia` set (bar 68, tile 40).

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

The pause panel's two
172 x 40 buttons and 32 margins are the stock look. Betta supplies its own
symbols, colours and wording.

## Headset checks

1. Open a pause panel and confirm button size 172 x 40 and the 32 margin from
   a screenshot at known panel size.

