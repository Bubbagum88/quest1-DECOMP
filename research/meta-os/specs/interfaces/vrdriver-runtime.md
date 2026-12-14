# VrDriver / VR runtime interface reference

Written 2026-12-14. Firmware `user-49845030443200410` (v50);
`com.oculus.systemdriver` ("VrDriver") 50.0.0.198.257, **versionCode
455911129**. Read from the VrDriver manifest + jadx, and the Ghidra decompile
of the native runtime (`runtimeipcbroker`, `vrapiserver`,
`libruntimeipcservice.so`, `libvrapi.so`, `libvrruntimeservice.so`), kept
locally and rebuilt with `tools/decompile_firmware.sh`. Behaviour in our own
words; identifiers other software must use (service/process names, binder
descriptors with transaction codes, intents, properties, metadata keys) are
exact. No Meta code is reproduced.

VrDriver is the **VR runtime host**: the compositor, tracking, guardian hook
and the OpenXR/VrApi runtime an app links against. It is the piece a LineageOS
port most needs to understand, because replacing it means standing up an
OpenXR runtime (e.g. Monado) in its place. The Java app is a **thin host** —
it loads native libraries, runs the tracking and runtime services in separate
processes, posts the "VR system" foreground notification, and relays a few
broadcasts; the real work is native and the real IPC is a mix of an **NDK
binder** (the runtime) and a **shared-memory + socket channel** (tracking).

Confidence: **read (Java)**, **read (native)** (seen in the Ghidra decompile),
**manifest**, **Android rule**, **not read**. Nothing here was tried on a
headset. The compositor/colour-conversion internals are in the display spec;
guardian is in the guardian spec; this file is the process and IPC map.

## 0. The map

| Piece | Process | Transport | Section |
| --- | --- | --- | --- |
| `VrRuntimeService` (compositor + OpenXR runtime host) | `com.oculus.vrruntimeservice` | **not** Java binder (`onBind` returns null); native RuntimeIPC over an NDK binder via `runtimeipcbroker` | 2 |
| `TrackingService` (6DOF pose, controllers) | `com.oculus.trackingservice` | Java binder `ITrackingService` → a **shared-memory FD** and a **tracking socket FD** | 3 |
| `vrapiserver`, `libvrapi.so` (the VrApi/OpenXR client runtime) | per-app + server | loaded into the app; talks to the runtime | 4 |
| Runtime broadcasts (HMD mesh, compositor skip, thermal) | `com.oculus.vrruntimeservice` | registered at run time | 5 |
| Properties / metadata | — | — | 6 |

## 1. Permissions and the client allow-list

VrDriver declares:
- `com.oculus.vrruntimeservice.SEND_FACE_EYE_TRACKING_COMMAND` (preinstalled\|signature)
- `oculus.render_notification`

and holds the heavy system permissions a runtime needs (from its
uses-permissions): `ACCESS_CAMERA_DATA`, `ACCESS_BACKGROUND_HEAD_TRACKING`,
`ACCESS_BACKGROUND_INPUT_TRACKING`, `ACCESS_TRACKING_ENV`,
`SECURE_TRACKING_SERVICE`, `CREATE_SURFACE`, `GET_WINDOW_LAYOUT`,
`USE_RESERVED_CORE`, `ALLOW_UID_HIGH_PRIORITY`,
`ALLOW_TID_MAXIMUM_PRIORITY`, `SET_PERF_LEVEL`, `SET_THREAD_POLICY`,
`XRS_OBSERVE_STATE`, `XRS_STREAM`, `FACE_EYE_INTERNAL_API`,
`TRACKING_FIDELITY_INTERNAL_API`, `INTERACT_ACROSS_USERS`, the shell
`OVERLAY_HOST` and `ShellControlProtectedReceiverPermission`.

**Which clients the runtime trusts** (read (Java), `VrRuntimeClient`): a
built-in set of first-party packages — `com.oculus.explore`,
`com.oculus.fitnesstracker`, `com.oculus.guardian`,
`com.oculus.linefrequencyservice`, `com.oculus.memorytester`,
`com.oculus.mrservice`, `com.oculus.presence`, `com.oculus.os.vrlockscreen`,
`com.oculus.shellenv`, `com.oculus.systemux`, `com.oculus.vrguardianservice`,
`com.oculus.vrruntimeservice`, `com.oculus.vrshell` — plus any app whose
APK passes the native **trusted-signature** check (`vrapiserver`'s
`PackageVerifier` / `TrustedSignatureVerifier`, which read
`ro.build.fingerprint` and VR signatures). A normal VR app is admitted by its
VR signature at the runtime layer; these names are the system clients allowed
extra channels.

