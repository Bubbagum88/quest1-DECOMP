# 51: The universal bar's geometry (IA layout) and the debug bar

Read 2026-12-15 from `meta-apps/com.oculus.systemux` (SystemUX 455910822,
firmware `user-49845030443200410`, v50): the bar's layout resources and
dimension table, and the debug-bar view's Java. Nothing here was observed
on a headset by the reader of the code; the maintainer's screenshots agree
with the order below. Sizes are in dp as the layout gives them; the panel
size is in the layer spec. Behaviour and measurements only: no Meta names,
strings or artwork. Spec 12 covers what the bar does; this says how it is
laid out, so Betta's bar can match it.

## 1. The two layouts

The bar has two layouts chosen by the "IA update" flag. The IA layout is
the newer one and the one to match. Panel height: **68 dp** (88 dp in the
old layout). Panel width: **799 dp** (672 dp old); with the debug bar on,
add **140 dp** (192 dp old). The bar is one flat panel, wrap-content in
height, hit-testable.

## 2. Order, left to right (IA layout)

1. **System status area, 274 dp wide, 68 dp high, first (leftmost).**
   Controls in this order, each a 40 dp square or pill button on a rounded
   hover/press background, vertically centred (14 dp top and bottom margin):
   - Profile: a 40 dp round button holding a 24 dp photo with a 12 dp
     online-presence dot at the photo's corner (14 dp from top and start).
     Hit target 50 dp wide by the full bar height.
   - Notifications: 40 dp button, a 20 dp filled bell icon, a 10 dp badge dot
     at its top-right (9 dp from the icon's start). Hit target 48 dp wide,
     2 dp start margin.
   - Quick-settings pill: a 108 dp by 40 dp rounded pill holding, left to
     right: a 20 dp Wi-Fi icon (8 dp start margin, 10 dp top and bottom), a
     20 dp battery icon (10 dp start margin), then the time as text
     (8 dp start margin, 12 dp top and bottom). Hit target 115 dp wide.
     A highlight ring 121 dp by 48 dp shows when it is focused.
   - A privacy indicator, 100 dp by 40 dp, replaces the pill's content area
     while the microphone or camera is in use (when that feature is on).
2. **Apps area, to the right of the status area, 68 dp high.** App tiles:
   icon **40 dp**, hit target **48 dp** wide, focus highlight **44 dp**
   square with a 10 dp outer radius and a 2 dp border. The Library tile is
   **59 dp** wide. Between the pinned and recent groups a divider **2 dp**
   wide with **17 dp** vertical margin and 4 dp start / 6 dp end margin.
   Order inside: permanent pins, user pins, Library tile, divider, recents.
3. **Debug bar, on the left end, only when the debug flag is on.**
   See section 3 (corrected 2026-12-17, spec 60).

The bar's background is one rounded panel spanning from the start of the
status area to the end of the apps area (not the debug bar).

## 3. The debug bar

A small attachment at the bar's **left end**, behind it: its right edge is
anchored to the status area's left edge, then shifted 18 dp right so it
tucks under the bar, drawn at a lower elevation, so it looks like a tab
pulled out of the bar's left side. Only its left corners are rounded. Width
93 dp (88 dp old layout), the bar's height; padding 6 dp and end padding
21 dp in the IA layout (8 dp and 16 dp in the old one), with its own darker
rounded background. Contents (corrected 2026-12-17, spec 60: gear top left,
bug top right, dogfood bottom left, readout bottom right):

- Three round icon buttons, **27 dp**, 16 dp glyphs, in two columns: **(a)**
  internal settings (top left), **(b)** submit bug report (top right),
  **(c)** dogfooding settings (below the first). Each has a tooltip.
  - (a) opens the internal-settings panel (spec 12 / NOTES: shell debug
    settings, pin the debug bar, test notifications, file picker).
  - (b) opens the bug-report flow.
  - (c) opens the dogfooding settings.
- **A two-line readout**, 8 sp, centred, secondary text colour, in the
  bottom-right cell: line one is this process's CPU use as a percentage with one
  decimal; line two is this process's total proportional memory in MiB.
  It shows the SystemUX process's numbers (the tooltip says so). Updated on
  a timer while the bar is showing: CPU is the process's tick delta over the
  total tick delta from the kernel's stat files, scaled by the processor
  count and halved; memory is the process's total PSS.
  Tapping the readout opens a system-resource view.

## 4. What Betta takes from this

The order (status first, apps right of it), the sizes, the single rounded
background and the debug tab at the left edge. Betta's own debug tab shows
the same two readout lines for Betta's own process, plus the three
buttons mapped to Betta's own Settings, bug-report form and dock
customisation, and its readout opens a fuller view (Wi-Fi address and adb
port, frame timing, controller link). Icons are drawn by Betta (generic
shapes: bust, bell, Wi-Fi fan, battery, gear, bug, bone, grid), never copied.

## Not read

The old layout's status view; the call bars; the animation and tooltip
timing; the bar's exact corner radii (set by the panel background art).
