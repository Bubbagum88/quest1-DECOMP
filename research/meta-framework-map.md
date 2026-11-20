# What Meta changed in Android's framework (Quest 1, firmware 49845030443200410)

Notes from decompiling the stock `/system/framework` jars with jadx 1.5.1
(2026-11-20). Only names and behaviour are written here: no decompiled code,
and the jars themselves stay off GitHub. Purpose: know what a LineageOS
system must provide before Meta's VR apps and services can run on it (route
2, research only), and what an open replacement has to cover (route 3).

## How Meta's code is wired in (read from the stock image)

| Hook | Stock setting | Standard AOSP mechanism? |
|---|---|---|
| `com.oculus.os.platform.jar` | On `BOOTCLASSPATH`, before `framework.jar` (`/init.environ.rc`); also a shared library (`etc/permissions/com.oculus.os.platform.xml`) | Yes (`PRODUCT_BOOT_JARS`), but it must be on the boot class path, not only a library |
| `com.oculus.os.platform-res.apk` | Loaded by the framework's own `AssetManager` (path hard-coded in Meta's `AssetManager`) | **No**: a framework patch |
| `oculus-system-services.jar` | First on `SYSTEMSERVERCLASSPATH` | Yes (`PRODUCT_SYSTEM_SERVER_JARS`) |
| 31 Meta system services | Started by AOSP's own `StartDeviceSpecificServices` from the framework-res array `config_deviceSpecificSystemServices` | **Yes**: an overlay of that array is enough to start them |
| Features | 13 `oculus.*` feature XMLs in `etc/permissions` (`oculus.hardware.standalone_vr`, `oculus.software.guardian`, `handtracking`, `xrsp`, `license_management`, ...) | Yes (copy files) |
| Privileged permissions | `privapp-permissions-oculus.xml`, sysconfig `oculus-*.xml` (doze allowlist, hidden-API allowlist, bugreport, backup transport) | Yes (copy files) |

The 31 services in that array: `com.android.server.am.AppQuirksService`,
`com.android.server.wm.OculusWindowManagerService`, and in `oculus.internal`:
AngleDefaultsServiceA10, AppInfoRetrieverService, Aui4AManagerService,
BatteryDrainService, DefaultImeSelectionService, DumpsysProxyService,
FanMonitorService, FbPermissionCheckerService, IdleShutdownService,
LicenseManagerService, LockscreenService, OsUpdateMonitorService,
PrivacyIndicatorManagerService, RemoteControlService, RuntimeIpcHelperService,
SettingsProxyService, ShutdownService, SuspendResumeStatsService,
SystemResourceService, VrAccountManagerService, VrDesktopService,
VrFocusHelper, VrPowerManagerService, VrsRewindSettingsService,
SystemUIRenderService, and four telemetry schedulers. All extend Meta's
`oculus.internal.OculusSystemService` (itself an AOSP `SystemService`).
`OculusTaskOrganizer` is an empty stub on Android 10 ("...A10").

## Where AOSP code itself was changed

Counted by files that name Meta symbols or strings. Changes without a Meta
name (pure behaviour edits) are not caught by this, so these are a floor.

**services.jar: 59 AOSP classes.** The groups that matter:
- **VR device checks:** `WindowManagerService`, `RootActivityContainer`,
  `TaskSnapshotController`, `OomAdjuster` read feature
  `oculus.hardware.standalone_vr` and change behaviour on it.
  `Vr2dDisplayResolver` (new class in `wm`) binds Meta's
  `com.oculus.Vr2dDisplayResolverService`, guarded by
  `com.oculus.permission.BIND_VR2D_DISPLAY_RESOLVER_SERVICE`: this is how 2D
  apps get their virtual displays in VR.
- **VrShell as the home:** `ActivityRecord`, `ActivityManagerService`,
  `AppErrors`, `ConnectivityService` name `com.oculus.vrshell`.
- **System dialogs rendered in VR:** the ANR, app-error and shutdown dialogs
  (`AppErrorDialogDelegate`, `AppNotRespondingDialogDelegate`,
  `ShutdownThread`) send `com.oculus.os.RenderCommand*` payloads instead of
  drawing a 2D dialog. Many other services use `com.oculus.systemdialog.*`.