## 2. `VrRuntimeService` — the runtime/compositor host (read)

`com.oculus.systemdriver/com.oculus.vrruntimeservice.VrRuntimeService`,
process `com.oculus.vrruntimeservice`, exported, `singleUser`,
`directBootAware`, `persistent_service`, metadata
`request_audit_secure_tracking=true`, `reserved_core.enabled=true`,
`dont_kill_dep=true`. **`onBind` returns null** — there is no Java binder API.
The service exists to load the native runtime (`DriverLoader` →
`System.loadLibrary` of the runtime binary) and keep it alive with a
foreground notification (`oculus_notification_type=systemdriver_foreground_service`).

The runtime's IPC is native:
- `runtimeipcbroker` (`/system/bin`) is the **broker**: a client's `connect`
  asks the broker for a connection, and the broker checks a **permission
  service** before handing one out (strings: "Cannot get permission service",
  `package_native`) (read (native)).
- `libruntimeipcservice.so` implements RuntimeIPC over an **NDK binder**
  (`GetBinder`, `NDKBinderWrapper`), with `SetResource` / `GetConnectionInfo`
  and a JNI entry `Java_com_oculus_runtimeipcservice_RuntimeIPCService_nativeInitIPCService`.
  This is the channel VrApi uses to reach the compositor (submit frames, get
  swapchains, poses, the guardian boundary) (read (native)).
- The compositor renders the front buffer and does the per-eye colour
  correction / mura / CAC — the display spec covers that.

A replacement OpenXR runtime stands in **here**: it must present the same
submit/pose/swapchain surface to `libvrapi.so`, or ship its own loader so apps
link a different runtime.

## 3. `TrackingService` — pose and controllers (read (Java))

`com.oculus.vrapi.TrackingService`, process `com.oculus.trackingservice`,
**exported, no manifest permission**. Binder `com.oculus.vrapi.ITrackingService`:

| # | Method | — |
| --- | --- | --- |
| 1 | `getSharedMemoryFileDescriptor(ITrackingServiceClient)` → ParcelFileDescriptor | Hands the client a **shared-memory FD** (`nativeGetSharedMemoryFd`) holding the live tracking state. |
| 2 | `getTrackingSocketFileDescriptor()` → ParcelFileDescriptor | The tracking **socket FD** (the stub here logs "not expecting to be here"; the real one is served in the runtime process). |
| 3 | `sendSignal(int)` | Signal into the tracker (`nativeSignalFromClient`). |
| 4 | `registerClient(ITrackingServiceClient)` | Registers a callback; records the caller's process name/pid. |
| 5 | `unregisterClient(ITrackingServiceClient)` | — |

Callback `com.oculus.vrapi.ITrackingServiceClient`: 1 `onRemoteConnected(long)`,
2 `onRemoteDisconnected(long)`, 3 `onButtonDown(long,int)`, 4
`getTrackingModeFlags()` → int. So a client gets head/controller pose through
a shared-memory block plus a socket, and button-down events through the
callback. The **secure tracking** variant (full-fidelity, face/eye) needs the
caller to request it (`com.oculus.tracking_service.request_secure_tracking` /
`request_audit_secure_tracking` metadata) and hold `SECURE_TRACKING_SERVICE`;
the camera sensors feeding it are programmed by the SyncBoss MCU (SyncBoss
spec), not Qualcomm's sensor stack. This FD+socket pose channel is the exact
surface a Monado port would reproduce or read.

## 4. `vrapiserver` / `libvrapi.so` — the app-side runtime (read (native))

`libvrapi.so` is loaded into each VR app (the VrApi/OpenXR entry). It finds
the runtime through `com.oculus.systemdriver` (checks its `PackageInfo`) and
connects via RuntimeIPC. An app is started into VR with the intent category
`com.oculus.intent.category.VR`; its `com.oculus.supportedDevices` metadata
(default `quest`) decides whether the runtime admits it — **this is the
`quest|quest2` gate the whole project depends on** (CI checks it in
Slopitect/Betta). `com.oculus.application.colorspace` metadata picks the app's
colour space; `com.oculus.ossplash*` metadata drives the OS splash the runtime
draws while an app loads. `vrapiserver` also opens the standard Android log
sockets (`/dev/socket/logdw`) for its own logging.

