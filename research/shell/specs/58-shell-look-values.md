# 58: The shell's look in numbers: sizes, colours, type, motion, the control bar and the system dialog

Firmware `user-49845030443200410` (v50). Read 2026-12-16 from SystemUX
455910822 (resource tables `values/dimens.xml`, `colors.xml`,
`integers.xml`, `styles.xml`; the control bar layout and the custom system
dialog layout; the shared UI library's theme-version rule) and VrShell
455911078 (the boot configuration in Java, and the function in `libshell.so`
that builds the panels' launch parameters, `FUN_00215948`, with the two
flag readers it calls). First written in Betta as `docs/STYLE-VALUES.md`
(betta-quest PR 170) and PRs 172 and 174; this spec folds those findings
back into the decomp repository and adds section 1.

**What was read:** the numbers below, from the default resource folder. Every
number in sections 2 to 6 was checked against the tables on 2026-12-16.
**What was not read:** each panel's own code that may override a size, the
light theme's colour roles, and the server-side default of the flag in
section 1. **Nothing here was seen on a headset.**

Numbers and behaviour only: no Meta art, fonts, strings or class names.
Element names are ours.

## Purpose

Betta copies the stock shell's look before it changes anything (the
maintainer, 2026-12-16). This page is the one place for the shell's sizes,
colours, type sizes and timings, so Betta's theme and layouts can be written
from it.

## 1. Which size set is in use

Most elements have two sizes: an older set and a newer design-system set
(called **new** below). The choice is made once, at VrShell's start:

- The shared UI library has three theme versions: 1 (older), 2 (new design
  system), 3 (new design system plus new interaction timings). A panel uses
  the new sizes at version 2 or more. The version comes from the panel's
  theme. (Read.)
- VrShell builds a boot configuration at start. It turns the new design
  system on when the device-config flag
  `oculus_systemshell:oculus_ocui_enable_qds_2` is true, or when the device
  is a Quest Pro (VrShell compares the device name's hash with one fixed
  value; `seacliff` hashes to it, `monterey` does not). (Read.)
- **Light or dark** follows Android's night mode: light when the UI mode's
  night bits say "not night", dark otherwise. So there are four shell themes:
  older dark, older light, new dark, new light. VrShell logs which one it
  picked. (Read.)
- Panels learn the choice through the launch parameter
  `_oc_shell_feature_sets` (spec 46): a comma list that always holds
  `appmenu-v1,appmenu-v2,cooperativeState-v2,destinationUi-v2,dragDrop-v1,layerClipping-v1,layerClipping-v2,layerOptions-v1,layerParent-v1,layerTranslate-v1,multiapp-v1,multiapp-v2,multiapp-v3,multitasking-v1,shellPanelAdaptability-v1,systemActionBackgroundPanels-v1,systemThemeSetting-v1,system-reauth-v1,system-ux-file-picker-v1,vrNotificationsBootLoad-v1`,
  and adds words such as `systemContextMenu-v1`, `browserMainZTCWOverride-v1`,
  `systemThemeSetting-v2` and `systemThemeSetting-v3` when VrShell's
  configuration flags for them are on. A panel uses the new sizes when the
  list contains `systemThemeSetting-v2`. (Read: the list literal and the
  flag checks in `FUN_00215948`; the two theme flags are bytes of the boot
  configuration read by `FUN_0037a5b8` and `FUN_0037be00`.)
- **On a Quest 1 the flag comes from Meta's servers** (device config pushed
  by Horizon). **The maintainer's Quest 1 runs the newer set, dark:** all 17
  stock boots in the saved headset logs logged the dark design-system-2
  theme (spec 59 section 1). So the stock look to copy is the newer set;
  spec 59 has its colour roles and size changes. The older-set numbers on
  this page stay as reference (spec 51's bar numbers and the Library tile
  layout use the older names).
- There are **no density-specific size tables**: the per-density folders hold
  only drawables, so these dp values are the same on every screen. (Read.)

## 2. Panels and the Library

| Element | older | new |
|---|---|---|
| Main panel (tablet) | 552 × 340 dp; full width 768 dp | same |
| Main panel corner | 12 dp | 20 dp |
| Panel toolbar | 52 dp tall | same |
| Home side panel | 352 × 436 dp | same |
| Library app tile | 170 × 96 dp | same |
| Tile corner | 8 dp | 12 dp |
| Tile icon | 48 dp, 13 dp from the top | same |
| Tile name box | 113 dp wide | same |
| Library filter dropdown | 182 dp wide | same |
| Library search box | 356 dp wide, corner 20 | same |
| Generic tile button | 171 × 84 dp, padding 12 | same |
| Rectangular button | 68 dp tall | same |

The Library window on the headset is a separate matter: VrShell resizes the
Library's layer to 800 × 500 px with a 20 px top corner (spec 17 capture,
spec 47). The 552 × 340 dp tablet is the panel's layout size; how the two
relate at the panel's density is a headset check.

