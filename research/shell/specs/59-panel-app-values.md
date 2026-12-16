# 59: Panel-app values: which theme v50 uses on a Quest 1, and the numbers for Settings, notifications, toasts, sharing, dialogs and the keyboard

Source: firmware `user-49845030443200410` (v50). SystemUX `com.oculus.systemux`
455910822 and VrShell `com.oculus.vrshell` 455911078 (codes from
`tracker/versions.csv`, not re-read from the APKs).

Written 2026-12-16. **Read:** the resource XML of both decompiles
(`res/values/{styles,dimens,colors}.xml`, `res/layout/*.xml`, VrShell
`res/xml/*_v4.xml` keyboard files, `res/drawable*/`), the Java that picks the
theme (VrShell boot config, SystemUX panel base, the keyboard panel), the
panel-layer sizes each panel app asks VrShell for, and the Settings deep-link
handler. The native side that turns the boot config into the panel feature
list was read only far enough to see which config field it tests.
**Not read:** animations, font files, per-density overrides, every Settings
section's own layout, the overlay's native drawing (spec 42 has no sizes; the
overlay draws the same panels), and which dialog kinds get the two larger
dialog sizes (a compiler switch table jadx did not resolve).
**Seen on a headset:** only the theme choice (section 1), from the maintainer's
saved logcats. Every number below is read from resources; none was measured.

Numbers are dp (sp for text), and go through spec 47's layout scale to become
panel pixels. Colours are ARGB hex. No Meta art, strings or class names;
element names are ours.

