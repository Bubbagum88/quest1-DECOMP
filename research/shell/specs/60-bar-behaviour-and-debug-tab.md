# 60: The universal bar's behaviour, states and motion, and the debug tab

Read 2026-12-17 from `meta-apps/com.oculus.systemux` (SystemUX 455910822),
`meta-apps/com.oculus.systemresource` (System Resource 454885336), firmware
`user-49845030443200410` (v50): the bar's Java (bar view, status area, app
tiles and their animator, drag items, tooltips, the debug tab), its layouts,
drawables, dimensions, animation resources and theme values, the shared
status model (clock, battery, Wi-Fi), the shared drag-start timer and the
internal-settings switch that pins the debug tab. Nothing here was observed
on a headset by the reader of the code. Behaviour and numbers only: no Meta
names, strings or artwork.

Specs 12 (what the bar does and its pin data), 40 (how VrShell composes the
bar) and 51 (the bar's IA layout in dp) come first; this spec adds what
happens when the user points at, presses and drags things, the timings, the
colours the states use, and the full debug tab. Section 9 corrects spec 51.

## 1. Flags that change the bar (read)

All are read once when the bar panel is created, so a change needs the bar
to be rebuilt (a VrShell restart in practice).

| Device-config key | Effect |
| --- | --- |
| `oculus_systemux:oculus_sysux_aui_ia_update` | the IA layout (spec 51); off = the older 88 dp layout |
| `oculus_shared_core:is_trusted_user` | the debug tab exists at all (section 6) |
| `oculus_systemux:oculus_sysux_aui_bar_customization_drag` | drag a tile off the bar to unpin it (section 5); never in the in-app overlay copy of the bar |
| `oculus_systemux:oculus_sysux_aui_bar_apps_history` | the app-history list (spec 12) |
| `oculus_systemux:oculus_sysux_active_app_indicator_improvements` | the running-app dot and the pause-screen tile rule (section 3) |
| `oculus_systemux:oculus_drag_timing_delay` | the press-and-hold time before a drag starts, accepted only between 175 and 300 ms (default 300) |

Note for QuestEnhancer and Betta: the bar's debug tab keys off
`oculus_shared_core:is_trusted_user`, a different key from the
`oculus_systemshell:` one VrShell's own debug options read. Forcing only the
VrShell key does not show the tab.

## 2. Pointer states: hover, press, selected (read)

Every control has a hit target larger than what is drawn (sizes in spec 51);
the target forwards the pointer to the drawn part, so the drawn part lights
up wherever in the target the pointer is.

**Status-area buttons** (profile, notifications, the quick-settings pill):
a rounded rectangle behind the icon, corner = the theme's button radius.

| State, checked in this order | Fill |
| --- | --- |
| pressed | pressed overlay |
| hovered | hover overlay |
| selected (its panel is open in front) | pressed overlay |
| otherwise | nothing |

**App tiles and the Library tile:** an overlay drawn over the icon, corner =
the theme's app-tile radius.

| State, checked in this order | Fill |
| --- | --- |
| selected and hovered | pressed overlay |
| pressed | pressed overlay |
| hovered | hover overlay |
| otherwise | nothing |

**Running-app dot:** under every tile whose app is running, a pill **9 dp
wide, 3 dp high, corner 3 dp**, centred, its top **58 dp** from the top of
the 68 dp bar (7 dp above the bottom), in the running-indicator colour.
Shown when the tile is "selected": the app has a panel in front, is
immersive, or is on the theater screen; with the running-dot flag also when
it is the paused app or has panels in the background. Hidden otherwise.

**Theater ring:** the tile of an app shown on the theater screen gets a
44 dp square ring (52 dp in
the old layout): a 2 dp border in the accent blue with a 10 dp outer
radius, and inside it a second 2 dp border in the panel's background
colour following the tile radius, so the ring stands off the icon by a gap.

**Badges:** a 10 dp dot, 1 dp border in the panel background, at 37 dp from
the tile's start and 11 dp from the top; or a numeric badge (9 dp text,
11 dp line, 6 dp side padding, top 8 dp, at the tile's end edge) hidden
when the count is "0". Clicking a tile clears both.

### Theme values these use

The maintainer's Quest 1 runs the design-system-2 dark set (spec 59), so the
first column is the one that matters on a Quest 1.

| Role | DS2 dark | DS2 light | Older dark | Older light |
| --- | --- | --- | --- | --- |
| hover overlay | `#33FFFFFF` | `#19000000` | `#33FFFFFF` | `#33000000` |
| pressed overlay | `#19FFFFFF` | `#33000000` | `#19FFFFFF` | `#19000000` |
| running dot | `#33FFFFFF` | `#33000000` | `#33FFFFFF` | `#33000000` |
| panel background | `#1C2B33` | `#CBD2D9` | `#2D2D2D` | `#D2D2D2` |
| side area (debug tab's second fill) | `#26000000` | `#0C000000` | `#232323` | `#C7C7C7` |
| badge | `#0064E0` | `#0064E0` | `#024ABE` | `#1364E7` |
| button radius | 20 dp | 20 dp | 4 dp | 4 dp |
| app-tile radius | 12 dp | 12 dp | 8 dp | 8 dp |
| panel radius | 20 dp | 20 dp | 12 dp | 12 dp |

Fixed colours: focus ring blue `#317CF2`; online dot green `#6BE467` with a
2 dp border in the panel background.

Note the stock hover overlay is *stronger* than the pressed one in the dark
sets (0x33 white vs 0x19 white): pointing brightens, pressing dims back.

## 3. What a click does (read; completes spec 12)

**Status buttons** (notifications, quick settings, profile) toggle their
panel:

1. that panel exists but is in the background: bring it to the front;
2. it is in front: send it to the background (the button acts as a close);
3. no panel: navigate to its route (`systemux://notifications`,
   `systemux://quick_settings`, `systemux://aui-profile` with entry point
   `aui_bar`). Profile always navigates first, then applies rule 1 or 2.

Opening notifications also clears the bell's badge. A button shows
"selected" (section 2) while its panel is in front.

**App tiles**, in order: a panel of the app is backgrounded → bring them all
forward; it is in front with nothing behind it → minimise; it needs a login
→ the re-login route; otherwise launch fresh or bring panels forward. With
the running-dot flag, a tile for a paused immersive app minimises the pause
screen if it is up, else opens the pause screen for that app. A launch
selects the tile at once ("optimistic select") without waiting for VrShell's
next app status.

**App menu instead of a launch:** when the app has **two or more panels**,
the tile asks VrShell for its app menu with the command word
`appMenuShow` followed by JSON `{"componentName": ..., "u": ..., "v": ...}`
where u, v are the tile's top-centre on the bar panel (0..1). VrShell draws
the menu above the tile.

## 4. Tooltips (read)

The bar's tooltips are drawn by VrShell on a tooltip layer of the bar panel
(socket words `tooltipShow` / `tooltipHide`, spec 46), placed by u, v.

| Control | Side | Delay |
| --- | --- | --- |
| Library tile | above | none |
| status buttons (IA layout) | above | 300 ms |
| status buttons (old layout, profile and bell) | right | 300 ms |
| debug-tab buttons and readout | left | 300 ms |
| "remove" hint while dragging a tile | above the dragged icon | none |

The delayed ones start a 300 ms timer on hover-enter and cancel it on
hover-exit; leaving always hides. The tooltip's own fade is 150 ms.

## 5. Drag to unpin (read)

With the drag flag on and not in the overlay copy:

- **Start:** press and hold a tile **300 ms** (175 to 300 by flag) without the
  tile moving; releasing earlier is a click. Sliding off the tile before the
  timer cancels both. Direct (poke) touches never start a drag.
- **While dragging:** the icon follows the pointer on its own layer and the
  tile left on the bar is tinted with the theme's overlay-on-media colour.
  A drop layer opens on the bar panel: **bar width + 140 dp** wide, **286 dp**
  high, centred, its centre **218 dp above** the bar's (198 old layout).
  It opens only for removable apps (the permanent pins can't be dragged off).
- **Over the drop layer** the remove hint shows and the dragged icon takes
  the same tint; leaving it hides both.
- **Drop:** if the drop point is on the drop layer and its v is **below
  0.8** (the upper 80%, away from the bar), the app is unpinned; anywhere
  else nothing changes. The drop layer closes when the drag ends.

## 6. The debug tab ("the pop-out with the dev flag on") (read)

**Exists** only when `oculus_shared_core:is_trusted_user` is true. The bar
panel is then made **140 dp wider** (192 old) to leave room for it.

**Where:** on the bar's **left** end. It is laid out with its right edge
against the status area's left edge, pushed **18 dp right** so it tucks under
the bar, and drawn **behind** the bar (lower elevation). Only its left
corners are rounded (panel radius). Background: the panel colour with the
side-area colour over it, so it reads a shade darker than the bar. Size
**93 dp** wide (88 old) by the bar height; padding **6 dp**, end padding
**21 dp** (the tucked part).

**Opens:** when the pointer enters the **profile button's** hit target (the
whole status area in the old layout). **Slides out** from behind the bar:
a 150 ms move from 50 px further right to its place.

**Stays** while the pointer is on it. Its time to live is **1000 ms** (5000
ms when the shell's automation mode is on), counted down each frame only
while not hovered and reset to full whenever the pointer leaves it. When it
reaches zero it **slides back** (150 ms, 100 px to the right, behind the
bar) and is removed.

**Pinned:** a switch in the internal-settings panel ("pin debug bar") keeps
it out permanently. Stored as a boolean in SystemUX's own settings
preferences (key `employee_debug_bar_pinned`, default off); turning it off
slides the tab away.

**Contents** (a 2 by 2 grid):

| Place | Control | Action |
| --- | --- | --- |
| top left | 27 dp round button, 16 dp gear | open internal settings, `systemux://aui-internal-settings` |
| top right | 27 dp round button, 16 dp bug | open the bug-report flow, `systemux://bug_report` |
| bottom left | 27 dp round button, 16 dp glyph | open the dogfood hub, `systemux://dogfood-hub`; hidden (keeps its space) when the build has no dogfood hub |
| bottom right | two-line text readout, 8 sp, line height 8 sp, centred, secondary text colour, 4 dp padding and margin, no font scaling | open the system-resource panel, `systemux://system-resource` |

**The readout** is redone every **2013 ms** on a background thread:

- line 1: CPU % of the bar's own process, one decimal:
  `cores × 100 × Δ(utime + stime of the process) / Δ(sum of the first ten
  numbers of the cpu line in /proc/stat) / 2` between two samples;
- line 2: the process's total PSS in MiB (`total PSS kB / 1024`).

### 6.1 What it opens (read: the pages behind the three buttons)

- **Internal settings** (a SystemUX panel): replay/reset the onboarding,
  copresence and multitask/adaptability/app-menu tutorials, open shell debug
  settings (VrShell's own debug panel), **pin debug bar**, a file picker
  test, a dialog with every option, re-authenticate, drag-and-drop test
  tiles, and test notifications (system, app, person, people, action).
- **System resource** (its own app, 792 by 528 dp on a landscape cylinder):
  a Memory page and a CPU page. Memory lists every process, grouped none /
  simple / detailed, sorted by process or by budget group, with pinning to
  the top, per-process "collect garbage" (signal 10) and "kill" (signal 9),
  and memory pressure; it refreshes 16 processes at a time and re-reads the
  process list every 5 s. CPU shows per-process use by core or by cluster
  from a 500 µs sampler. It reads processes through Meta's OS service.
- **Bug report** and **dogfood hub**: Meta's internal tools (not read).

## 7. Status area values (read)

**Clock.** The system's short time format for the current locale with the
AM/PM marker removed and spaces trimmed ("4:05", not "4:05 PM"; "16:05" in
24-hour locales). Updated on every minute tick, and the format is rebuilt on
time-set and time-zone changes. A date-change listener fires when the day
rolls over.

**Battery.** From the battery broadcast (level / scale). Icon: 11 steps,
index `ceil(fraction × 10)` (0 = empty … 10 = full); while charging a single
charging icon replaces it. Tint: **≤ 10 %** the negative (red) colour,
**≤ 20 %** the warning colour, otherwise the normal icon colour. Changes are
pushed at most every **1500 ms**. A battery-pack accessory, when present,
gives a combined level (not relevant to a Quest 1).

**Wi-Fi.** From the Wi-Fi state, RSSI and scan broadcasts. Signal is put on a
3-step scale.

| State | Icon | Tint |
| --- | --- | --- |
| radio off | Wi-Fi off | secondary icon colour |
| on, connected, network validated, level 2 | full | normal |
| … level 1 | medium | normal |
| … level 0 | low | normal |
| on but not connected, or connected without internet | Wi-Fi with a slash ("alt off") | normal |

The profile photo's **online dot** shows only while Wi-Fi is connected (and
the build allows it).

**Bell badge** shows while there are unread notifications; cleared when the
bell is clicked.

**Privacy indicator** (microphone/camera in use) sits in the status area when
that feature is on; it pauses its own animation while the bar is hidden.

## 8. Motion (read)

| What | How | Time |
| --- | --- | --- |
| app tile appears | fades 0→1 and scales 0→1 | 300 ms |
| app tile goes | fades to 0 and scales to −1 (shrinks through zero) | 300 ms |
| tiles shift to make room | slide | 300 ms |
| tile changes in place | cross-fade | 300 ms |
| debug tab in / out | slide from 50 px right / to 100 px right, behind the bar | 150 ms |
| call bar in / out | slide down from / up into the bar | 150 ms, starts 300 ms after the call begins |
| tooltip | fade | 150 ms |

The app row never scrolls: its layout refuses horizontal scrolling, so the
bar's width (spec 12, 51) must fit every tile.

A hover label animation for the older layout's text buttons (150 ms,
46 → 36 dp, alpha 0.6 unselected / 1.0 selected) is still in the code but
nothing creates it: dead.

## 9. Corrections to spec 51

- The debug tab is on the bar's **left** end, not the right: it is anchored
  to the status area's start, tucked 18 dp to the right under the bar, with
  only its left corners rounded.
- In the IA layout its padding is **6 dp** and its end padding **21 dp**
  (8 / 16 dp are the older layout's values).
- Its grid is gear top left, bug top right, dogfood bottom left, and the
  readout bottom right (beside the dogfood button, under the bug button).

## 10. What Betta takes from this

- The state table of section 2 and the running dot, with Betta's own
  colours in the same roles (Harbor dark keeps the stock alphas).
- Toggle behaviour for the status buttons (section 3).
- The clock, battery and Wi-Fi rules of section 7, drawn with Betta's own
  icons.
- Drag to unpin with the same hold time, drop area and 80% rule, and no
  permanent pins (spec 12's deliberate change).
- **A debug tab without an employee flag:** shown when Betta's own
  developer switch is on, same place, timings and readout, buttons mapped to
  Betta's own pages: Betta's settings (with "pin debug tab"), a bug-report
  form that bundles Betta's logs, and Betta's own system view (processes'
  CPU and memory, Wi-Fi address and adb port, frame timing). The readout
  shows Betta's own process. No dogfood button.
- No telemetry: stock logs every click, label show and pin; Betta logs
  nothing.

## Not read

The app tile's bind method (the decompiler failed on it: where the app
tiles' own tooltips and long-press go is not confirmed); the bug-report and
dogfood pages; the privacy indicator's drawing; VrShell's native side of
tooltips and the app menu beyond the command word; the call bars beyond
their motion (account features Betta leaves out).

## Headset checks

1. With `oculus_shared_core:is_trusted_user` forced on (root,
   device-config override) and VrShell restarted, point at the profile
   button: the tab slides out on the left, darker, behind the bar; leave it
   and it slides back after about a second.
2. Pin it from internal settings: it stays after a VrShell restart.
3. The readout's CPU number roughly matches `top` for the SystemUX process.
4. Hover a status button: the tooltip waits about 0.3 s; hover the Library
   tile: it shows at once.
5. With the drag flag, hold a pinned tile 0.3 s, drag it up above the bar
   and drop: it unpins; drop it close to the bar: it stays.