- **Keys:** `PhoneWindowManager` has Meta key handling (`OculusBehavior`,
  `OculusKeyPress*`, bug-report intent).
- **Licensing:** `PackageManagerService` calls `com.oculus.os.LicenseManager`
  (feature `oculus.software.license_management`); `UserManagerService` and
  `PackageInstallerService` have Meta permissions
  (`UPDATE_SECURITY_PRINCIPAL`, `INSTALL_DOWNGRADED_PACKAGES`,
  `INTERACT_ACROSS_USERS`).
- **Power/thermal:** `BatteryService`, `ThermalManagerService` send
  `com.oculus.intent.action.battery_overheat` / `external_temp_overheat_warning`;
  `DevicePolicyManagerService` has `OculusAutoSleepTime`.
- **Process rules:** `ProcessList` broadcasts
  `com.oculus.action.THIRD_PARTY_PACKAGE_STARTED` (to `com.oculus.ocms`);
  `ActivityManagerService` has a "reserved core" (`com.oculus.reserved_core.enabled`,
  `USE_RESERVED_CORE`) and `SET_FOREGROUND_PANEL_SERVICE`.
- **Link/USB:** `UsbDeviceManager` checks `oculus.software.xrsp` (Link streaming).
- Telemetry: `PermissionStateLogger` (face/eye tracking permission events).

**framework.jar: 17 AOSP classes**, in every app's process:
- **`ActivityInfo` has a new field `oculusActivityType`**, written into its
  Parcel. `PackageParser` sets it from intent categories, and also reads
  Meta manifest metadata (`com.oculus.copyable`, `dont_kill_dep`, `extlib`,
  `gpu_debuggable`, `persistent_service`). `ServiceInfo` and
  `ApplicationInfo` have `oculusServiceType` / `oculusExtLib`. This is how
  the system tells VR activities from 2D ones. **Meta's apps that read these
  fields would fail on an unmodified framework** (no such field).
- App quirks: `ActivityThread`, `ContextImpl`, `ViewRootImpl`,
  `ManifestConfigSource` and a new `android.app.OculusAppQuirkDetector` apply
  per-app fixes (`com.oculus.os.AppQuirks`; `debug.oculus.quirks.*`).
- `PackageManager` declares `oculus.hardware.standalone_vr`/`_ar`,
  `oculus.software.ar`, `license_management`; `AppOpsManager` adds app ops
  for `ACCESS_MR_SENSOR_DATA`, `EYE_TRACKING`, `FACE_TRACKING`;
  `GraphicsEnvironment` reads `com.oculus.sbcpath`; `AssetManager` loads
  `com.oculus.os.platform-res.apk`.

**Native (earlier notes):** `libandroid_runtime` and `audioflinger` link
Meta's `libosutils`.

## What this means

- **Route 1 (stock-based ROM):** none of this matters; it is all there.
- **Route 2 (Meta's stack on LineageOS):** the easy half is standard
  (boot jar, system-server jar, the services array overlay, XML files).
  The hard half is re-creating the AOSP edits in LineageOS's
  `frameworks/base`: at least `oculusActivityType` and the other new fields
  (with the same Parcel layout), the PackageParser metadata, the
  platform-res asset path, the Vr2dDisplayResolver binding, the VR-dialog
  paths and the `standalone_vr` behaviour switches. Each is small, but
  there are 76+ files and the exact behaviour has to be read out of the
  decompiled code. Not started; research only (the maintainer, 2026-11-20).
- **Route 3 (open VR stack):** the list above is the checklist of what
  Android has to do differently on a VR headset: VR versus 2D activities,
  2D apps on virtual displays, a VR home instead of a launcher, system
  dialogs drawn in VR, headset keys, thermal warnings. None of it needs
  Meta's names; an open stack needs its own version of each.

## Next steps
1. Read `Vr2dDisplayResolver` and `getOculusActivityTypeFromCategory`
   closely: these two decide how VR and 2D apps run, and both route 2 and
   route 3 need them.
2. List what the 31 services call in AOSP that AOSP 10 doesn't have
   (anything missing would stop them loading on LineageOS).
3. Same pass over `libosutils` and the native libraries that link it.
