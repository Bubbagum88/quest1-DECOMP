# How far the SystemUX and VrShell specs are (2026-12-01, updated 2026-12-18)

Measured 2026-12-01 for the maintainer: "what percentage is it at". Firmware
`user-49845030443200410` (v50); SystemUX code 455910822, VrShell code
455911078. Counts are from the decompiles in `meta-apps/` and from
`libshell.so` of the same VrShell APK.

This measures **specs** (behaviour written down in our words, enough to write
Betta's code from), not Betta's code and not headset checks.

## The number

| Part | Specced | Method |
| --- | --- | --- |
| SystemUX | **about 97%** (14.5 of 15 parts; 99% weighted by code size) | the 15 panels Betta must replace, scored 0, 0.5 or 1 each |
| VrShell | **100%** (15 of 15 jobs) | the 15 jobs Betta Home must do, scored the same way |
| VrShell native code read | **decompiled 100%, read into specs under 5%** | all 10,633 functions of `libshell.so` decompiled (2026-12-13, `meta-apps/com.oculus.vrshell/native/libshell/`); specs read the parts found through its string index (spec 46 added the command tables and their handlers, spec 47 the geometry/desktop/layer code); the two small libraries `libshellhomeuxpanel.so` and `libvrshell_notifications.so` are read in full (spec 49) |
| **Both together** | **about 98%** (29.5 of 30) | |

How a part is scored: 1 = a spec describes all of its stock behaviour a user
or another app relies on; 0.5 = a spec covers some of it, or covers it with
open questions left; 0 = no spec (notes or a plan don't count).

## SystemUX: the panels

SystemUX is 20 panel apps (`com.oculus.panelapp.*`, 1,106 Java files of
Meta's own code; the rest of the APK's 8,686 files is libraries and generated
code). Five are Meta-only and Betta drops them (bottom table); the other 15
are scored.

| Panel | Java files | Score | Specs |
| --- | --- | --- | --- |
| Menu bar (AnytimeUI): pins, recents, toasts | 115 | 1 | 02, 04, 07, 12, 13, 60 |
| Library | 101 | 1 | 01, 15 |
| Notifications | 32 | 1 | 13 |
| Profile | 36 | 1 | 16 |
| Quick settings | 22 | 1 | 03, 14 |
| Settings | 301 | 1 | 08 (structure), 24 (catalogue), 25 to 28 (every kept section) |
| Android dialogs (system dialogs, permission and keyboard dialogs) | 113 | 1 | 18 |
| Destination UI (pause screen, home options, environment loading) | 99 | 1 | 19 |
| Control bar (the strip under each window) | 36 | 1 | 20 |
| Controller settings (mapping, calibration, dead zones) | 35 | 1 | 21 |
| Sharing (capture, cast) | 22 | 0.5 | 22; the cast service protocol not read |
| Virtual objects (mirror, portal door) | 22 | 1 | 23 (dropped) |
| App menu | 18 | 1 | 23 |
| File viewer (photos, videos) | 14 | 1 | 22 |
| Caption | 9 | 1 | 23 (dropped for now) |
| **Total** | **975** | **14.5 of 15** | 963 of 975 files weighted = 99% |

Dropped (Meta account, voice assistant, Meta's own testing):

| Panel | Java files | Why |
| --- | --- | --- |
| Assistant | 57 | Meta's voice assistant and wake word |
| Bug reporter | 42 | uploads reports and recordings to Meta |
| AUI internal settings | 12 | Meta's internal debug page |
| Notification inspector | 13 | Meta's internal debug page |
| Continuing education | 7 | Meta's tips |

### Settings sections

Superseded by spec 24, which reads the central item list (274 items in 60
section names): 36 sections kept (some in part), 23 dropped, 1 replaced.
The first triage, from the 65 class names only, is kept below for the record:

- **Needed (43)**: AllPermissions, AppLock, AppPermissionGroup,
  ApplicationPermissions, Applications, Bluetooth, Capture, ClosedCaptions,
  ColorCorrection, Controller, DevicePermissions, DeviceSecurity,
  DeviceStorage, Display, DoNotDisturb, Experimental, GuardianGeneral,
  GuardianRoomscale, Hands, HeadsetTracking, Hearing, Keyboard, Language,
  LibraryPersonalization, ManageSavedKeyboards, Mobility, Mouse,
  NotificationsMyApps, NotifsAppSpecific, QuestLink, SoftwareUpdate (as an
  information page: updates stay blocked), Sound, SystemAbout,
  SystemDeveloper, SystemPower, SystemTime, TextPersonalization,
  TextToSpeech, Theme, TrackedKeyboard, VirtualEnvironment,
  VirtualEnvironmentCustomization, Vision.
- **Dropped (22)**: AssistantVoiceActivity, AssistantVoiceStorage, Backup
  (Meta cloud), ConnectedServices, DeviceAccounts, DeviceAccountsCenter,
  EyeTracking and FaceTracking (Quest Pro), FitnessTrackerApp,
  GuardianMixedReality, PTC (Meta's beta channel), PhoneNotifs (needs Meta's
  phone app), PrivacyAudience, PrivacyBlockedUsers, PrivacyDataAndAnalytics
  (replaced by specs 09 and 10), PrivacyHideAppActivity,
  PrivacySafetyAndLegal, PrivacySocial, TipsSupport, VoiceCommands,
  VirtualWorkspaceDesk, YourActivityManage.

Specced so far: DeviceStorage (05) in full; Display (05 brightness, 06
backlight), SystemDeveloper and Applications (05, links only) in part. That
plus the structure (08) is the 0.2 above.

## VrShell: the jobs

VrShell's Java side is 142 files in `com.oculus.vrshell` plus 126 in its own
panels; nearly all its logic is in `libshell.so` (6.7 MB, 32-bit ARM,
stripped). Function count: 11,828 unwind-table entries (`.ARM.exidx`, 0x171a0
bytes / 8); that includes linked-in libraries (libc++ and others), so Meta's
own share is lower, not measured.

| Job | Score | Where it is described |
| --- | --- | --- |
| Hosting a panel (services, activities, first-party check) | 1 | spec 11 |
| Notifications and toasts service | 1 | specs 13, 49 (spec 49 the full toast-blocking order and the Link/XRSP check in `libvrshell_notifications.so`) |
| Panel socket wire protocol | 1 | specs 17, 46 (17 the bytes and the headset captures; 46 VrShell's own word tables read in full — every panel→VrShell and VrShell→panel word, arguments, which well-known panel types may send each, `configure`'s field order); only headset confirmations remain |
| Bar and well-known panels table | 1 | specs 12, 40 (spec 12 the socket messages; spec 40 the native side — the typed WellKnownPanelType table and the full `com.oculus.panelapp.*` service catalog, the dock composed by VrShell from control-bar + a multi-layer task bar + an overflow menu + AnytimeUI, and panel pose / `SetPanelTransform` / `distance_from_headset` placement); the per-vertex panel geometry math still native |
| Launching and routing (LAUNCH broadcast, navigation router, intents relay) | 1 | specs 29, 15, 44 (29/15 the Java side; spec 44 the native side — `ShellControl::BroadcastIntent::{Launch,Dialog,Guardian}` dispatches the broadcast by kind via the `intent_cmd` extra, and the shared `NavigationRouter` (`com.oculus.common.navigation`) parses `systemux://` URIs to destinations) |
| Home process and OpenXR session lifecycle | 1 | specs 31, 34, 36 (ShellEnv binds the home service; the exact messenger contract; ShellEnv is the render server that owns the OpenXR session and composits VrShell's panel swapchains) |
| Panel placement and compositor layers | 1 | specs 37, 47 (spec 37 the layer* commands, micro_ui quads, pose and the glass+cursor shader; spec 47 the pixel model — pixels per degree from `ro.ovr.displaydensity`, radius, layout scale — monitors and the side-by-side desktop, resize handles and limits, adaptability, saved sessions, and the OpenXR quad/cylinder/projection layers with their chained structs); left for a headset: the property defaults and the order of the four resize limits |
| Input: pointer, controllers, hands | 1 | spec 39 (VrShell owns all pointing — controllers, hands, gaze, pinch — via Meta's ISDK Ray/Poke interactors over a Shaka hit-testable scene graph; a layer opts in with `layerHittestable`; the panel only ever gets `focusStateChanged`/`inputFrame`/`layeredInput <layer> <x> <y> <id> <state> ...`; cursors are VrShell's own assets); the per-hit-testable score function is native, not read |
| Over-game overlay (`:Overlay`) | 1 | specs 31, 33, 42 (31/33 the Java service and the compositor's client rule from strings; spec 42 the native side — `ShellOverlayApp` is a second shell program with its own frame/submit loop and an `OverlayFlowController` of typed flows: os/exclusive dialog, keyboard (OverlayDraggable), guardian, desktop, non-modal, assistant; `setOverlayInputFocus`, OVERLAY_HANDS_AFFORDANCE, Process_OverlayCommand); the compositor's own overlay-client gate is still runtime-side |
| Environment (ShellEnv swapchain) | 1 | specs 36, 41, 48 (spec 36 ShellEnv is the render server and the `shellenvipc` RPC surface; spec 41 how the environment is chosen and loaded — each home is a `apk://com.oculus.environment.prod.<name>/assets/scene.zip` package, selected by preference, validated into an EnvironmentIR, app-overridable, sideloads skip entitlement; spec 48 the file: scene.zip = `_WORLD_MODEL.gltf.ovrscene`, a zip of a glTF 2.0 model with ASTC KTX textures, plus a 4-channel ambisonic `_BACKGROUND_LOOP.ogg`); ShellEnv's own loader code and the Clay `.scene` route not read |
| 2D app windows (DisplayResolverService, VrDesktop) | 1 | specs 29, 33, 43 (29/33 the display resolver and the framework's VrDesktop service; spec 43 the native desktop panel — `DesktopPanelApp`/`DesktopPanelController` hosts a reprojected Android app on a virtual display, launched by `vrdesktop://{pkg}/{activity}`, PanelState Background/foreground = pause/resume, and VrShell forces a SECURE layer for reprojected apps — which explains Betta's empty frame); the DesktopType set and exact resize math still native |
| Keyboard (IME and keyboard panel) | 1 | specs 30, 38 (both Java halves; the native panel app — IME logic, osk output, #main/popup layers — which carries no renderer, so VrShell draws it via spec 37); the JA/KO composition engines are new work, not a Meta read |
| Guardian setup flows and dialogs | 1 | specs 44, 45 (44 the routing + state side; 45 the setup dialogs end to end — Guardian's state bits (`SETUP_NEEDS_VERIFY` = 0x100), the `update_state` wake-up broadcast, Guardian building each `GuardianDialogType` as a custom system dialog published as `PendingGuardianDialogDefinition`, VrShell showing it through SystemUX's `AndroidDialogPanelService`, the button `action` back via `ForwardDialogResult` to `GuardianSetupStateMachine::HandleResult`); Guardian's own boundary painting is the Guardian service's, not the shell's |
| System dialogs (`com.oculus.systemdialog`) | 1 | specs 18, 44 (spec 18 the Java side; spec 44 the native side — `SystemDialogController` with typed dialogs, `IsSystemDialog`, modal vs `SystemDialogForNonModalHost`, launch gating via `SetLaunchCheckSystemDialogPendingLaunch`, the full `systemux://dialog/*` catalog, rendered by `AndroidDialogPanelService`) |
| Being the home (runtime's `start_shell`, signature checks) | 1 | specs 32, 33, 35 (ShellEnv is Android's HOME activity and binds VrShell; what the runtime sends VrShell; the runtime's Oculus-button / start_shell path, read) |
| **Total** | **15 of 15** | |

Left out as unneeded: Meta's video player, dogfood, debug and test panels,
dump services, device-config and assistant receivers.

## What blocks the rest

1. **Native reading.** Six of VrShell's ten zero rows live in
   `libshell.so`. Reading them needs `libshell.so` in Ghidra (a full
   decompile is now in `meta-apps/com.oculus.vrshell/native/libshell/`, 2026-12-13) and time; it is most of the remaining work.
2. **The xr-probe logs** from the headset (betta-quest #8): which private
   OpenXR extensions a non-Meta app gets decides how the overlay and home
   rows are specced.
3. **This repository is public** and holds about 31,800 decompiled Meta
   files. Specs are our own words; the decompile is the risk. The maintainer decides
   the visibility.

## Order of work

1. Finish spec 17 (PR #30, owned by the Rewrite-SystemUX thread).
2. SystemUX Java panels, one spec each, largest first: Android dialogs
   (spec 18, done), Destination UI (spec 19, done), Control bar (spec 20, done), Controller settings (spec 21, done), Sharing (spec 22, cast part open),
   File viewer (spec 22, done), App menu, Virtual objects, Caption (spec 23, done). What is left in
   SystemUX is the cast service's protocol (Settings is done: specs 24 to 28).
3. Settings: confirm the triage above by reading, then the needed sections
   in batches of about eight.
4. VrShell Java side: launching and routing, DisplayResolverService,
   keyboard, system dialogs, the overlay service's Java half.
5. VrShell native, with Ghidra: placement and layers, input, the bar's
   placement, Guardian flows, session lifecycle.
6. VrDriver: how the runtime starts the home (`start_shell`).

Rough size: steps 2 to 4 are about 20 specs of the size already written;
step 5 is the long one.

Rerun this count when a spec lands: update the score in the table, and the
totals.
