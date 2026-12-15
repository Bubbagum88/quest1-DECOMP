# 40: The bar and the well-known panels — the dock VrShell composes

Source: VrShell `com.oculus.vrshell` 455911078 (50.0.0.198.257), `libshell.so`; firmware `user-49845030443200410` (v50), as the text below says. The versionCodes are the ones in `tracker/versions.csv` for the apps named here; they were not re-read from the libraries.

Written 2026-12-04. Read from `libshell.so` (VrShell, 32-bit ARM) in Ghidra:
the well-known-panel service table (one function maps panel types to service
class names), the `WellKnownPanelType` strings, the dock-composition asserts
(`controlBarPanel`, `taskBarPanel` + `taskBarLayers`, `overflowMenuPanel`),
`isWellKnownApp`, the panel-pose names (`GetPanelPose`, `getPanelPose`,
`SetPanelTransform`, `distance_from_headset`, `Keyboard_followAnchor`), and
the full `com.oculus.panelapp.*` service and `systemux://` route catalogs.
This fills VrShell's "Bar and well-known panels table" job (spec 12 had the
bar's socket messages; this is what VrShell builds on the native side) and
adds to spec 37's placement. Behaviour only; the decompile was in a scratch
folder and is **not** in this repository. The exact placement/layout math in
the stripped bodies was not reversed; where a step is from a name or an assert
rather than code read line by line, it is marked.

## The one finding that matters

**The "dock" is not one app. VrShell composes it from several well-known
panels it holds by reference and places together.** VrShell keeps named
pointers to the control bar, the task bar (with its own layer set) and the
overflow menu, each a *well-known panel* of a known type, and assembles the
bar the user sees. So for Betta, replacing the dock means replacing this
composition — the set of panels and where VrShell puts them — not swapping one
"dock app."

## 1. Well-known panels: a typed table (read)

A panel can be an ordinary app or a **well-known panel** — a system panel
VrShell knows by a type, not by a package. `isWellKnownApp` /
`GetLaunchInfo().GetWellKnownPanelType()` tells them apart. The type is a
`WellKnownPanelType` enum; the members seen in asserts and branches:
`ControlBar`, `Browser`, `Desktop` (and the bar itself, AnytimeUI — see
section 2). VrShell branches on the type (e.g. `wellKnownPanelType ==
WellKnownPanelType::Browser`, `== Desktop`) to give that panel its special
treatment (placement, the 2D-window path of spec 33, etc.).

One function is the **table** that maps a well-known type to the Android
service class that implements it. The full `com.oculus.panelapp.*` service
catalog read from `libshell.so` — the system panels VrShell can host:

- The dock pieces: `controlbar.ControlBarPanelService`,
  `anytimeui.AnytimeUIAndroidPanelService`,
  `shellhomeux.ShellHomeUXPanelService`.
- Library and store: `library.LibraryPanelService`,
  `destinationui.DestinationUiPanelService`, `appmenu.AppMenuPanelService`.
- Settings: `settings.SettingsPanelService`,
  `quicksettings.QuickSettingsPanelService`,
  `controllersettings.ControllerSettingsPanelService`,
  `auiinternalsettings.AuiInternalSettingsPanelService`,
  `socialsettings.SocialSettingsTabletPanelService`.
- Notifications / dialogs: `notifications.NotificationsPanelService`,
  `androiddialog.AndroidDialogPanelService`.
- Profile / people / social: `profile.ProfilePanelService`,
  `people.BlendedPeopleTabletPanelService`, `parties.PartiesTabletPanelService`,
  `socialparties.SocialPartiesTabletPanelService`,
  `socialreauth.SocialReauthTabletPanelService`,
  `socialandroidbackpanel.SocialAndroidBackPanelService`.
- Messaging / calls: `messenger.MessengerTabletPanelService` (and
  `OculusMessengerTabletPanelService`, `CommunicatorTabletPanelService`),
  `messengercall.MessengerCallTabletPanelService`,
  `oculuscommunicatorcall.OculusCommunicatorCallTabletPanelService`.
- Content / tools: `fileviewer.FileViewerPanelService`,
  `caption.CaptionPanelService`, `sharing.SharingPanelService`,
  `virtualobjects.VirtualObjectsPanelService`,
  `assistant.AssistantPanelService`,
  `continuingeducation.ContinuingEducationPanelService`.
