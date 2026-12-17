# Meta's edits to AOSP services.jar, and framework-res values

What Meta changed inside Android's own `system_server` code
(`/system/framework/services.jar`) and the Meta values in
`framework-res.apk`, grouped by job, with what our LineageOS build does
instead. Our own words; no Meta code. Complements
[meta-framework-map.md](../../meta-framework-map.md) (which counted the
edited classes and already explains the 2D display resolver and VR/2D
classing) and [framework-system-services.md](framework-system-services.md)
(Meta's own services these edits call).

## Source

- Firmware `user-49845030443200410` (Quest 1, v50). Framework jars carry no
  versionCode.
- Read: stock `services.jar` and `framework-res.apk` from the maintainer's
  2026-11-17 dump of `/system/framework`, decompiled with jadx 1.5.1 on
  2026-12-16 (`PhoneWindowManager` again with `--show-bad-code` and
  `--no-replace-consts` for its key path and resource ids). The decompile
  is not in this repo; it can be rebuilt with jadx from the same file.
- Resource names: jadx prints `services.jar`'s resource ids with AOSP's
  names, which are wrong where Meta added resources (for example the panic
  behaviour id prints as `config_lidKeyboardAccessibility`). Ids were
  resolved against the stock `framework-res.apk`'s `public.xml`
  where it mattered; where that was not done the line says *inferred*.
- Not read: `framework.jar` again (see meta-framework-map.md), native
  framework libraries, kernel. Nothing here was tried on a headset.

## How many files

A text search for Meta names finds 69 AOSP classes in `services.jar` plus a
bundled `com.oculus.systemdialog` library (27 classes). 24 of the 69 are
false matches: jadx printed a shared string constant (`"list"`, `"title"`)
as a field of the systemdialog library. That leaves **45 classes with real
edits**. The systemdialog library itself has no caller in `services.jar`
(*inferred*: it is the JSON dialog model VrShell's `dialog show` command
uses, shell spec 44/46, linked in but unused here).

## 1. Launch routing and the home

| Where | What it does | Ours |
|---|---|---|
| `ActivityStarter.startActivityUnchecked` | After launch params are worked out, asks `Vr2dDisplayResolver.resolveDisplayIfNeeded(intent, starting, source, params)`. True = the resolver took the launch (it will re-send it with a display id), so the start returns 0 at once. False = carry on, using the display the resolver may have put in the params | Stream 6: one call site + our resolver class |
| `Vr2dDisplayResolver` (new) | Only created when feature `oculus.hardware.standalone_vr` exists. Binds the service named by `config_vr2dDisplayResolverService` (platform-res) = `com.oculus.vrshell/.DisplayResolverService`, one per user (start/unlock/cleanup user hooks in `ActivityTaskManagerService`). Listens to DeviceConfig namespace `vros:app_model` (key for VR activities forced into 2D). Interface `com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverService.onResolveDisplay` with callback `onCancellable` / `onResult`. Rules: meta-framework-map.md "How a 2D app gets a panel" | Stream 6 resolver; the service is Betta (stream 2) |
| `ActivityTaskManagerService`, `WindowManagerService`, `LaunchParamsController` | Remember one "VR 2D display id" (`setVr2dDisplayId`, default -1). When set, launches with no display preference go to that display | Stream 6 if we keep a default 2D display; otherwise not needed |
| `RootActivityContainer` | On a VR device the focused stack is always taken from display 0; home may start on display 0 or the VR 2D display | Stream 6 (keeps Betta Home focused while panels live on virtual displays) |
| `ActivityRecord` | The default VR home is `com.oculus.vrshell/.MainActivity`; that activity launched as singleTask is treated as the VR home | Overlay/patch: Betta Home's component |
| `AppErrors.createAppErrorIntentLocked` | "Report" from a crash opens `com.oculus.vrshell/.MainActivity` with data `systemux://bug_report` | Drop (no Meta bug reports) or point at Betta |
| `ConnectivityService.startCaptivePortalAppInternal` | A Wi-Fi captive portal opens in VrShell: broadcast `com.oculus.vrshell.intent.action.LAUNCH` to `com.oculus.vrshell` with `intent_data=systemux://captive-wifi-portal`, `uri=ovrweb://webtask?uri=http%3A%2F%2Fclients3.google.com%2Fgenerate_204`, `blackscreen=false` | Stream 6: send Betta a launch for a browser panel instead |
| `ProcessList` | When a non-system app's process starts, broadcasts `com.oculus.action.THIRD_PARTY_PACKAGE_STARTED` (data `package:<name>`) to `com.oculus.ocms`'s user, permission `com.oculus.permission.RECEIVE_…` (cut off in the decompile) | Drop (OCMS store bookkeeping) |
| `PackageManagerService` | `com.oculus.ocms` may act as profile/device owner for some checks; the resolver activity is marked VR (type 1) | Drop the OCMS rule; keep the resolver marking only if our resolver needs it |

## 2. Keys (PhoneWindowManager)

- One **system key handler** may register (through Meta's
  `OculusWindowManager` service, permission
  `com.oculus.permission.HANDLE_SYSTEM_KEYS`; see
  [framework-system-services.md](framework-system-services.md) §2).
- The Oculus button arrives as **key code 125** with input source
  `SOURCE_VR_REMOTE` = `0x65430102` (1698898178). Code 125 is AOSP's
  `KEYCODE_FORWARD`; only the source makes it the Oculus button.
- In `interceptKeyBeforeQueueing`:
  - if framework-res `config_allKeysAreSystemKeys` (stock **false**) is true,
    every key goes to the handler first;
  - otherwise the Oculus button and the volume keys (24 up, 25 down) go to
    the handler after Meta's own handling; if the handler returns true the
    key is not passed to apps.
- Oculus button presses are counted. With `config_oculusPanicBehavior`
  = **1** (stock), **4 presses** within the multi-press timeout, when the
  bug reporter gatekeeper is on, trigger "panic press": go home and send
  the bug-report intent from `com.oculus.os.BugReporter` instead of the
  normal home intent.
- **Ours:** stream 6 adds the handler hook (same rules) to Lineage's
  `PhoneWindowManager`; Betta Home is the handler. Our input path (Monado
  and the controller service) must deliver the Oculus button as code 125
  with that source, or the patch matches our own code. The panic press is
  dropped (it only opens Meta's bug reporter).

## 3. System dialogs drawn in VR

`system_server` builds these dialogs in two ways. If a renderer app has
claimed the type on Meta's `SystemUIRenderService`, it sends the payload
there (types and payloads: [framework-system-services.md](framework-system-services.md) §31).
If not, it shows Meta's `VrAlertDialog`: a normal Android dialog window that
draws itself in VR through the native library `libvrui_jni` and pauses the
app behind it.

| Dialog | Where | Render-service answers -> action |
|---|---|---|
| App crashed | `AppErrors` picks `AppErrorDialogDelegate` when APP_ERROR is supported, else `AppErrorDialog`. Shown only when crash dialogs are on (`show_first_crash_dialog` global, `show_first_crash_dialog_dev_option` secure, or a repeat crash) | RESTART, FORCE_QUIT_AND_REPORT, FORCE_QUIT, APP_INFO, MUTE, CANCEL. The report button shows only with gatekeeper `oculus_bugreport_service_enabled` |
| App not responding | `AppNotRespondingDialogDelegate` / `AppNotRespondingDialog` | FORCE_QUIT, WAIT, WAIT_AND_REPORT |
| Power off / restart | `ShutdownThread.shutdownInner` with confirm: render service RESTART_SHUTDOWN first, else a `VrAlertDialog` (window type 2009, Shut down / Restart / No) | SHUTDOWN -> shut down, RESTART -> reboot, CANCEL -> nothing, anything else -> the fallback dialog |
| Shutting down | `ShutdownThread` progress through RESTART_SHUTDOWN_IN_PROGRESS (title, message, progress) | none |
| Wait for debugger | `ActivityManagerService` uses a `VrAlertDialog` | - |

framework-res values: `config_oculusBlackScreenShutdownDelay` = **3000** ms,
`config_oculusBlackScreenTransformLevel` = **1000**,
`config_oculusBatteryShutdownHandling` = **true**,
`config_oculusDeprecatedTargetDialogEnabled` = **false**.
`config_oculusSystemDialogPackages` = `com.oculus.os.clearactivity`,
`com.oculus.os.vrusb`, `com.oculus.vralertservice` (*inferred*: apps allowed
to show system dialogs).

**Ours:** stream 6 keeps the render-service contract and the
`canExecuteCommand` check, so Betta's feature-dialogs registers for all five
types. With no client the AOSP 2D dialogs appear on display 0 (there is no
`libvrui_jni` on our image), which Betta must then show as a panel, so the
client is the path to make work.

## 4. Power, thermal, sleep

| Where | What | Ours |
|---|---|---|
| `BatteryService.shutdownIfOverTempLocked` | Battery hotter than the shutdown limit: with a Meta framework bool on (*inferred* `config_oculusBatteryShutdownHandling`, true) it broadcasts `com.oculus.intent.action.battery_overheat` to the current user **instead of shutting down** at once; otherwise AOSP's shutdown request | Betta service-alerts listens for the same action; stream 8 must still shut down if nobody acts |
| `ThermalManagerService.sendBroadcast` | Thermal HAL temperatures at a throttling status: battery type (2) -> `battery_overheat`; CPU/GPU/skin and type 9 -> `com.oculus.intent.action.external_temp_overheat_warning`; both with extra `thermal_status` | Same broadcasts from our thermal service (stream 8), heard by service-alerts |
| `DevicePolicyManagerService` | An admin's maximum time to lock is also written to the settings key `autosleep_time` (seconds) | Keep only if we support device admins |
| `WindowManagerService` | On a VR device it never holds the screen-on wake lock for windows that ask to keep the screen on | Stream 6/7: the sleep state machine owns the screen |
| `DeviceIdleController` | `delayDoze(ms)` guarded by `oculus.permission.CONTROL_DEVICE_IDLE` | Drop unless our sleep work needs it |
| `PowerManagerService` | Keeps a 50-entry power event history for dumps | Drop |
| `ActiveServices` | A service whose `oculusServiceType` is 1 (manifest flag parsed by Meta's `PackageParser`) gets power hint 8 (launch boost) when it starts | Drop |
| `OomAdjuster` | On a VR device, a top-ish process that is not on the default display gets a higher scheduling group, and the top app on a non-default display gets oom adj 1 | Stream 6: keeps 2D panel apps responsive |
| `TaskSnapshotController` | No task snapshots on a VR device | Stream 6 (saves memory) |

framework-res: `config_oculusFullBatteryLevel` = **98**,
`config_oculusForceTheaterMode` = **true**, `config_oculusNightDisplay`
= **true** (`ColorDisplayService` keeps its own night-display handling,
including `night_display_color_temperature`).

## 5. Users, permissions, packages

| Where | What | Ours |
|---|---|---|
| `ActivityManagerService` | `setIsForegroundPanelService(on, component)` / `hasForegroundPanelService(uid, pid)`, needs `com.oculus.permission.SET_FOREGROUND_PANEL_SERVICE`: a panel's service counts as foreground (also reported to usage stats) | Stream 6 if Betta panels run in separate apps; Betta's own panels are in-process |
| `ActivityManagerService` | Background audio: playback allowed with `com.oculus.permission.PLAY_AUDIO_BACKGROUND`, recording with `RECORD_AUDIO_BACKGROUND`, or for all when `persist.ovr.bgaudio.allow` is true; settings key `xros_audio_enable_background_audio_playback` read through the settings store | Stream 6 |
| `ActivityManagerService` | Meta-data `com.oculus.enable_strict_single_user` on an app; `com.oculus.permission.INTERACT_ACROSS_USERS` accepted like the AOSP permission in singleton checks; `ACCESS_MR_SENSOR_DATA` check | Drop multi-user extras; MR sensor later |
| `UserManagerService`, `AccountManagerService`, `UserController` | Accept `com.oculus.permission.INTERACT_ACROSS_USERS` alongside MANAGE/CREATE_USERS; licence "security principals" per user (`UPDATE_SECURITY_PRINCIPAL`) | Drop |
| `PackageManagerService` | Launch refused without a licence when feature `oculus.software.license_management` exists | Drop (feature not declared on our image) |
| `PackageInstallerService` | Downgrade installs allowed with `com.oculus.permission.INSTALL_DOWNGRADED_PACKAGES`, system, root or shell | Drop |
| `BroadcastQueue` | `com.oculus.permission.RECEIVE_BROADCASTS_IN_BACKGROUND` lets an app get implicit broadcasts in the background | Drop unless a ported app needs it |
| `NotificationManagerService` | `com.oculus.permission.STATUS_BAR_SERVICE` accepted in place of AOSP `STATUS_BAR_SERVICE` | Not needed: Betta is privileged and can hold the AOSP permission |
| `PermissionPolicyService` | Runtime permissions starting with `com.oculus` get their app op synced like AOSP ones | Only if we add our own runtime permissions |
| `PermissionStateLogger` | Logs eye/face tracking permission changes (`oculus_api_permission_state_event`) | Drop |
| `MediaFocusControl` | Gatekeeper `xros_audio_assist_forced_audio_focus` for the assistant | Drop |
| `UsbDeviceManager` | Link over USB when feature `oculus.software.xrsp` and `persist.ovr.usb.xrsp_enabled` | Later (Link) |

framework-res: `config_oculusFirstPartyAppList` = `android`, `com.android.`,
`com.facebook.`, `com.oculus.`, `com.oculusvr.` (package prefixes treated as
first party); `config_oculusTopCpuSetDevPackages` = RenderDoc command-line
packages (`org.renderdoc.renderdoccmd.arm64/arm32`,
`com.oculus.renderdoccmd.arm64/arm32`);
`config_oculusAppCompatibilityModelName` = `Quest`;
`config_oculusExcludedDirectoriesFromFilesFolderForFullBackup` = `UnityCache`;
`config_oculusShouldCleanupLocalTransportBackups` = true.

## 6. Display

- `DisplayDeviceInfo` sets a virtual display's density from its short side
  relative to 1080 px using the VR 2D display's default dpi (*inferred*
  intent: 2D panels get a consistent density at any size).
- AOSP `VrManagerService` / `Vr2dDisplay` are present and wired to the
  VR 2D display id above.
- **Ours:** Betta sets each panel's dpi when it creates the display
  (stream 2); no patch needed.

## Checklist for the stream 6 patch set

Must have for Betta on Lineage: the `ActivityStarter` resolver call and
resolver class; the `PhoneWindowManager` system key handler; the
`SystemUIRenderService` contract and the dialog delegates; VR home component;
battery and thermal overheat broadcasts; the `OomAdjuster`/`RootActivityContainer`
VR rules. Everything else in this file is drop or later.
