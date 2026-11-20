# How Meta's VR stack sits on Android (Quest 1, firmware 49845030443200410)

Written 2026-11-20 for the LineageOS effort
([Bubbagum88/lineage_device_oculus_monterey](https://github.com/Bubbagum88/lineage_device_oculus_monterey)).
Source: the stock `system.img`, extracted from the official firmware's `payload.bin`.
Each line says whether it was **read** from the image (init `.rc` files, VINTF
manifests, ELF `NEEDED` lists, APK contents, strings) or **inferred** from names.
No Meta files are stored in this repo.

## The short version

Meta's VR stack has three layers. Only the bottom one is in LineageOS's blob list.

| Layer | Where | In the LineageOS blob list? |
|---|---|---|
| 1. Vendor HALs: cameras, controllers, IMU, IAD, Meta's composer extension, clocks | `/system/vendor` | **Yes** |
| 2. Native system daemons: tracking, VrApi server, focus, mixed reality, calibration | `/system/bin` + `/system/etc/init` | No |
| 3. Privileged apps: VrDriver (the runtime), VrShell, SystemUX, Guardian, OCMS, Horizon | `/system/priv-app`, `/system/app` | No |

A LineageOS build therefore boots with the sensor and camera hardware *reachable*
through Meta's vendor HALs, but nothing on top of them uses that hardware.

## 1. Vendor HALs (read: vendor `.rc` files and VINTF manifest)

| HAL service (`/vendor/bin/hw/`) | Interfaces it registers | Notes |
|---|---|---|
| `vendor.oculus.hardware.sensors@1.0-service` | `android.hardware.sensors@2.0::ISensors`, `vendor.oculus.hardware.sensors@1.0::ICameraProvider`, `IControllerProvider`, `IImu` | **The tracking cameras, the controller link (SyncBoss) and the IMU all go through this one HAL.** Also makes `/data/vendor/misc/sensors/controllercal`. |
| `vendor.oculus.hardware.sensors@1.0-iad` | `vendor.oculus.hardware.sensors@1.0::IIad` | `class early_hal`, cpuset `tracking`. Inferred: IAD = the lens-distance (IPD) slider. |
| `android.hardware.graphics.composer@2.1-service.monterey` | standard `IComposer` 2.1 | `onrestart restart surfaceflinger`. |
| `vendor.oculus.hardware.graphics.composer@1.1-impl-monterey.so` | `vendor.oculus.hardware.graphics.composer@1.1` | Meta's extension to the composer. Uses `vendor.display.config`. |
| `vendor.oculus.hardware.catty@1.0-service`, `devicecert@1.0-service.monterey` | Meta HALs | Inferred: catty = serial/console bridge, devicecert = device certificate. |
| `vendor.oculus.hardware.clocks@1.0` | (library) | Linked by `vrapiserver`. |

`init.monterey.rc` (stock root, read) also sets up `/sys/devices/virtual/misc/syncboss0`
(the controller/IMU microcontroller) and starts cnss (Wi-Fi), adsprpcd, qseecomd,
pd-mapper, and the panel colour service `adjust_panel_colorspace`.

## 2. Native system daemons (read: `/system/etc/init/*.rc` and `NEEDED`)

| Daemon | Runs as | Talks to (from `NEEDED`) | Role (inferred from names and strings) |
|---|---|---|---|
| `trackingservice` | system, `uhid inet`, cpuset `tracking` | `vendor.oculus.hardware.sensors@1.0`, `…sensors_java@1.0`, `…graphics.composer@1.1`, `libtrackingengines.so`, `libtrackinginjection-service.so`, `libvrsensors-hidlwrapper.so`, FMQ | **Head and controller tracking (6DoF), Guardian.** Opens `/dev/uinput` (read: strings). Checks `com.oculus.permission.*TRACKING*`. |
| `vrapiserver` (`vrapi_svr`) | system | `vendor.oculus.hardware.graphics.composer@1.1`, `…clocks@1.0`, power 1.0/1.1, thermal 2.0 | Server side of VrApi: clocks, performance levels, thread priority (read: permission strings `SET_PERF_LEVEL`, `ALLOW_TID_MAXIMUM_PRIORITY`). |
| `mrsystemservice` | system, `camera`, cpuset `mrsystem` | `vendor.oculus.hardware.sensors@1.0`, `libmrengine.so`, `libcameramuxmodemonitor.so` | Mixed reality / passthrough from the tracking cameras. |
| `cameramuxmodeservice` | system, `camera` | `vendor.oculus.hardware.sensors@1.0` | Switches which client gets the cameras. |
| `calibrationserver` | system | `libvrsensors-hidlwrapper.so`, `libcalibrationstore.so` | Per-device sensor calibration. |
| `vrfocusserver` (`vrfocus`) | root | `libvrfocus_interface-cpp.so` | Which VR app has focus. |
| `runtimeipcbroker` | system | `libruntimeipcservice.so`, `libgui.so`, binder NDK | IPC between apps and the runtime. |
| `settingsserver` (`preferencesserver.rc`) | system, `class core` | `libpreferencesservice.so` | Backs `oculuspreferences`. |
| `xrspd` | system, `wifi inet net_admin usb`, `class core` | `libusbhost.so`, `libmdnssd.so`, `libxrspdhelper.so` | Inferred: Air Link / Link streaming over USB and Wi-Fi. |
| `vr_bootanimation` | graphics, `class core animation` | | VR boot animation (replaces AOSP's `bootanim`). |
| `cdxserver`, `perfstream`, `telemetry`, `gpuprofserver`, `voiceassistantserver` | system | | Supporting services. |

All of these are `/system` binaries built against Meta's own Android 10 system
libraries, not vendor blobs. They are not in the LineageOS blob list.

## 3. Privileged apps (read: APK names and contents)

| App | Native libraries inside (read) | Role |
|---|---|---|
| **VrDriver** (`com.oculus.systemdriver`) | `libvrapiimpl.so`, `libvrapilayers.so`, `libvrapi_trampoline.so`, `libtrackingservicehost.so`, `libgocompatibility.so`, `libloaderimpl.so`, `libtrex_haptics_server_plugin.so` | **The VR runtime.** Declares `com.oculus.vrruntimeservice` and `com.oculus.vrapi.TrackingService` (read: manifest). Apps load `/system/lib64/libvrapi.so` and `libopenxr_forwardloader.oculus.so`, which only forward into this APK. Inferred: the compositor/timewarp lives here. |
| MrServiceMonterey | `libmrservice.so`, `libopenxr_loader.so`, passthrough tuning | Mixed reality service on top of `mrsystemservice`. |
| VrShell | (input-method dictionaries) | The VR home shell and keyboard. |
| SystemUX | `libpanelappsdk.so`, `libappmenupanel.so`, … | Panels and menus (2D apps drawn in VR). |
| Guardian, VrLockscreen, VrAlertService, ReprojectedAndroidPanelApp, VrUsbApp | | Boundary, lock screen, alerts, 2D panel reprojection, USB. |
| OCMS, Horizon, Store, OSUpdater, NuxOta, UserServer2, IdentityManagement, DeviceAuthServer | | Account, store, updates, sign-in. Not needed to boot. |

## Open-source replacements (the maintainer's direction: rewrite it open, don't copy Meta's)

Meta's vendor HALs stay: they are the only way to reach the cameras, IMU and
controller link without rewriting SyncBoss and camera drivers too. Everything above
them gets replaced. Counterparts are named from what those projects publish;
none has been tried on a Quest 1 yet.

| Meta component | What it does | Interface it uses (read) | Open-source counterpart |
|---|---|---|---|
| `trackingservice` + `libtrackingengines.so` (head) | 6DoF head tracking from 4 cameras + IMU | `vendor.oculus.hardware.sensors@1.0::ICameraProvider`, `IImu`, FMQ | **Basalt** visual-inertial odometry, which Monado already integrates as its SLAM tracker. |
| `trackingservice` (controllers) | Controller 6DoF from IR LED constellation + controller IMU | `IControllerProvider` (via SyncBoss) | **Monado's constellation tracking** (its Rift S / WMR drivers track LED controllers), and openquest PR #2's optical+IMU tracker (draft, no valid poses yet). |
| VrDriver (`libvrapiimpl.so`), `vrapiserver` | VR runtime: frame timing, timewarp/compositor, perf levels | `vendor.oculus.hardware.graphics.composer@1.1`, `IComposer` 2.1, `clocks@1.0` | **Monado**: OpenXR runtime with its own compositor, and an Android build. Needs a Quest 1 display path (direct composer or SurfaceFlinger layer). |
| `libvrapi.so` / VrApi apps | Old Oculus Mobile SDK API | forwards into VrDriver | None. VrApi apps would need a shim onto OpenXR (memory note: from scratch). OpenXR apps work on Monado directly. |
| `libopenxr_forwardloader.oculus.so` | OpenXR loader | forwards into VrDriver | **Khronos OpenXR loader** (Android), pointing at Monado. |
| `calibrationserver` | Per-unit camera/IMU calibration | `libcalibrationstore.so` | Read Meta's stored calibration from `/persist` (format TBD) and convert it for Basalt/Monado. |
| `mrsystemservice`, MrServiceMonterey | Passthrough | `ICameraProvider` | Camera frames into a Monado passthrough layer (Monado has no Quest passthrough yet). |
| Guardian | Boundary | trackingservice | Monado has no boundary; would be new code. |
| `vrfocusserver`, `runtimeipcbroker` | App focus, app-runtime IPC | binder | Monado's own IPC service (`monado-service` model). |
| VrShell, SystemUX, panels | Home, menus, 2D apps in VR | | An Android launcher in a Monado quad layer, or a new OpenXR home app. |
| OCMS, Horizon, Store, updater | Account, store, updates | | Not needed. |

### Roadmap (the maintainer, 2026-11-20): run on Meta's blobs first, then replace them one by one

**Phase A: LineageOS 17.1 with Meta's VR stack carried over.** Only 17.1 fits:
layers 2 and 3 link Meta's Android 10 system libraries.
1. Flat LineageOS 17.1 boots.
2. Add layer 2 (the `/system/bin` daemons + their `.rc` files + `/system/lib64`
   libraries) and VrDriver as blobs, with their SELinux domains, permissions
   (`com.oculus.permission.*`) and VINTF entries. Goal: tracking and a VR frame.
3. Add VrShell/SystemUX/Guardian if needed for a usable home.
Risk: Meta adds to the Android framework. The stock `/system/framework` has
`oculus-system-services.jar` and `com.oculus.os.platform.jar` beside AOSP's jars
(read), and Meta may also have changed `framework.jar`/`services.jar` themselves
Checked (read from the dex and ELF files):
- `com.oculus.os.platform` is on the **boot classpath** (`boot-com.oculus.os.platform.oat`
  in `/system/framework/arm64`).
- Meta **patched `services.jar`** (system_server): 51 `Lcom/oculus/...` references
  (`systemdialog` 40, `os` 15, `license` 3, `service/vr2ddisplayresolver` 2).
  `framework.jar` itself has only 2.
- Meta **patched native AOSP libraries**: `libandroid_runtime.so`, `libaudioflinger.so`
  and the audio policy libraries link Meta's `libosutils.so`.

So carrying Meta's apps onto LineageOS means re-creating Meta's system_server
changes first (decompile `services.jar`, diff against AOSP 10). A stock-based ROM
(Meta's own system image, modified and repacked) keeps them, which makes it the
quicker route to Phase A. The draft blob list is
`proprietary-files-meta-vr.txt` in the device tree repo.

**Phase B: replace one piece at a time**, keeping everything else on Meta's blobs:
1. OpenXR loader: Khronos loader.
2. Runtime + compositor: Monado (VrDriver/`vrapiserver` out).
3. Head tracking: Basalt via Monado (`trackingservice` head part out).
4. Controllers: constellation tracking (`trackingservice` fully out).
5. Shell, Guardian, passthrough.

An open test client for the sensors HAL (useful in both phases) needs the HIDL `.hal` definitions of `vendor.oculus.hardware.sensors@1.0`,
which Meta doesn't publish: they have to be reconstructed from the HIDL stubs in
`/system/lib64/vendor.oculus.hardware.sensors@1.0.so`. That reconstruction is the first
real reverse-engineering job, and its notes go in this repo.