- The keyboard: `keyboardv...` (spec 38's `KeyboardPanelApp`).
- Dev/test (we drop these): `debug.ShellDebugPanelService` /
  `ShellDebugMultiInstanceService`, `dogfood.DogfoodPanelService`,
  `bugreporter.BugReporterPanelService`.

These are the panels a stock home shows. Betta needs its own equivalents for
the ones that matter (library, settings, quick settings, notifications,
dialogs, profile, keyboard) and can skip Meta's social/messaging/telemetry
panels.

## 2. The dock is a composition (read — the asserts)

VrShell holds the dock as separate well-known panels, each checked by name:

- **Control bar** — `controlBarPanel`, asserted non-null and
  `GetWellKnownPanelType() == WellKnownPanelType::ControlBar`
  (`controlbar.ControlBarPanelService`). The main bar strip.
- **Overflow menu** — `overflowMenuPanel`, also asserted to be a
  `ControlBar`-type panel: the overflow ("…") menu is served by the same
  control-bar app, as a second instance/surface, not a separate app.
- **Task bar** — `taskBarPanel` **and** `taskBarLayers`, asserted non-null
  together: the task bar has its own panel *and* a dedicated set of layers
  (spec 37's named layers), so it is drawn as several layers, not one quad.
- **AnytimeUI** — `anytimeui.AnytimeUIAndroidPanelService`: the Anytime UI
  the runtime's `start_aui` opens (spec 35), i.e. the quick bar summoned by
  the Oculus button. The `systemux://aui` route reaches it.

So the bar the user sees = control bar + task bar (multi-layer) + an overflow
menu that is another control-bar surface, with AnytimeUI as the summon-anywhere
form. VrShell owns these references and places them; `aui_bar_apps_pinned`
(spec 12, SystemUX's pref) feeds which apps pin into it.

## 3. Panels have a pose; sub-views are placed on them (read — the names)

Placement (the knobs, not the math):

- Every placeable panel has a **pose** VrShell computes: `GetPanelPose` /
  `getPanelPose`. A panel without one trips `GetPanelPose requested from a
  non-supported panel. Contact VrShell!` — so some panels (e.g. the bar
  pieces) are placed by VrShell and have no queryable pose of their own.
- `distance_from_headset` is the placement input (spec 37 section 3), and
  `Keyboard_followAnchor` shows a panel can follow an anchor (the keyboard
  tracks the focused panel).
- Within a panel, sub-views are placed by `UIOnPanelView#%d
  SetPanelTransform` — the micro_ui `*OnPanelView` quads of spec 37 section 2
  are positioned on the panel with a transform. `panelMesh` / `panelTransform`
  name the panel's own quad geometry and transform; the exact per-vertex build
  was not read (it is math with no strings).

## 4. systemux:// — the route catalog (reference, see spec 29)

The full `systemux://` route set is compiled into `libshell.so`; it is the
destination vocabulary VrShell and SystemUX navigate (spec 15, spec 29's
router). The dock-relevant ones: `home`, `aui`, `library`, `store`,
`settings`, `quick_settings`, `notifications`, `profile`, `people`,
`parties`, `messages`, `browser`, `remote_desktop`, `file`, `gallery`,
`sharing`, `controller`, `wifi`, `bluetooth`, `guardian`, `keyboard`,
`dialog`, `search`, `storage_manager`, `uninstaller`/`installer`. The full
list (~90 routes, e.g. `fitness`, `tv`, `retail_demo`, `health_and_safety_
video`, `avatareditor`, `ipd`, `unlockpattern`) is Meta's complete
destination map; Betta keeps only the routes it implements and drops the
account/social/retail ones. Routing is specced in 29; this is the catalog.

## For Betta

- **The dock is a set, not an app.** Betta Home composes its bar from its own
  panels — a control-bar strip, a task bar, an overflow menu, and a
  summon-anywhere quick bar (the AnytimeUI equivalent) — placed by Betta, the
  same shape as stock. This is the concrete target behind "replace the dock":
  stand up these pieces, then VrShell's dock is no longer needed.
- **Keep the well-known-panel idea, drop Meta's catalog.** A small typed
  table (library, settings, quick settings, notifications, dialog, profile,
  keyboard) is enough; the social/messaging/assistant/dev panels are Meta's
  and go. `isWellKnownApp` / a panel type is a clean way to give system panels
  special placement without hardcoding packages.
- **Placement contract:** a panel either has a pose Betta computes or is
  VrShell/home-placed (the bar pieces); sub-views sit on a panel via a
  per-view transform (spec 37). `distance_from_headset` and follow-anchor are
  the inputs worth copying.
- The `systemux://` route names are a good interop vocabulary if Betta wants
  deep links into its own panels; keep the ones Betta implements.

## Our deliberate changes

- Drop Meta's social, messaging, assistant, retail/demo and dev/dogfood/
  bug-reporter panels and their routes.
- No telemetry around panel show/placement (stock logs each).

## Headset checks

1. Open the bar and capture the socket (spec 17): confirm separate panels for
   the control bar, the task bar (its multiple layers) and the overflow menu,
   and that the overflow is a second control-bar surface.
2. Press the Oculus button for the quick bar and confirm it is AnytimeUI
   (`systemux://aui`, spec 35's `start_aui`).
3. Query `getPanelPose` for a free-floating panel vs a bar piece and confirm
   the bar pieces are home-placed (no own pose).
4. Move the keyboard's focus and confirm it follows the anchor
   (`Keyboard_followAnchor`).
