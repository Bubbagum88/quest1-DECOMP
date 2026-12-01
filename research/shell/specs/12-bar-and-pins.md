# 12: The menu bar (AnytimeUI bar) and dock pins

Read 2026-12-01 from `meta-apps/com.oculus.systemux/decompiled` (SystemUX
455910822) and `meta-apps/com.oculus.vrshell/NOTES.md`, firmware
`user-49845030443200410` (v50). Nothing here was tried on a headset, apart
from the QuestEnhancer reports cited.

Interface identifiers (preference keys, routes, command and message words)
are given as they are, because Betta has to read the same data and talk to
the same VrShell. Everything else is in our words. Specs 02 (recents) and 07
(Betta's own dock layouts) cover parts of this; this spec is the stock
behaviour and the contract around it.

## Purpose

The bar is the strip under the user's view that is always one button
away: it holds the pinned and recent apps, the Library button, and the
system buttons (notifications, quick settings, profile). It is the one
SystemUX panel VrShell can't do without: it is compiled into VrShell's
well-known table as the bar type (VrShell NOTES section 4), so replacing it
is the last step of the plan.

## What the user sees and does (stock)

Left to right (exact order depends on the "IA update" layout flag):

1. **App tiles**: a pinned section, then a recent section, with a divider
   between them when both are shown.
   - Pinned: two permanent tiles (Explore and Store) that can't be removed,
     then the user's pins. With no saved pins the defaults are the
     Messenger and Share tiles.
   - The Library tile (a pseudo-app, below).
   - Recent: up to 3 apps (4 with the IA layout), see spec 02.
   - A paused immersive app shows in recents and opens its pause screen.
2. **System status**: notifications button with a badge, quick settings
   button, profile button with the user's photo and online dot, Wi-Fi
   state, a privacy indicator (microphone/camera in use) when that feature
   is on.
3. **Call bars**: a parties or Messenger call bar appears while a call is
   active.
4. **Debug bar**: only when the employee flag `is_trusted_user` is on.

Clicking an app tile:
- the app has a panel that is maximised elsewhere: bring its panels to the
  front;
- the app is in front and has nothing in the background (or is
  immersive): minimise it;
- the app needs a login: open the re-login screen;
- otherwise launch it: ask VrShell to open the tile's route (package name
  for a real app, a `systemux://` route for a pseudo-app), or bring its
  existing panels forward if it has some. Clicking clears the tile's badge.
- an immersive app that is running: minimise, or open its pause screen.

Clicking a system button opens its panel through VrShell: notifications
(`systemux://notifications`), quick settings (`systemux://quick_settings`),
profile (`systemux://aui-profile` with the entry point `aui_bar`).

Pins:
- Pin and Unpin are offered from the Library's tile menu and, with the drag
  flag, by dragging a tile on the bar. Drag on the bar only removes.
- At most **5** pins are saved (the permanent pins count in what the bar
  writes). Pinning the 5th tells the Library "full", which greys the Pin
  option.
- Unpinning an app that is in front moves it to the front of recents.

## States and edge cases

- **No account.** Saved pins are read only when the server flag
  `oculus_sysux_aui_bar_customization` is on. Off (no account: no server
  value), the bar shows only the permanent pins and the defaults, and the
  Library hides Pin. QuestEnhancer PR #24 forces the flag (confirmed on
  the maintainer's account-cache dump, untested accountless).
- **Empty pin list.** The stock bar can't reach it (permanent pins). With
  them removed (a QuestEnhancer option) removing the last pin crashed
  SystemUX; QE PR #51 guards it. Betta must allow an empty dock.
- **More than 5 pins.** The bar's width is fixed when the panel is created
  for 5 pins, so extra pins overflow (QE report, 2026-12-01; QE PR #55
  widens it).
- **Uninstalled pinned app.** Skipped when the list is built, kept out of
  the next write.