## 3. The bar (dock)

| Element | full bar | compact bar (v50 default layout, spec 51) |
|---|---|---|
| Height | 88 dp | 68 dp |
| App icon slot | 58 dp | 50 dp |
| Library tile slot | 63 dp | 59 dp (also its hit width) |
| Status area width | 129 dp | 274 dp |
| Debug bar width | 88 dp | spec 51 |
| Tile highlight | 52 dp | spec 51 |
| Toast height | 88 dp | same |
| Call bar | 68 dp (52 dp detached) | same |

Spec 51 has the compact bar's full left-to-right order and every gap.

## 4. The control bar under a window

From the control bar layout (Read):

- The bar view is **48 dp** tall and fills the window's width.
- At the start (left), four buttons in this order: **close, minimise, pin,
  back**. Then a flexible space. At the end (right): **cast**, then
  **more** (overflow menu).
- The app's **name** is centred over the whole bar, one line, ending in an
  ellipsis when long, normal weight (400).
- Buttons: 32 dp background, 4 dp padding, 16 dp margins, 24 dp between
  button groups; the name has 15 dp padding. Touch slop: 12 dp at the left
  and right ends, 4 dp top and bottom, 11 dp between buttons, 16 dp at the
  corners.
- New design system: buttons 36 × 24 dp with a 20 dp corner, 8 dp padding
  and margins, 2 dp slop between buttons, 8 dp at the corners and top and
  bottom.

**Open:** the headset capture (spec 17) shows VrShell giving the control
bar's layer **800 × 40 px**, not 48. Which one the user sees depends on how
VrShell scales the 48 dp view into that layer; a headset screenshot settles
it.

## 5. The system dialog card

From the custom system dialog layout and the dimension table (Read):

- Width **384 dp** (content 336 dp), padding **24 dp** on every side, corner
  **12 dp** (new: 20 dp).
- At the very top, when present: a profile photo (24 dp from the top), then
  a hero image or video across the full width.
- Then the title row: an optional **36 dp** back button at the start, the
  title centred, an optional **36 dp** icon button at the end (8 dp side
  padding). A 24 dp spinner can sit after the title.
- Then a scrolling part, each item present in this order with **12 dp**
  between them: progress bar, highlighted text, body text, a switch row, a
  checkbox row, an information box, a list with its title.
- Buttons are **40 dp** tall. Secondary and primary share one row (12 dp
  apart, 12 dp above); a tertiary button takes a full row under them. Stock
  button width 154 dp (new: 164 dp).
- Text styles: the title as heading 3, the body as body 2 (section 6).

Spec 18 says when dialogs appear and what their answers do; this is only
the look.

## 6. Small controls, colours, type and motion

| Element | older | new |
|---|---|---|
| Button corner | 4 dp | 20 dp |
| Card corner | 8 dp | 16 dp |
| Context menu | 210 dp wide, items 40 dp, icons 24 dp | corner 16 |
| Side navigation | 256 dp wide | same |
| Tooltip text | at most 340 dp wide | same |
| Quick settings | tile 132 dp tall, toggle 112 dp wide | same |

Colour ramps (hex): gray 10 `F0F0F0`, 70 `3B3B3B`, 80 `2D2D2D`, 90
`232323`; blue 50 `317CF2`, 70 `024ABE`; the full ramps and the role table
(panel gray 80, cards gray 70, primary text gray 10, secondary text white
60 %, selected outline blue 50, primary button blue 70) are in Betta's
`docs/STYLE-VALUES.md`, checked against the same table.

Type (size / line height): heading 1 36 / 40 sp, heading 2 24 / 28, heading
3 20 / 24, body 1 14 / 20, body 2 11 / 16.

Motion (ms): instant 0; fast 100 and 200; medium 300 and 500; slow 1000 and
2500. Hover fades in over 100 and out over 70; medium interaction fades 300
in / 240 out and 500 in / 360 out. Tooltips 150. Spinner turn 6000.

## Data (stock source vs ours)

Stock: resource tables compiled into SystemUX; the version flag from Horizon's
device config, carried in VrShell's boot configuration. Ours: Betta's theme
classes (`core` Theme/Themes, Betta Dark from PR 183) and layout constants,
with our own fonts, icons and sounds.

## Permissions

None.

## Our deliberate changes

- Betta keeps body text at 14 sp (not 11 sp) in dialogs until the panel
  density is compared on a headset (betta-quest PR 172).
- Betta has no server flag: the size set is a theme choice. Betta Dark
  (PR 183) uses the older grey set; spec 59 says it should move to the newer set.

## Headset checks

1. Size set: settled by headset logs (spec 59 section 1, newer dark set).
   For another headset, the logcat command there.
2. A screenshot of a window with its control bar settles 48 dp versus 40 px
   (section 4).
3. A screenshot of a system dialog next to Betta's settles 11 vs 14 sp body
   text.
