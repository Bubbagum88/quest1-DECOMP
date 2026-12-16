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
  decompiled code. Not started; research only (maintainer, 2026-11-20).
- **Route 3 (open VR stack):** the list above is the checklist of what
  Android has to do differently on a VR headset: VR versus 2D activities,
  2D apps on virtual displays, a VR home instead of a launcher, system
  dialogs drawn in VR, headset keys, thermal warnings. None of it needs
  Meta's names; an open stack needs its own version of each.

## How an app is classed as VR or 2D (read 2026-11-20)

`PackageParser` sets `ActivityInfo.oculusActivityType` from the activity's
intent-filter categories:

| Category | Value |
|---|---|
| none of these | 0 |
| `com.oculus.intent.category.VR` | 1 (VR) |
| `com.oculus.intent.category.TV` | 2 |
| `com.oculus.intent.category.AR` | 3 |
| `com.oculus.intent.category.MR` | 4 |
| `com.oculus.intent.category.2D` | 5 (forced 2D) |

Several categories log a warning; the last one wins.

`oculus.internal.app.VrosPackageTypeHelper.isVrActivity` decides VR in this order:
1. Type 1 means VR, and type 5 means 2D.
2. Next, the old Gear VR metadata on the activity or application:
   `com.samsung.android.vr.application.mode` = `vr_only` or `dual`.
3. Last, a package-manager query for activities in that package that carry
   category VR.

The PMS resolver activity is marked type 1.

**For route 3:** everything except the parceled field can be done by
ordinary package-manager queries (category plus metadata) from a privileged
app. No framework change is needed to tell VR apps from 2D apps. Only Meta's
own apps need the field itself.

## How a 2D app gets a panel (read 2026-11-20)

1. `ActivityStarter` calls `Vr2dDisplayResolver.resolveDisplayIfNeeded` on
   every start. The resolver exists only when the device has the feature
   `oculus.hardware.standalone_vr`.
2. The resolver does nothing in these cases:
   - the launch comes from a VR activity of the same package
   - the target is VR (unless DeviceConfig `vros:app_model`
     `resolved_vrui_activities_in_2d` lists it)
   - a display other than 0 was asked for
   - the target is `noDisplay`
3. A launch that wasn't started from an activity goes to the display where
   the caller already has an activity.
4. Otherwise the resolver wraps the launch in a PendingIntent and sends it
   to the service named by the platform-res string
   `config_vr2dDisplayResolverService` =
   `com.oculus.vrshell/.DisplayResolverService`. That service must hold
   `com.oculus.permission.BIND_VR2D_DISPLAY_RESOLVER_SERVICE`.
   - With no resolver service, the activity launches on display 0 and a
     warning is logged.
5. VrShell's `DisplayResolverService` sends the launch to VrDesktop (the
   panel in `apk://com.oculus.vrshell.desktop`, inside VrShell), passing a
   `displayCallbackId`. Panel activities with a known display get that
   display at once.
6. VrDesktop asks the system service `VrDesktopService` for a container.
   `VrDesktopContainer` then does three things:
   - creates a `VirtualDisplay` on the Surface the shell passes in, with
     flags 269 = PUBLIC | SECURE | OWN_CONTENT_ONLY |
     DESTROY_CONTENT_ON_REMOVAL
   - calls `WindowManager.setShouldShowIme(displayId, true)`
   - injects input with `InputEvent.setDisplayId` and
     `InputManager.injectInputEvent`
7. The display id comes back to the framework, which sends the
   PendingIntent again with `ActivityOptions.setLaunchDisplayId` and the
   background-start allowlist.

**For route 3:** steps 6 and 7 use only APIs that AOSP 10 already has (the
same calls work on LineageOS 17.1 unmodified). Here is what an open VR home
needs to show 2D apps:
- privileged or platform-signed access (`createVirtualDisplay` with a
  Surface, `INJECT_EVENTS`)
- launches with `setLaunchDisplayId`
- the Surface drawn as a quad by the compositor

The only framework patch is the hook in `ActivityStarter`, which catches
2D launches that *other* apps start (links, share sheets, notifications).
It is one call site plus a small resolver class, and it can be written
from this description without Meta's code.

Other `standalone_vr` switches seen:
- `RootActivityContainer` always takes the focused stack from display 0.
- `WindowManagerService` never holds the screen-on wake lock.

## Where VR rendering and tracking live (first look)

`/system/priv-app/VrDriver` holds the runtime:
- `com.oculus.vrruntimeservice.VrRuntimeService`
- `com.oculus.vrapi.TrackingService`

Its native libraries include:
- `libvrruntimeservice.so`
- `libvrapiimpl.so` (the compositor/VrApi side)
- `libtrackingservicehost.so`
- `libtrex_*` plugins (haptics, keyboard tracking)

Apps load `/system/lib*/libvrapi.so`, which talks to that service. This is
the part route 3 replaces with Monado; it has not been read yet.

## Next steps
1. (Tracking side done 2026-11-30: see [tracking-map.md](../tracking/tracking-map.md).)
   Read VrDriver's service interfaces (what `libvrapi` asks of the
   runtime, and how tracking gets camera and IMU data from the vendor
   side). This decides what Monado needs from the kernel and HALs.
2. List what the 31 services call in AOSP that AOSP 10 doesn't have
   (anything missing would stop them loading on LineageOS).
3. Same pass over `libosutils` and the native libraries that link it.

## Detailed maps (2026-12-16)

The services, the `services.jar` edits and the client library now have
per-item references with the Betta or Lineage piece that replaces each:
[framework-system-services.md](specs/interfaces/framework-system-services.md),
[framework-services-jar.md](specs/interfaces/framework-services-jar.md),
[framework-platform-library.md](specs/interfaces/framework-platform-library.md),
and the generated [framework-index.md](specs/interfaces/framework-index.md).
