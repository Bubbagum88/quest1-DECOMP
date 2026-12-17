# Panel apps outside the core shell: what stock does, where it is specced, and where Betta's Lineage port is

Written 2026-12-16. Firmware `user-49845030443200410` (v50); SystemUX
455910822, VrShell 455911078, Guardian 455911167 (`tracker/versions.csv`).
Betta state is the `lineage` branch of Bubbagum88/betta-quest at c915759
(PR 193 merged), read from its files, docs and PR titles. **Nothing in the
Betta column has been seen on a headset unless it says so**; "CI" means it
builds and its unit tests pass.

Scope: Settings, the over-game overlay, Guardian setup UI, sharing and
capture, notifications and toasts, system dialogs, the keyboard, plus the
small panels around them (pause, quick settings, controller settings, app
lock). The core shell (Library, dock/bar, Home, panel hosting, rendering,
input) is mapped elsewhere.

How to read a row: **Stock** = the package, panel service and entry points a
replacement must answer; **Specs** = where the behaviour is written down;
**Values** = where the sizes and colours are; **Betta** = the lineage files
and PRs that port it; **Gaps** = what is missing, in order of what blocks
users first.

Values for every panel below: spec 59 (theme choice, the newer dark set's
colours and sizes, panel sizes). Spec 59 section 1 matters for all rows:
**stock v50 on a Quest 1 runs the newer dark theme** (seen in the
maintainer's logs), while Betta's Lineage default (PR 183) copies the older
grey one. Older-set numbers are in spec 58 (PR 92).

## Settings

| | |
| --- | --- |
| Stock | SystemUX panel service `…settings.SettingsPanelService` (layers `settings_layers`, 800 × 500 flat). Route `systemux://settings` plus a section path (`/display`, `/sound`, `/keyboard`, …; spec 24 lists 65 sections and 274 items). Exported binder `SettingsService`, action `com.oculus.common.settings.aidl.MAIN`, platform-key callers only (interface spec `research/meta-os/specs/interfaces/systemux.md` section 2). Values live in Android settings, Meta's preferences service and per-app stores (spec 24). |
| Specs | 05, 06, 08 (structure), 09-10 (telemetry), 24 (catalogue), 25-28 (every kept section), 57 (app lock) |
| Values | 59 sections 3-5 (frame, rows, grid, nav, one-hour reopen rule); STYLE-VALUES.md (older set) |
| Betta | `feature-settings` (`SettingsPages`, `SettingCatalogue`, `CatalogueSection` and ~30 hand-written sections); item-by-item Lineage status in `docs/SETTINGS-LINEAGE.md`; stock-look plan `docs/SETTINGS-STOCK-LOOK.md` (PR 171, plan only). PRs 109 (open in place), 116, 128-130, 137, 154, 156; settings store backend `service-settingsstore` (PR 182); theme PR 183 |
| Gaps | 1. The stock frame (side nav + toolbar + 4-column grid first page) is not built; Betta still shows its stacked page list. 2. Theme: move to spec 59's newer dark set. 3. Reopen-last-section-within-an-hour rule. 4. About 14 of 65 sections exist; Guardian, tracking, hands, controller, capture and mouse sections wait on runtime backends (SETTINGS-LINEAGE.md "blocked" rows). 5. No search bar over the nav. |

## Over-game overlay

| | |
| --- | --- |
| Stock | VrShell's second shell program (`:Overlay`), its own frame loop and flow controller: OS dialog, exclusive dialog, keyboard (draggable), Guardian, desktop, non-modal, assistant. The runtime decides which client may draw over an app. |
| Specs | 31, 33, 35 (system button), 42 (flows, focus), 19 and 53 (pause panel) |
| Values | No sizes of its own: it shows the same panels (spec 59 section 4: pause 800 × 500); pause layout numbers spec 53 |
| Betta | `core/OverlayFlow`, `core/OverlayFlowController` (PR 85, unit-tested); Home overlay session `XR_EXTX_overlay` (PR 117, CI); pause panel `feature-destination` (PRs 120, 152, 161); system-button routing (PR 157); docs `docs/OVERLAY.md` (PR 146), `docs/OVERLAY-FEATURES.md` (PR 104) |
| Gaps | 1. Never run over an app on a headset; needs Monado to accept the overlay session. 2. Flow controller not wired to a host or to focus events. 3. System-button hand-off not built end to end. 4. Hands affordance and recenter-on-hold: none. |

## Guardian setup UI

| | |
| --- | --- |
| Stock | `com.oculus.guardian` (no layouts of its own): it builds each setup step as a system dialog and publishes it; VrShell shows it through SystemUX's dialog panel and forwards the button back. Routes `systemux://guardian/setup`, `systemux://guardian/update_state` (wake-up broadcast), `systemux://dialog/guardian`. Boundary drawing and checking are Guardian's service, not the shell's. |
| Specs | 26 (Guardian settings), 44 (routing), 45 (setup dialogs end to end, state bits), 52 (Guardian SDK IPC) |
| Values | Dialogs: spec 59 section 8 (384 wide, newer-set corner 20, buttons 164); Guardian settings numbers spec 26 |
| Betta | `core/GuardianState` (PR 85), `core/PlayArea` (PR 177), `core/Playspace` + RootHelper `playspace` (PR 185, Monado drop 17), Home grip in STAGE (PR 186), `core/GuardianSetup` + `app/…/GuardianSetupFeature` setup flow and "Play area" panel (PR 188), boundary drawn in Home (PR 189); `docs/PLAYSPACE-LINEAGE.md` |
| Gaps | 1. Not headset-tested. 2. Boundary edge fade (spec 26 radii) not done. 3. The 5 cm grip-to-floor offset is a guess. 4. Guardian settings section (colour, sensitivity) waits on the Monado side. 5. Stock path (betta mode on Meta's OS) still blocked by VrShell's first-party check on the dialog panel (spec 45). |

## Sharing and capture

| | |
| --- | --- |
| Stock | SystemUX `…sharing.SharingPanelService` (800 × 500), route `systemux://sharing`; capture and cast are separate services (spec 54); file viewer 800 × 500 curved (spec 22). |
| Specs | 22 (panel, file viewer), 54 (cast and capture services) |
| Values | 59 section 7 (padding 24, four 84-tall tiles, 176 × 138 recent items) |
| Betta | `feature-sharing` (`SharingFeature`, `Captures`, `RecentCaptures`): v50 arrangement and Recent grid (PR 176), root screen grab for Photo/Video on Lineage (PR 180), cast to browser via Horizon on stock (PR 145); `feature-files`; `docs/SHARING.md` |
| Gaps | 1. Lineage capture is a side-by-side lens-warped screen grab, not stock's one-eye undistorted capture. 2. Casting to a TV: parked. 3. Live stream: not built (account-bound in stock). 4. Recent item strip sizes and corner from spec 59 not yet checked against PR 176. |

## Notifications and toasts

| | |
| --- | --- |
| Stock | SystemUX `…notifications.NotificationsPanelService` (800 × 500), route `systemux://notifications`; toasts on the bar's 420-wide toast layer; VrShell's notification library decides which toasts show (spec 49's blocking order). |
| Specs | 13, 49 |
| Values | 59 section 6 (list padding, row 64 min corner 16, toast card 368 wide corner 16) |
| Betta | `feature-notifications` (`BettaNotificationListener`, `NotificationHub`, `NotificationRules`, `NotificationsFeature`, `ToastFeature`, `ToastQueue`, unit-tested); access granted through root (PR 141); headless alerts service `service-alerts` (PR 181); `core/NotificationPrefs` |
| Gaps | 1. Row and toast sizes not yet matched to spec 59. 2. Toasts over a running app need the overlay (above). 3. Grouped-row slivers and the filter pill not built. |

## System dialogs

| | |
| --- | --- |
| Stock | SystemUX `…androiddialog.AndroidDialogPanelService`, routes `systemux://dialog/*` (catalogue in specs 18 and 44); 384 wide, a few custom kinds 384 × 750 and one 780 × 480. |
| Specs | 18, 44 |
| Values | 59 section 8; dialog sizes in STYLE-VALUES.md are the older set |
| Betta | `feature-dialogs` (`DialogFeature`, `dialog_view.xml`), `core/SystemDialog`, `core/SystemDialogCatalog`, `core/Dialogs`; v50 arrangement (PR 172, fix 178), own panel in Home (PR 175); `docs/HOME-DIALOGS.md` |
| Gaps | 1. Uses the older set (corner 12, buttons 154); stock on a Quest 1 is corner 20, buttons 164. 2. Lineage dialogs from plain Android apps still draw flat. |

## Keyboard

| | |
| --- | --- |
| Stock | VrShell's keyboard panel app (IME logic, no renderer; VrShell draws it), route `systemux://keyboard`; layouts per language in VrShell `res/xml/*_v4.xml` (newer set) or `_v3`. |
| Specs | 30 (behaviour), 38 (how it is drawn), 42 (draggable in the overlay) |
| Values | 59 section 9 (keys 48 × 46, gap 8, corners 8/16, Enter 85 wide, readout 48) |
| Betta | Home's own `xr-home/…/Keyboard.java` (drawn in Home); `core/services/Keyboard`; system input method `service-ime` (PR 193, `docs/SERVICE-IME.md`) |
| Gaps | 1. Home's keyboard key sizes and corners not matched to spec 59. 2. No per-language layouts. 3. Dictation, readout and typeahead: none. 4. Keyboard over a running app needs the overlay. |

## Small panels around these

| Panel | Stock | Specs | Betta | Gaps |
| --- | --- | --- | --- | --- |
| Quick settings | `…quicksettings.QuickSettingsPanelService`, 800 × 500 flat, `systemux://quick_settings` | 03, 14 | `feature-quicksettings`; mic mute (PR 138); headless state `service-quicksettings` (PR 191) | Meta toggles need root and Meta's store; hand tracking has no Lineage backend |
| Pause / destination | `…destinationui` panel, 800 × 500 | 19, 53 | `feature-destination` (PRs 120, 152, 161) | Shown only inside Home until the overlay works |
| Controller settings | `…controllersettings`, 384 × 384 curved | 21 | `ButtonMapping`, `ButtonMappingSection` | No calibration; no Lineage input path reads the mapping |
| App lock | Library menu + preference keys | 57 | Lock/Unlock in the menu (PR 126); `service-applock` (PR 195, open) | Re-auth dialog on Lineage |
| Captions, assistant, notification inspector, live stream | account- or cloud-bound | 23, 42, 49 | dropped on purpose | none (placeholders) |

## Order that unblocks the most

1. Theme to spec 59's newer dark set (touches every panel above at once).
2. Settings frame in the stock layout (PR 171 plan, values from spec 59).
3. Dialog and toast sizes to spec 59.
4. Overlay session on Monado, then pause, dialogs, toasts and keyboard over
   apps.
5. Guardian headset test (PRs 185-189) and edge fade.