This complements Betta's `docs/STYLE-VALUES.md` (lineage PR 170) and spec 58
(the shell's look in numbers, quest1-DECOMP PR 92), which list both size sets
and the older set's colour ramps. Both recommend starting from the older set
because the flag's value was unknown; **section 1 settles it from headset
logs: the newer set.** The older-set numbers in spec 58 stay correct as the
older set; this spec adds the newer set's colours and sizes.

## 1. Which theme a stock Quest 1 on v50 uses (seen on a headset)

The shell has four themes: an older set and a newer design-system set, each in
dark and light. VrShell decides at boot and passes the choice to every panel:

1. VrShell's boot config turns the newer set on when the device-config flag
   `oculus_systemshell:oculus_ocui_enable_qds_2` is true, or when the device is
   a Quest Pro (the code compares the hash of `Build.DEVICE` with
   `"seacliff"`'s; a Quest 1 is `monterey`, so on a Quest 1 only the flag
   counts). Light or dark follows Android's night-mode bit (`uiMode`).
2. The boot config also hands the native shell the chosen panel background,
   control-bar background, tooltip background, panel corner radius and app-tile
   corner radius (a `systemTheme` object with `colors` and `dimensions`), so
   VrShell's own drawing matches the panels.
3. When the newer set is on, VrShell adds the feature word
   `systemThemeSetting-v2` to the `_oc_shell_feature_sets` launch extra (spec 46
   section 2). Each panel app checks for that word and loads the newer theme;
   the keyboard picks its `_v4` layouts by the same word, `_v3` otherwise.
   A third word, `systemThemeSetting-v3`, adds an "interactions" variant of the
   newer set (same colours and sizes, different touch behaviour; not read
   further).

**On the maintainer's Quest 1 (stock v50), every boot in the saved logs chose
the newer set, dark** (17 boots, logs from 2026-12-01 to 12-04, VrShell's
boot-config log line names the dark v2 theme each time). So the flag is on for
this headset, and the stock look Betta copies is the **newer, dark** set:
blue-grey panels, 20 dp panel corners, pill buttons. Betta's Lineage default
"Betta Dark" (lineage PR 183) uses the older grey set and should move to the
values in section 2.

To check another headset: `.\adb logcat -d | Select-String "Dark Theme"`
(PowerShell) right after VrShell starts; the line names the set. Whether the
flag defaults on when Meta's config service has never synced (a fresh,
accountless headset) was not read (the default sits in an encoded table in
VrShell's assets).

## 2. The newer dark set: colour roles

Read from the newer dark theme. Older-set values are in STYLE-VALUES.md.

| Role | Colour |
| --- | --- |
| Panel background | `FF1C2B33` |
| Notification and toast background | `FF1C2B33` |
| Dialog background | `FF283943` |
| Card background | white 10 % `19FFFFFF` (on media `FF344854`) |
| Context menu, tooltip, panel control bar, message bubble grey | `FF0E161B` |
| Side navigation background | black 15 % `26000000` |
| Bottom navigation background | black 10 % `19000000` |
| Primary text, primary icon, control icon | `FFF1F4F7` |
| Secondary text, secondary icon, icon button | white 60 % `99FFFFFF` |
| Disabled and placeholder text and icons | white 30 % `4CFFFFFF` |
| Link text | white 80 % `CCFFFFFF` |
| Divider | white 15 % `26FFFFFF` |
| Hover overlay | white 20 % `33FFFFFF` |
| Pressed overlay | white 10 % `19FFFFFF` |
| Keyboard key hover / pressed | white 5 % `0CFFFFFF` / white 30 % `4CFFFFFF` |
| Accent, card hover outline, progress, selected text-field outline, active tab badge | `FF0082FB` |
| Primary button, active control, primary slider, badge | `FF0064E0` |
| Secondary button, inactive control, slider track, text-field fill, active tab | white 10 % `19FFFFFF` |
| Segmented control background | black 30 % `4C000000` |
| Text selection | `330064E0` |
| Positive / positive fill | `FF55B473` / `FF007E59` |
| Negative / negative fill | `FFF05F69` / `FFB92328` |
| Warning / warning fill | `FFF58C28` / `FFE84E1B` |
| Scrollbar | white 60 % |
| Running-app indicator | white 20 % |
| Scrim over media | black 60 % `99000000` |

The light variant of the newer set uses panel `FFCBD2D9` and text `FF1C2B33`
(the rest was not tabulated; Betta has no light Lineage theme yet).

Font: the newer set names a font family `optimistic`; the older set uses
`sans-serif-regular`. The font file was not read; Betta keeps its own. Type
sizes are the same in both sets: H1 36/40, H2 24/28, H3 20/24, Body 1 14/20,
Body 2 11/16 (size/line height, sp).

## 3. The newer set: sizes that differ from the older set

| Element | older | newer |
| --- | --- | --- |
| Panel corner | 12 | **20** |
| App tile corner | 8 | **12** |
| Button corner | 4 | **20** (pill; 40 tall buttons) |
| Card corner | 8 | **16** |
| Dialog corner | 12 | **20** |
| Dialog button width | 154 | **164** |
| Context menu corner / item corner | 4 / — | **16 / 12**; icon gap 10, text gap 12 |
| Info box corner | — | **12**, 24 side margin |
| Text field corner | 4 | **8** |
| Notification row corner | 8 | **16** |
| List item | 72 min (Settings rows) | generic list item **64** min, 16 start, 12 end; pressed/hover fill uses the card corner (16) |
| Side nav item | 56 min, title inset 16 | **40** min, title inset **8** |
| Settings side nav item | 9 vertical padding, corner 8 | **22** vertical padding, corner **12** (**20** for a one-line item) |
| Toggle | 48 × 24, knob 12 | **40** wide, knob **20** (corner 10), knob offset 2 off / 18 on, 2 margin |
| Small slider thumb | 16 | **24** |
| Progress bar | — | **8** tall |
| Profile photo | — | 72, app badge 28 |
| Control bar (under a window) | — | button backing 36 × 24, corner 20, 8 padding, 8 apart, 44 guideline; hit slop 8 at corners and edges, 2 between buttons |
| Banner | — | image 205 × 115, button 32 tall, 24 content margin, 8 gaps |

## 4. Panel sizes each panel app asks for

The main layer each app requests from VrShell (width × height, dp; "wrap"
means VrShell sizes that edge to the content). Flat = a flat quad; curved =
VrShell's landscape cylinder.

| Panel | Size | Shape |
| --- | --- | --- |
| Settings | 800 × 500; content area to the right of the nav is 584 wide | flat |
| Notifications | 800 × 500 | flat |
| Sharing | 800 × 500 | flat |
| Pause / destination | 800 × 500 | flat |
| Library, Profile | 800 × 500 | flat |
| Quick settings | 800 × 500 | flat |
| Toast layer (on the bar's panel) | 420 × wrap | flat |
| Tooltip layer (on the bar's panel) | wrap × wrap | flat |
| System dialog (default) | 384 × wrap | curved |
| System dialog, custom kinds | 384 × 750, and one kind 780 × 480 | curved |
| File viewer | 800 × 500 | curved |
| Controller settings | 384 × 384 (wrap height) | curved |
| App menu | 216 × wrap | flat |
| Control bar | wrap × 40, or 256 × wrap when vertical | curved |
| Virtual objects: mirror / portal / main | 210 × 415 / 380 × 500 / 300 × 100 | curved |
| Bug reporter | 368 × 500 | curved |
| Captions | fixed width × 65 | flat |
| Keyboard (VrShell) | wrap × wrap, plus a wrap × wrap popup layer | (spec 38) |

STYLE-VALUES.md's "main panel 552 × 340" is the tablet card inside the panel,
not the layer; the layer is 800 × 500 (spec 47 also gives 800 × 500 for an
empty monitor).

## 5. Settings

Frame (one layout, both sets):

- Side nav on the left, 256 wide (spec 25-28 list what is in it), 16 left
  padding, items 4 apart, 8 padding; nav item sizes per section 3.
- Back button 40 × 40, 16 right of the nav, centred on the title.
- Title: Body 1 bold, primary text, 40 tall, 16 from the top, 16 side margins,
  centred over the content.
- Up to two toolbar buttons on the right, secondary style, 40 tall, 8 icon gap,
  16 apart and 16 from the edge.
- Content list starts 64 from the top, between the nav and the right edge.
- Loading spinner 28 × 28, centred in the content area.
- Multi-select action bars (storage, app locks) sit at the bottom, 16 margins.

Rows: at least 72 tall, 16 side padding, 12 top and bottom, 8 outside margin
each side; a leading image 48 (12 gap) or icon 24 (8/24 margins); the action
sits 12 from the text. Toggle area 36 tall. A link in a row is blue 50 in both
sets.

Grid (the first page): four columns of tiles 176 × 100, 16 apart and 16 from
the edges; a 40 round borderless button 16 in from the left; the search bar
368 wide (compact) and 40 tall, 16 above the grid; search results 26 below
the bar with 64 bottom padding. Environment tiles are 133 tall (image 91);
user cards (Accounts) 133 wide × 153 tall.

Which page opens (read (Java)): a plain "open Settings" shows the last section
the user had open **if it was opened less than an hour ago** (the time is
refreshed each time it is reopened this way), otherwise the grid. Opening a
specific section remembers it and the time; opening the grid forgets both.
Back from a top-level section returns to the grid; back from a sub-section
goes to its parent; back while searching closes the search.

## 6. Notifications panel and toasts

Notifications panel (800 × 500):

- List with 90 top, 32 bottom and 32 side padding.
- Back button 36 round, 26 from the left.
- Filter switch at the top: a 102 × 32 pill (side-nav background, button
  corner), holding two 48 × 28 buttons, 2 margin.
- Empty-state captions Body 2 (11 sp), secondary text, 6/8 margins, with 24
  icons.

Notification row (newer set): at least 64 tall, 12 below each row, corner 16
(section 3); a 40 icon backing with 12 margin, or a 48 app-icon group with a
40 icon and a 28 or 20 small badge; title and time on one line (time secondary
text, 12 from the top, 8 from the end), body up to 2 lines; a 36 round
"more" button 14 from the top right; optional progress bar 64 in from each
side; a group shows two stacked slivers 10 tall behind it, inset 10 and 20.
Expanded children list 12 below.

Toast (drawn on the bar's 420-wide toast layer): card 368 wide, corner 16,
toast background; 40 icon backing with 12 margin (or the 48 icon group as in
the row); title line 20 tall, 12 from top/start, primary text; second line up
to 2 lines, 12 margins; optional 40 image at the top right; optional action
buttons 40 tall on the right. Pressed and hover fills use the pressed/hover
overlay at the same corner.

## 7. Sharing panel

800 × 500, 24 padding all round.

- Title (14 sp, primary text) then 20 gap; a borderless back/subtitle button
  (secondary text, 4 vertical padding, 4 icon gap), then 24 gap.
- Four action tiles in one row, equal width, 84 tall, 16 apart (spec 22 has
  what each does).
- "Recent" heading 14 sp with 8 top and 4 bottom padding, then the grid.
- Recent item: 176 × 138, 16 right and bottom margins, image fills it; a top
  strip 44 tall with an 11 sp title 12 in; a bottom strip 30 tall of the
  context-menu colour at 75 % opacity, holding two 113-wide 11 sp lines (name
  primary, detail secondary) and a 36 round menu button 5 from the corner.
- Loading: 28 spinner; empty state Body 2 centred with a 12 icon gap.

## 8. System dialogs

The system dialog panel is 384 wide (section 4). The card uses the dialog
background and the dialog corner (20 in the newer set), 24 bottom padding.
Header 12 above the body; the body sits 24 below the header's top and 24 in
from the sides. Buttons follow spec 18 / lineage PR 172's arrangement, at
164 wide in the newer set (12 apart). A custom dialog's body area keeps a
96-wide guide at the end for its buttons. (A separate 512-wide dialog layout
in SystemUX belongs to the voice assistant, which Betta drops.)

## 9. Keyboard (VrShell, newer set = `_v4` files)

- Panel: panel background and panel corner (20), 8 padding inside.
- Readout strip on top (when shown): 48 tall, 16 side padding, 14 sp
  secondary text.
- Keys: 48 wide × 46 tall, 8 apart both ways; label 14, small alt label 11.
- Key corners 8; the four corner keys of the block get a 16 outer corner
  (each key file marks which corner).
- Letter keys use the secondary button fill with the keyboard hover/pressed
  overlays (section 2); the Enter/next key is 85 wide in the primary button
  colour, its icon at 20.
- English (US) default: the space bar spans five key widths; icon keys (shift, backspace, emoji, world/language, settings,
  hide keyboard, dictation) use 24 icons.
- Dictation strip 46 tall, 18 side padding; dictation feedback bubble 5
  padding, text 14 sp, at most 270 wide.
- Popup (diacritics) uses the same key sizes.

Layout files per language and input type are in VrShell
`res/xml/<lang>_<type>_v4.xml` (for example `en_us_text_default_v4`,
`browser_addressbar_default_v4`); spec 30 has the behaviour.

## What Betta should take from this

1. Move the Lineage default theme to section 2's colours and section 3's
   corners (panel 20, tile 12, button pill, dialog 20 with 164 buttons).
2. Use section 4's 800 × 500 for Settings, notifications and sharing panels.
3. Settings: section 5, plus the one-hour "reopen last section" rule.
4. Toasts, notifications, sharing, keyboard: sections 6, 7 and 9.

The port map (`research/shell/panel-apps-port-map.md`) lists, per panel,
which Betta lineage file and PR implements it and what is still missing.