## 5. Runtime broadcasts (read (Java))

`VrRuntimeService` registers receivers at run time (not in the manifest):

| Action | Extra | Effect |
| --- | --- | --- |
| `com.oculus.vrruntimeservice.UPDATE_HMDMESH` | — | Reloads the HMD distortion mesh (`nativeUpdateHmdMesh`). |
| `com.oculus.vrruntimeservice.COMPOSITOR_SKIP_RENDERING` | `milliseconds` (int, clamped 0..60000; ≤0 = resume) | Pauses/resumes compositor rendering for a window — useful when handing the display to something else. |
| `com.oculus.vrruntimeservice.COMPOSITOR_SIMULATE_THERMAL` | `subsystem`, `seconds_throttled`, `step_down_time` | Thermal-throttle simulation (debug). |
| `com.oculus.intent.action.MOUNT_STATE_CHANGED`, `com.oculus.intent.action.GLS_STATE_CHANGED`, screen on/off | — | Proximity/AR-simulation/screen state. |

It **sends** `com.oculus.vrshell.intent.action.FOREGROUND_PACKAGE_CHANGED` and
`…PRIMARY_PACKAGE_CHANGED` to VrShell (`com.oculus.vrshell`), and
`com.oculus.identitymanagement.intent.action.PRIMARY_PACKAGE_CHANGED` (extra
`pkgName`) to IdentityManagement, whenever the foreground VR app changes — this
is how the shell and account layer learn which app is in front. It reaches
Guardian through the component
`com.oculus.guardian/com.oculus.vrguardianservice.VrGuardianUserService`
(action `FOREGROUND_CLIENT`, extra the user handle), with the guardian package
taken from `persist.oculus.guardian.package` (default `com.oculus.guardian`).

Other bound interfaces present: `OVRMediaServiceInterface` (livestream PCM),
`IAudioCaptureServiceBinder` (`onPcmData`), `OVRMonitorMetricsServiceInterface`
(`updateMetrics`/`updateUtilization` — the perf HUD / OVR Metrics feed), and
the MobileConfig client (`IMobileConfig`).

## 6. Properties and metadata (read)

| Name | Meaning |
| --- | --- |
| `oculus.hardware.standalone_vr` | Read by `DriverLoader` to pick the runtime. |
| `persist.oculus.guardian.package` | Which package serves Guardian (default `com.oculus.guardian`). |
| `oculus.go_emulation.*` (`force_hmd_3dof`, `joystick`, `report_true_fov`, `update_controller_handedness`, `disable_android_input_events`, `disable_extra_latency`, `disable_submitframe_modification`) | VrApi "Go emulation" layer toggles. |
| `debug.oculus.autoDriverApp`, `debug.oculus.debugHash`, `debug.oculus.failUserdevChecks`, `debug.oculus.tsvc.exitdelayms` | Debug/signature-check toggles. |
| `sys.hmt.mounted` | Headset mounted state (VrApi reads it). |
| `ro.build.fingerprint` | Read by the native `PackageVerifier`. |
| metadata `com.oculus.supportedDevices` | Per-app device gate (`quest`/`quest2`). |
| metadata `com.oculus.application.colorspace`, `com.oculus.ossplash*` | Per-app colour space and OS splash. |

`RuntimeDumpService` (not exported) serves `dumpsys` output.

## 7. What a replacement needs

- **The hard part of a LineageOS VR stack is this component.** To keep stock
  apps, a replacement must present the RuntimeIPC runtime (compositor submit,
  swapchains, poses, guardian) to `libvrapi.so`, or ship a loader that points
  apps at a different OpenXR runtime (Monado). The tracking pose itself is a
  shared-memory block + socket (section 3) fed by the SyncBoss cameras.
- **Keep the foreground-package broadcasts** (section 5) or the shell and
  account layer won't follow app switches.
- **Keep the `supportedDevices` gate** working the way the project relies on
  (`quest|quest2`).
- **Drop**: secure-tracking audit upload, OVR metrics telemetry, the
  livestream PCM path, if not wanted — none are needed to render.

Related: [display/compositor spec](../display-cac-and-compositor-surface.md),
[tracking camera capture](../tracking-camera-capture.md),
[SyncBoss protocol](../syncboss-protocol.md), [guardian](../guardian-boundary.md),
shell runtime specs [33](../../../shell/specs/33-runtime-home-overlay-vrdesktop.md)–[36](../../../shell/specs/36-shellenv-render-server.md),
[native map](../../map/native.md).