- **Two bars at once.** A second bar instance runs as an overlay inside
  VR apps when the "dynamic dock in overlay" feature is on. Each instance
  keeps its own copy of the pins in memory; the Library learns pin changes
  from whichever instance last registered. Out-of-step copies caused the
  inverted Pin label (QE PR #53). Betta must keep one source of truth.
- **Home environment check.** The bar asks whether the home environment
  (`com.oculus.shellenv`) is in front to decide a few home-only tiles.

## Data

### Pins and history (read)

| Key | Store | Format | Written when |
| --- | --- | --- | --- |
| `aui_bar_apps_pinned` | Meta's preference store (`oculuspreferences`, framework `PreferencesManager`) | JSON array of package names, in order, duplicates removed, cut to 5 | a pin is added or removed (on a background thread, skipped if unchanged) |
| `aui_bar_apps_history` | same | JSON array, up to 10 | an app comes to the front (history flag on) |

Pseudo-app names used in these lists and as tile ids (our list of the ones
the bar uses): `library_system_app`, `messenger_system_app`,
`share_system_app`, `home_system_app`, `paused_app`, `profile_system_app`,
`quick_settings_app`, `notifications_system_app`. No other Meta app reads
the two keys (searched in all seven decompiled apps).

### What VrShell tells the bar (read, Java side of the socket)

Messages arrive as a word and then data:

| Word | Data | Bar's reaction |
| --- | --- | --- |
| `appStatus` | JSON with `appState`: a list of apps, each with its `panels` (`panelId`, `state`, `uri`, `name`) | rebuilds running state: per app whether it has panels that are focused, foreground, background, immersive or on the theater screen; selects the focused tile; feeds recents |
| `barVisibility` | 0/1 | bar shown or hidden (privacy indicator and others follow) |
| `showNotificationToast`, `dismissNotificationToast` | a notification | toast on the bar (spec 13) |
| `tooltipShow`, `tooltipHide` | tooltip | tooltip layer |
| `dragStateEvent`, `objectDragEvent` | drag | drag and drop onto the bar |

Every panel also gets the generic words `focusStateChanged`, an external
resize, and automation commands (read).

### What the bar tells VrShell (read)

| Word | Data | For |
| --- | --- | --- |
| `launch` | component or route, optional data (spec 11) | opening an app or a `systemux://` route |
| `systemAction` | `actionType` = `foregroundPanels` or `backgroundPanels`, `targetPanelIds` | maximise / minimise an app's panels |

### Other inputs

Wi-Fi state, notification count, profile photo and presence (Horizon's
provider, account only), feature flags (mobileconfig). See the IPC map.

## Permissions

The bar's role needs no Android permission of its own. The preference
store is Meta's framework service; whether a third-party app may read
and write it without root is **untested** (Betta uses `su -c
oculuspreferences`, as QE spec 10 does, or its own storage).

## Our deliberate changes (for Betta's bar)

- Pins live in Betta's own storage; Betta can **import** Meta's
  `aui_bar_apps_pinned` once (with root) so a user's dock carries over.
  Betta never writes Meta's key unless a setting says so.
- No permanent pins; the pin limit is a setting (spec 07), the bar's width
  follows the number of tiles.
- No account gate: pinning always works.
- One pin store and one change signal shared by every bar instance and by
  the Library.
- No click logging, no funnel logging, no debug bar gated on an employee
  flag.
- Messenger, Share, parties and call bars are left out (account features).
- Until Betta's bar can take VrShell's bar slot (plan steps 4/6, which
  also need the first-party check in spec 11 hooked), these rules apply to
  Betta's own dock in its window or panel.

## Headset checks

1. With root, `oculuspreferences --getc aui_bar_apps_pinned` prints the JSON
   array matching the dock (it includes Explore and Store first).
2. Pin a 5th app in Meta's Library: the Pin option greys for a 6th.
3. Betta's "import Meta's dock" shows the same apps in the same order.
4. In a VR app with the overlay dock, pin from the Library, then open the
   home bar: both show the pin (Betta's bar: always).
5. Log VrShell's `appStatus` text in Betta's bar once it is a panel, to
   confirm the field names above.
