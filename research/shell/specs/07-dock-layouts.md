# 07: Customizable dock and dock layouts

Source: none. No Meta app was read; this is our own design (firmware `user-49845030443200410`, v50). Not tried on a headset.

Written 2026-11-30. The maintainer asked (2026-11-30) for customizable docks and
different dock layouts. Meta's dock has no layout options, so this is our
own design, not a copy of Meta's behaviour. Nothing was tried on a headset.

## Purpose

Let the user choose how Quest Shell's dock looks: its layout, the size of
its tiles, and whether app names and VR/2D badges show. Layouts are
swappable: each is one small class, so adding a new one is easy for
developers.

## What the user sees and does

- A **Customize** button in the dock's footer, beside the recent-apps
  count. It opens a dialog with:
  - **Layout**:
    - *Row*: one scrolling row, pins then recents (today's dock).
    - *Wrap*: tiles wrap onto as many lines as they need; nothing scrolls.
    - *Two rows*: pins on one row, recents on a second row beneath it.
  - **Tile size**: Small, Medium (today's), Large.
  - **App names**: on or off.
  - **VR/2D badges**: on or off.
  - **Reset**: back to the defaults.
- A change shows straight away and is remembered.
- The defaults are Row, Medium, names on, badges on: the dock looks as it
  did before this feature.

## States and edge cases

- No pins and no recents: the footer hint ("Nothing pinned...") shows in
  every layout.
- Two rows with no recents: only the pins row shows (and the reverse).
- A saved layout or size this build doesn't know (an older or newer build
  wrote it): fall back to the default for that one setting.
- Names off: the tile still has the app's name as its accessibility label,
  so long-press menus and screen readers still say which app it is.

## Data

Ours only: Quest Shell's own preferences (file `dock_style`): `layout`,
`size`, `names`, `badges`. Nothing from Meta. Uninstalling Quest Shell
removes it.

## Permissions

None.

## Our deliberate changes

Meta's dock is a fixed bar. This adds layout and style choices Meta
doesn't offer. On stock firmware the dock is still inside Quest Shell's own
window; it doesn't replace Meta's bar (see the VrShell notes, section 4).

## For developers

A layout implements one interface: given the pinned tiles and the recent
tiles, return the dock's view. Layouts are listed in one place; adding one
is a new class plus one line in that list. Tile size and visibility come
from the shared style, so a new layout gets them for free.

## Headset checks

1. Each layout shows the same pins and recents in the same order.
2. Tile sizes change the icon and tile size; Large fits at least 4 tiles
   across the window.
3. Names off and badges off hide them; long-press still opens the menu.
4. Settings survive closing and reopening Quest Shell, and a restart.
