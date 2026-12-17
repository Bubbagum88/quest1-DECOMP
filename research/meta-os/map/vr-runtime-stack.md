# Map: Meta's VR runtime and native stack, piece by piece (Quest 1, v50)

Written 2026-12-16 so the LineageOS port can follow Meta's layout. One page per
question a porter asks: which binary does the job, what calls what, which
numbers and names it uses, and what stands in for it on Lineage today
([monado-quest1](https://github.com/Bubbagum88/monado-quest1), the
`lineage_device_oculus_monterey` device tree).

**Source.** Firmware `user-49845030443200410` (v50, fingerprint
`oculus/vr_monterey/monterey:10/QQ3A.200805.001/49845030443200410`);
`com.oculus.systemdriver` (VrDriver) versionCode **455911129**
(`50.0.0.198.257`). Binaries taken from that `system.img` with `debugfs`
(hashes checked against the image for `trackingservice`; VrDriver's
`libvrruntimeservice.so` is sha256 `2a0a4472513b...`, the same file the
[coverage pass](../lineage-decomp-coverage.md) read). Read with Ghidra 11.4.2
(function indexes in [../native-index/](../native-index/)), `nm -D`, MiniDebugInfo
symbols where a file has them ([tools/mdi_symbols.py](../../../tools/mdi_symbols.py)) and `strings`.
monado-quest1 read at main `9aad267`.

**Not read**: the compositor's timewarp/distortion code paths themselves (the
runtime `.so` files ship without MiniDebugInfo, so only exported
functions have names: about 2,700 of the 7,506 Ghidra finds in
`libvrruntimeservice.so`), the GLSL shader text, `libossdk.oculus.so` beyond the
subset already in [meta-native/](../../../meta-native/), `mrsystemservice`'s
playspace scan, the Hexagon DSP code. Nothing here was traced on a headset
unless a line says "seen on the headset" (those come from the Lineage
bring-up logs recorded in [touch-controller-bringup.md](../specs/touch-controller-bringup.md)).

Marks: **[read]** seen in a binary (symbol, string, or decompiled control
flow); **[inferred]** deduced from names or layout; **[headset]** seen on a
running headset. Identifiers other software must answer to (binder
descriptors, service names, properties, paths, RPC names) are written as they
are; everything else is our own words. No Meta code is reproduced.

Interface detail that already has its own page is linked, not repeated:
[vrdriver-runtime.md](../specs/interfaces/vrdriver-runtime.md) (VrDriver's Java
side, broadcasts, permissions), [display-cac-and-compositor-surface.md](../specs/display-cac-and-compositor-surface.md),
[syncboss-protocol.md](../specs/syncboss-protocol.md),
[tracking-camera-capture.md](../specs/tracking-camera-capture.md),
[display-camera-services.md](../specs/interfaces/display-camera-services.md)
(camera mux, IPD HAL), [guardian-boundary.md](../specs/guardian-boundary.md),
[tracking-map.md](../../tracking/tracking-map.md), [native.md](native.md).

## 0. The whole path in one picture

```
 VR app ── libopenxr_loader / libvrapi.so (system loaders, /system/lib64)
             │  find com.oculus.systemdriver, dlopen its runtime
             v
 libvrapiimpl.so  (VrDriver APK, loaded INTO the app: OpenXR + VrApi entry points)
             │  RuntimeIPC: client asks runtimeipcbroker for a connection,
             │  then talks the "reflect" RPC protocol over an NDK binder
             v
 com.oculus.vrruntimeservice process  = libvrruntimeservice.so
   ├─ compositor: timewarp, lens distortion, layers, ASW, front-buffer EGL surface
   │      └─ OvrState(CAC, mura) on the surface -> libgui -> SurfaceFlinger
   │           -> hwcomposer.msm8998 (SDM, CAC colour split) -> MDSS -> 2 panels @72 Hz
   ├─ RuntimeServiceSDK ("rssdk") server: swapchains, Guardian, spaces, focus, perf
   ├─ input: controller/hand queriers over trackingservice shared memory
   └─ trex plugins: haptics, render models, keyboard tracking
             ^
             │ ITrackingService (binder) -> read-only ashmem FD per tracker type
 trackingservice (/system/bin, root-less "system" uid)  + libtrackingengines, libhexagon(aDSP)
   ├─ OVRRemoteService (controllers: pairing, OTA, status)
   ├─ HandTrackingService, TrackedObjectService, TrackingFidelityService, TrackingEnvironment
   ├─ needs: HMDCalibration (calibrationserver), cameramuxmodeservice, vrfocus, VrApi, vrpowermanager
   └─ buttons also to /dev/uinput
             ^
 vendor.oculus.hardware.sensors@1.0-service (HIDL: cameras, IMU, controllers, IAD, mag)
             ^
 libsyncboss (SPI records) ── kernel syncboss driver ── SyncBoss MCU (IMU, camera sync, controller radio)
 libqcamera* ── kernel camera_v2 ── 4 tracking cameras
```

Side services that the runtime and trackingservice lean on: `runtimeipcbroker`,
`vrapiserver` (perf levels, thread policy, refresh rate, thermal), the power HAL
with `libovrperfmgr`, the thermal HAL, `vrfocusserver`, `calibrationserver`,
`cameramuxmodeservice`, `mrsystemservice` (passthrough, playspace scan), the IAD
HAL (lens spacing). [read for all names]

## 1. VrDriver's native libraries (what each `.so` in the APK is)

VrDriver ships 14 arm64 libraries (plus armeabi-v7a copies of most, for 32-bit
apps). Indexes: `native-index/vrdriver_<name>/`.

| Library | Size | Names | Loaded by | Job | Lineage stand-in |
|---|---|---|---|---|---|
| `libvrruntimeservice.so` | 4.5 MB | 4,147 exported symbols (2,704 functions); no MiniDebugInfo | `com.oculus.vrruntimeservice` process (Java `VrRuntimeService` via `DriverLoader`) | The compositor and the runtime server: rssdk RPC server, gatekeeper cache server, input queriers, screen capture/streaming, ASW motion engine, local-dimming and colour-space code (for later headsets too) [read] | Monado service (`libmonado-service.so` in Monado.apk) |
| `libvrapiimpl.so` | 4.4 MB | 111 exported functions; no MiniDebugInfo | each VR app, through `libvrapi.so` or the OpenXR forward loader | The client runtime: `xrNegotiateLoaderRuntimeInterface` / `xrGetInstanceProcAddr` and 104 `vrapi_*` functions [read] | `libopenxr.monado.so` (Monado's client) |
| `libtrackingservicehost.so` | 290 KB | 752 | VrDriver | Host side of tracking for the runtime process (`TrackingServiceHost`) [read: name; job inferred] | q1posed (reads libossdk) |
| `libautodriver.so` | 1.3 MB | 893 | VrDriver | Test automation driver (`debug.oculus.autoDriverApp`) [inferred from name + property] | none needed |
| `libloaderimpl.so` | 288 KB | 733 | VrDriver | The `DriverLoader` native half [inferred] | none |
| `liblib_trex_loader_shared.so` | 383 KB | 921 | runtime | "trex" plugin host: loads `libtrex_*_server_plugin.so`, interface registry (`trex::TrexSystem`, `PluginInterfaceMgr`) [read] | none |
| `libtrex_haptics_server_plugin.so` | 663 KB | 1,350 | trex | Haptics RPC service (`haptics::service`) [read] | Monado haptics → q1posed `/dev/q1track/haptics` |
| `libtrex_render_model_server_plugin.so` | 145 KB | 354 | trex | Controller render models for `XR_FB_render_model` (`rendermodel::service`) [read] | none (Betta draws its own) |
| `libtrex_keyboard_tracking_asset_server_plugin.so` | 869 KB | — | trex | Tracked-keyboard assets (Quest 2+ feature) [inferred]; not indexed | none |
| `libgocompatibility.so` | 385 KB | 820 | runtime | "Go emulation" layer for old 3DoF apps (`oculus.go_emulation.*`) [read: props] | none |
| `libperfaggregator.so` | 298 KB | 581 | runtime | Frame/perf statistics aggregation [inferred] | Monado `FPS:`/`COMP:` logs |
| `libsensorlogger.so` | 286 KB | 538 | runtime | Sensor logging [inferred] | none |
| `libmobilesimplified.so` | 60 KB | — | runtime | `SimplifiedHmdSensors`, `OVR::SensorFusion`: IMU-only fusion fallback [read] | none |
| `libvrapilayers.so`, `libvrapi_trampoline.so` | 4-5 KB | — | apps | VrApi layer shim; trampoline exports only `vrapi_GetAPIFunction` [read] | none |

## 2. VR runtime and RuntimeIPC

### 2.1 Processes and entry points [read]

The Java service `VrRuntimeService` loads `libvrruntimeservice.so`; the JNI
surface shows what Java hands the native side:

- `VrRuntimeService`: `nativeInitVrRuntimeService`, `nativeShutdownVrRuntimeService`,
  `nativeForegroundClientChanged`, `nativeFocusedWindowChanged2`,
  `nativeClientHasOverlayPermission`, `nativeScreenStateChanged`,
  `nativeArSimulationStateChanged`, `nativeNightShiftColorTemperature`,
  `nativeSimulateThermal`, `nativeSkipCompositorRendering`,
  `nativeUpdateHmdMesh`, `nativeDumpsys`.
- `DeviceConfigReceiver.refreshDeviceConfigParams2` (gatekeeper/device config into the native cache).
- `ScreenCaptureReceiver.*` (12 calls: screenshots, video capture, streaming
  rotation stabilisation, "abuse capture" buffer).
- `FaceEyeTrackingReceiver.faceEyeTrackingCommandReceived`.

No `Surface` is passed from Java; the compositor makes its own window (see the
display spec).

### 2.2 How a client connects [read]

1. The client side (`libvrapiimpl.so` in the app) calls `runtimeipcbroker`'s
   `connect`. The broker (56 functions, `native-index/bin_runtimeipcbroker/`)
   asks the `permission` and `package_native` services about the caller (uid,
   pid, package, version name), registers a death notification, and keeps a
   per-caller connection that can hold one file descriptor and one binder
   (`setFileDescriptor` / `getFileDescriptor`, `setBinder` / `getBinder`).
2. The runtime publishes its endpoint through the broker; the client fetches
   it. `libruntimeipcservice.so` (`native-index/lib64_libruntimeipcservice.so/`)
   wraps this as an NDK binder (`NDKBinderWrapper`).
3. After that the two sides speak Meta's "reflect" RPC: each call is a named
   handler (`reflect::RPCHandler<Request, Response>`, built with a name string
   and a numeric id), payloads are serialised by type descriptions
   (`TypeInfo_Struct` member lists), and the server keeps shared "server
   state" values clients can read (`ServerStateHelper`, `UpdateServerStateValue`).
   Events go the other way (`reflect::EventHandler`).

### 2.3 The rssdk server: what system clients can ask the runtime [read]

`rssdk::RuntimeServiceSDKServer` is the RPC surface VrShell, Guardian and the
other first-party clients use (it is separate from the OpenXR calls an app
makes). Its handlers, grouped (request/response types in brackets where the
symbol names them):

| Group | Calls |
|---|---|
| Clients | `RegisterClient` (RegisterClientRequest), `RegisterOverlayClientById`, `RegisterOverlayClientByProcessName`, `UnRegisterOverlayClientById`, `UnRegisterOverlayClientByProcessName`, `ConvertToClientMgrId`, `UpdatePrimaryClientId`, `UpdateGuardianClientId` |
| Swapchains | `CreateSwapChain`, `CreateSurfaceSwapChain`, `CreateGraphicBufferSwapChain` (all take CreateSwapChainRequest), `DestroySwapChain`, `GetSpecialSwapChain` (int → GetSpecialSwapChainResponse), `UpdateAndroidSurfaceSwapChainDimensions`, `UpdateSwapChainSamplerState`, `GetBufferObjectInfo`, `EnableRendering` |
| Tracking memory | `GetSharedMemoryFileDescriptor` (GetSharedMemoryFileDescriptorRequest → Response; type enum `rssdk::SharedMemoryType`) |
| Spaces | `RecenterLocalSpace`, `RecenterLocalSpaceInternal`, `UpdateLocalSpace` (UpdateLocalSpaceRequest / UpdateLocalSpaceSource), `UpdateStageSpace` (UpdateStateSpaceRequest), `UpdateRSSDKSpaces` |
| Guardian | `GetGuardianBounds` (→ GuardianBoundsInfoRequest), `GetGuardianPolygon` (→ vector of Vector3f), `SetGuardianPolygon` (SetGuardianPolygonRequest), `GetGuardianStationaryInfo` / `SetGuardianStationaryInfo` (GuardianStationaryInfoRequest), `GetGuardianSystemState` / `SetGuardianSystemState` (SetGuardianSystemStateRequest); event `ForceShowGuardianEventData` |
| Focus and packages | `SetFocusedPackageName`, `SetForegroundPackageName`, `SetPrimaryPackageName`, `SendFocusChangeEvent(ToAllClients)`, `SendForegroundChangeEvent(ToAllClients)`, `SendPrimaryPackageChangeEvent(ToAllClients)`, `UpdateCurrentPrimaryPackageState`; event `PackageChangeEventData`, `SuspendResumeEventData` |
| System button | `SystemButtonEventRequest`, `HandleSystemEvent`, `SendSwitchToHandsNotif`; Java hooks for chorded system-button short/long presses and "launch assistant" |
| Performance | `SetPerformanceRequestedBoostState`, `SetPerformanceIdealFeatureState`, `SendInternalPerfChangeEvent`, `SendBodyTrackingFidelityChangeEvent`; enums `PerformanceChangeDomain`, `PerformanceChangeSubDomain`, `PerformanceChangeLevel`, `PerformanceBoostStatus`, `FeatureType`, `FeatureStatus`, `FeatureFidelity`; KPI telemetry types (`KPIFeatureRegistration`, `KPITimeseries*`) |
| Display | `SetAADTLutData` (ambient-adaptive display tone LUT), `IsExperimental120HzSupportEnabled`, `SetScreenCaptureInhibit` |
| Keyboard | `StartKeyboardTracking`, `StopKeyboardTracking`, `UpdateKeyboardAnchorPose`, `UpdateKeyboardAnchorUV`; virtual keyboard service |
| PC Link | `Enable/DisableEyeTrackingForPCLink`, `Enable/DisableFaceTrackingForPCLink` |
| Input stats | `IncrementKeyCategoryCounts`, `IncrementMouseActionCounts` (telemetry) |

Calls are registered by name (no numeric ids); the request/response field
lists, server states and events are written up in
[runtime-ipc.md](../specs/interfaces/runtime-ipc.md).

What this means for Lineage: Betta (in the VrShell role) needs only a few of
these, and Monado already has the OpenXR equivalents. Rough mapping
[inferred]:

| rssdk call | Monado / Lineage equivalent today |
|---|---|
| Swapchain calls, `EnableRendering` | OpenXR swapchains + session state in Monado's multi-client compositor |
| `RegisterOverlayClient*` | `XR_EXTX_overlay` (compiled in monado-quest1; untested) |
| Guardian get/set | monado-quest1 playspace: `/dev/q1track/playspace-cmd` (`floor Y`, `boundary X Z ...`), `/dev/q1track/playspace`, `xrGetReferenceSpaceBoundsRect(STAGE)` |
| `RecenterLocalSpace`, `UpdateStageSpace` | quest1 driver recenter (hold right Oculus button 1 s), eye height `debug.monado.eye_height_m` |
| Focus / foreground / primary package | Monado: last `xrBeginSession` is the active client, others SYNCHRONIZED; no Android-package events yet |
| `SystemButtonEventRequest` | none (Betta handles the Oculus button through its own input path) |
| Performance calls | none in Monado; clock floors set by the Lineage image (see section 7) |
| `GetSharedMemoryFileDescriptor` | q1posed's `/dev/q1track/poses` seqlock file |

### 2.4 OpenXR extensions: stock runtime vs Monado [read]

The stock client runtime carries the names of 74 OpenXR extensions (string
table of `libvrapiimpl.so`; a name being present does not prove the Quest 1
advertises it, since the same runtime serves Quest 2 and Pro). monado-quest1's
extension table (`oxr_extension_support.py`) lists 88. Whether each Monado
entry is switched on in the `-Pquest1` build was not checked.

- **In both**: `XR_KHR_android_create_instance`, `XR_KHR_android_thread_settings`,
  `XR_KHR_opengl_es_enable`, `XR_KHR_vulkan_enable`, `XR_KHR_vulkan_enable2`,
  `XR_KHR_convert_timespec_time`, `XR_KHR_composition_layer_{depth,cube,cylinder,equirect2,color_scale_bias}`,
  `XR_EXT_hand_tracking`, `XR_EXT_eye_gaze_interaction`, `XR_EXT_performance_settings`,
  `XR_FB_display_refresh_rate`, `XR_FB_composition_layer_{alpha_blend,depth_test,image_layout,settings}`,
  `XR_FB_haptic_pcm`, `XR_FB_passthrough`, `XR_FB_body_tracking`,
  `XR_FB_touch_controller_pro`, `XR_FB_touch_controller_proximity`, `XR_MSFT_hand_interaction`.
- **Stock only, used by Quest 1 apps and the shell** (worth adding to Monado
  first): `XR_FB_color_space`, `XR_FB_foveation` + `_configuration` + `_vulkan`
  (fixed foveation is how most Quest 1 games hold 72 fps),
  `XR_FB_swapchain_update_state` (+ `_opengl_es`, `_vulkan`, `_android_surface`),
  `XR_KHR_android_surface_swapchain`, `XR_FB_android_surface_swapchain_create`,
  `XR_FB_hand_tracking_aim` / `_capsules` / `_mesh`, `XR_FB_render_model`,
  `XR_FB_overlay`, `XR_OCULUS_common_reference_spaces`, `XR_FB_common_events`,
  `XR_FB_space_warp` (Quest 2+ in practice).
- **Stock only, first-party or later headsets** (skip): `XR_FBI_system_application_internal`,
  `XR_FBI_test_automation`, `XR_METAI_*`, `XR_META_local_dimming`,
  `XR_META_headset_id`, `XR_META_performance_metrics`, `XR_FB_keyboard_tracking`,
  `XR_FB_passthrough_keyboard_hands`, `XR_FB_face_tracking`, `XR_FB_eye_tracking_social`,
  the `XR_FB_spatial_entity*` / `XR_FB_scene*` family (no scene model on Quest 1).

### 2.5 The VrApi surface (old apps) [read]

`libvrapiimpl.so` exports 104 `vrapi_*` functions: frame loop
(`vrapi_WaitFrame`, `BeginFrame`, `SubmitFrame`, `SubmitFrame2`), swapchains
(`CreateTextureSwapChain` 1-4, `CreateAndroidSurfaceSwapChain` 1-3,
`CreateTextureSwapChainCrossProcess`, Vulkan variants), tracking
(`GetPredictedTracking(2)`, `GetPredictedDisplayTime`, `LocateTrackingSpace`,
`RecenterPose`), input (`EnumerateInputDevices`, `GetCurrentInputState(2)`,
`GetInputTrackingState`, haptics), boundary (`GetBoundaryGeometry`,
`GetBoundaryOrientedBoundingBox`, `TestPointIsInBoundary`,
`RequestBoundaryVisible`), perf (`SetClockLevels`, `SetPerfThread`,
`SetDisplayRefreshRate`, `SetExtraLatencyMode`), system UI (`ShowSystemUI`,
`ReturnToHome`, `ShowFatalError`, keyboard overlay), hands and body. Many
Quest 1 store games and ports are VrApi apps. Monado has no VrApi; running
them on Lineage would need a VrApi-to-OpenXR shim (none exists in this
project yet) [inferred].

### 2.6 Values: the properties the runtime reads [read]

The runtime reads about 300 properties. The ones a port cares about:

| Property | Meaning (from name and use) |
|---|---|
| `debug.oculus.refreshRate`, `debug.oculus.adaptiveRefreshRate`, `debug.oculus.minAdaptiveRefreshRate` | Display refresh control |
| `debug.oculus.cpuLevel`, `debug.oculus.gpuLevel`, `debug.oculus.adaclocks.force` / `.lower` | Force perf levels / adaptive clocks |
| `debug.oculus.eyeBufferPixelsW/H`, `debug.oculus.eyeFov{Up,Down,Inward,Outward}`, `debug.oculus.fixedFOV`, `debug.oculus.useForwardFov` | Eye buffer size and FOV overrides |
| `debug.oculus.distK`, `distK11`, `distCurve`, `distRedCAC`, `distBlueCAC`, `maxR`, `metersPerTanAngCtr`, `lensSepMeters`, `distWidth/Height`, `distHeadsetModel`, `distDeviceModel`, `distortionFileName`, `forceDistortion`, `forceChroma`, `clipDistortionMesh`, `HighResMesh`, `showTanAngleGrid` | Lens distortion model and its overrides (the model itself is recovered in the coverage pass) |
| `debug.oculus.displayPixelsW/H`, `displayMetersW/H`, `{h,v}OffsetPixels{Left,Right}`, `horizOffsetMeters`, `vertOffsetMeters`, `left/rightScreenCtr`, `left/rightOrientation`, `left/rightTranslation`, `verticalFlip`, `ro.panel.mountflip`, `debug.oculus.decenter_correction`, `persist.oculus.cal_decenter` | Panel geometry, per-eye offsets, mount flip, factory decenter correction |
| `debug.oculus.ipd`, `debug.oculus.noIpdNotifier` | IPD override and the IPD-change overlay |
| `ro.ovr.timewarpCpuAffinity`, `ro.ovr.timewarpViewportWidth/Height`, `persist.oculus.timewarpRenderTime`, `debug.oculus.adaptiveCompositorKickOff`, `debug.oculus.logTimeWarp`, `debug.oculus.logvsync`, `debug.oculus.externalvsyncevent`, `debug.oculus.forceVsyncEventSource` | Compositor thread placement and timing |
| `debug.oculus.forceMura`, `persist.oculus.forceMura`, `debug.oculus.dpuCac`, `debug.oculus.dpuScaleFactor`, `debug.oculus.dpuAutoScale`, `debug.oculus.postprocess.cac.*` | Mura and CAC (hardware DPU path vs shader post-process) |
| `debug.oculus.useLayerASW`, `aswWidth/Height/NumSlices/QP/...`, `debug.motionengine.*` (30 props) | Asynchronous spacewarp and its motion-vector engine |
| `persist.oculus.multiclient`, `debug.oculus.allowedLayers`, `debug.oculus.disableLayerMerge` | Multi-client compositing (any client may be an overlay when `multiclient` is set; see shell spec 33) |
| `persist.oculus.ossplash`, `debug.oculus.ossplash.ratio` | OS splash between apps |
| `persist.oculus.telemetry_disable` | Turns the runtime's telemetry off |
| `sys.hmt.mounted` | Headset worn |

Vsync and timing sources it opens (both Qualcomm fbdev and later DRM names are
compiled in; the Quest 1 kernel uses the first) [read]:
`/sys/class/graphics/fb%d/vsync_event`, `/sys/class/drm/sde-crtc-%d/vsync_event`,
`vsync_timing`, `lineptr_event`, `backlight_timing`; GPU load from
`/sys/class/kgsl/kgsl-3d0/gpubusy_accum` and per-thread kgsl counters; display
temperature from `/sys/class/thermal/tz-by-name/display-virt/temp`.

### 2.7 Replacement status [headset for the first two rows]

| Stock piece | Lineage piece | State |
|---|---|---|
| Runtime + compositor (`libvrruntimeservice`) | Monado out-of-process service, Vulkan compositor, quest1 driver (lens numbers from the coverage pass, 180-degree flip, 3 swapchain images) | Runs; about 72 fps with the Lineage clock floors; Betta Home is a client |
| Client runtime (`libvrapiimpl`) | `libopenxr.monado.so` via the Khronos loader (`/system/etc/openxr/1/active_runtime.json`, `public.libraries-monado.txt`) | Runs (hello_xr, Betta) |
| `runtimeipcbroker` + rssdk | Monado's own IPC (unix socket + shared memory) | Different protocol; stock first-party apps can't talk to Monado |
| VrApi | none | Open |
| Hardware CAC / mura (OvrState path) | GPU chroma in Monado's distortion; no mura | Optional quality |
| ASW / spacewarp | Monado timewarp is rotation-only | Open |

## 3. Tracking: trackingservice and the pose shared memory

### 3.1 The daemon [read]

`/system/bin/trackingservice` (1.4 MB, 4,139 functions, 3,664 named by
MiniDebugInfo; index `native-index/bin_trackingservice/`). Init: class
`late_start`, user `system`, groups `system uhid inet`, capability
`SYS_NICE`, own cpuset `/dev/cpuset/tracking` (CPUs 0-3) and `ioprio rt 4`;
`/data/misc/tracking` is its data folder (firmware-update and unpair
records). It links `libtrackingengines.so` (head VIO + mapping, controller,
hand, object tracking), `libtrackingutils`, `libtrackinginjection-service`,
`libsensorclientutils`, `libvrsensors-hidlwrapper`, `libgammacorrection`,
`libcalibrationstore`, `libcameramuxmodemonitor`, `libossdk`, `libhexagon`.

Binder services it **serves** (descriptors as they are):

| Descriptor | Service name | Job |
|---|---|---|
| `oculus.internal.tracking.ITrackingService` | `TrackingService` | Pose memory and socket for clients (3.2) |
| `oculus.internal.remote.IRemoteService` | `OVRRemoteService` | Controllers: pair, unpair, scan, OTA, status (section 5) |
| `oculus.internal.IHandTrackingService` | `HandTrackingService` | Hand tracking on/off and version |
| `oculus.internal.trackedobject.ITrackedObjectService` | `TrackedObjectService` | Tracked keyboards/objects (needs `com.oculus.permission.ACCESS_TRACKING_ENV`) |
| `oculus.internal.ITrackingFidelityService` | `TrackingFidelityService` | Tracking quality levels |
| `oculus.internal.ITrackingEnvironment` | `TrackingEnvironment` | Map/environment state, its own shared memory (`TrackingEnvironmentSharedMemory`); map states `STATE_NO_MAP_TRACKING`, `STATE_TRACKING_TRANSIENT`, `STATE_TRACKING_PERSISTENT`, load modes `LOAD_MAP_NO_TRACKING` / `_TRACKING_TRANSIENT` / `_TRACKING_PERMANENT` |
| `oculus.internal.virtual_input.ITrackingDataInjectionService` | (in `libtrackinginjection-service`) | Test injection: `setTrackingMode`, `updateHeadsetPoseField`, `updateRemotePoseField`, `updateRemoteButtons`, `moveRemoteThumbstick` |

Binder services it **uses**: `vrpowermanager`
(`oculus.internal.power.IVrPowerManager`: `registerClient`, `unregisterClient`,
`acquireMountWakeLock`, `releaseMountWakeLock`, `notifyDeviceIdle`,
`notifyDeviceAlmostIdle`, `notifyDeviceNotIdle`; callback
`IVrPowerManagerClient.onStateChange`), `settingsproxy`
(`oculus.internal.ISettingsProxy`: `getCurrentUserId`, `getScreenBrightness`,
`setScreenBrightness`, user-switch listener), `oculus.internal.ICMHeadsetRole`
(`securePairDevice`), the camera mux service, `HMDCalibration`, the VrApi
service's `setThreadPolicy`, and the sensors HAL. On Lineage the Meta-only
ones are answered by `ovrstub` (monado-quest1 `lineage-tools/`) [headset].

### 3.2 `ITrackingService` wire form [read: decompiled onTransact]

| Code | Call | In | Out |
|---|---|---|---|
| 1 | `getSharedMemoryFileDescriptor` | client binder (`ITrackingServiceClient`), a `SharedMemoryRequest` parcelable | a `ParcelFileDescriptor` |
| 2 | `getTrackingSocketFileDescriptor` | — | a `ParcelFileDescriptor` |
| 3 | `unregisterClient` | client binder | — |

Callback `oculus.internal.tracking.ITrackingServiceClient`: the service calls
`getTrackingModeFlags` on it (the Java-side callback list in
[vrdriver-runtime.md](../specs/interfaces/vrdriver-runtime.md) section 3 has
the connect/disconnect/button calls of the Java variant).

How the memory is handed out [read: strings and symbols]:
- One ashmem region per tracker type (`ashmem_create_region`), protection
  dropped to read-only for clients (`ashmem_set_prot_region`), and a
  read-only dup of the FD goes back in the reply.
- `SharedMemoryRequest::MemoryType` has 8 values. The daemon has exactly 8
  shared-data brokers: **anchor, body, controller, eye, face, hand, head,
  orthofit**, the 8 `MemoryType` values 0 to 7 in that order (read; see
  `specs/interfaces/tracking-shm.md`).
- Requests are refused when the client isn't registered or not focused
  ("requested shared memory region when not registered/focused", "getSharedMemory denied").
  Head tracking returns nothing without `vrfocus` running [headset].
- Each block is written lock-free (`LocklessUpdater<...>`); controller poses
  carry `ORIENTATION_VALID`, `POSITION_VALID`, `ORIENTATION_TRACKED`,
  `POSITION_TRACKED`, `CONTROLLER_IN_HAND(_VALID)` flags.

The block layout itself is not written up yet. q1posed does not parse it: it
calls `libossdk`'s client API [read, q1posed.c] (`createHeadTracker`, input hub, controllers,
haptics), which reads the same memory, and republishes into its own seqlock
file (`/dev/q1track/poses`, layout `quest1_track_shm.h`, from Quest1-SteamOS's
`q1track_shm` v1). That is the "pose shm contract" Betta and Monado depend
on; the stock block stays behind libossdk.

### 3.3 Tracking start order (what Lineage had to reproduce) [headset]

From the Lineage bring-up: `cameramuxmodeservice` → `libossdk` loadable →
`/vision/insideout` models present → VrApi `setThreadPolicy` answered (ovrstub)
→ `libhexagon` + `libadsprpc_system` → `vrfocus` → `calibrationserver`
(`HMDCalibration`, needs `/persist/calibration` and
`/system/etc/calibration/distortion-mesh.bin`) registered **before**
trackingservice connects (it does not retry). Device-tree rc files and
`track_wait.sh` carry this order.

### 3.4 Replacement

| Stock | Lineage now | Later (open route) |
|---|---|---|
| trackingservice + libtrackingengines + libhexagon | Same Meta binaries, run on Lineage with ovrstub | Basalt/Monado SLAM on the camera path ([open-vio-comparison.md](../../tracking/open-vio-comparison.md)) |
| `ITrackingService` + ashmem | q1posed → `/dev/q1track/poses` | Monado driver reading cameras directly |

## 4. Guardian engine

Guardian is split across three places [read]:

1. **The Guardian app** (`com.oculus.guardian`, `libguardian.so`, decompiled
   in `meta-apps/com.oculus.guardian/native/`): drawing the boundary, the
   setup flow, storage as spatial anchors + JSON (see
   [guardian-boundary.md](../specs/guardian-boundary.md), shell spec 45).
2. **The runtime** keeps the live boundary and its state: the rssdk Guardian
   calls (section 2.3) and the VrApi boundary calls apps use
   (`vrapi_GetBoundaryGeometry`, `TestPointIsInBoundary`, ...). The runtime
   tells Guardian which client is in front through
   `VrGuardianUserService` (`FOREGROUND_CLIENT`), package from
   `persist.oculus.guardian.package`.
3. **`mrsystemservice` / `libmrengine`**: the playspace scan (stereo depth) and
   passthrough the setup flow uses; Guardian hands the finished polygon to the
   MR service, which may accept fewer points.

Lineage: monado-quest1 holds the floor and a boundary rectangle per boot
(`/dev/q1track/playspace-cmd`, set by the shell), STAGE follows that floor and
`xrGetReferenceSpaceBoundsRect(STAGE)` answers. No drawing, no warning fade,
no saved boundary, no passthrough yet. The drawing rules and fade radii in
guardian-boundary.md are the spec for the warning wall.

## 5. SyncBoss and controllers

Path [read; see syncboss-protocol.md and touch-controller-bringup.md]:
controller radio ("pulsar") → SyncBoss MCU → kernel `syncboss` SPI driver →
`libsyncboss.so` (532 functions, all decompiled in `meta-native/libsyncboss/`)
→ sensors HAL `IControllerProvider` → trackingservice: constellation tracking
on the short-exposure `CONTROLLER` camera frames, fused with the controller
IMU → `ControllerSharedData` (shown in dumpsys as "Controller SharedMemory
(ossdk)") and button events, also through `/dev/uinput`.

`OVRRemoteService` (`oculus.internal.remote.IRemoteService`), all calls as
named in the client proxy [read]: `getSupportedDeviceTypes`,
`getDeviceTypeDescription`, `getPairedDeviceStatus`, `getDeviceEventFd`,
`scanAndPairDevice`, `scanAndPairDeviceById`, `scanAndPairDeviceFiltered`,
`scanAndPairSecure(ById|Filtered)`, `unpairDevice`,
`verifyControllersConnectable`, `requestExtendedConnection`,
`checkForUpdate`, `setOtaRequired`, `setOtaFailed`, `setBuildFingerprint`,
`setDeviceIsCharging`, `setWifiEnabled` / `Connected` / `Requested`,
`updateBrightnessLevel`, `updateDeviceTrackingStatus`, `debugCommand`,
`registerStatusCallback` / `unregisterStatusCallback`
(`IRemoteServiceStatusCallback.onStatus`), `setPowerstateTransitionCallback`
(`IRemoteServicePowerstateCallback`: `runningToStandby`, `standbyToRunning`,
`standbyToSleep`, `sleepToStandby`). Device connectivity states seen in the
string table: `SEARCHING`, `CONNECTING`, `CONNECTED_INACTIVE`,
`CONNECTED_ACTIVE`, `HMD_CONNECTED`, battery `BATTERY_CHARGING` /
`BATTERY_DEAD`, firmware `UPDATE_REQUIRED` / `UPDATING` / `UPDATE_FAILED`.

In the runtime, `OVRInput::OSControllerDataQuerier` and `OSHandDataQuerier`
read that memory and turn it into OpenXR/VrApi input; pinch detectors
(`MLPinchDetector`, `HybridPinchDetector`) turn hand data into clicks.

Lineage: pairing with the stock `pairing_ctl`, poses and buttons through
libossdk into q1posed, Monado `quest1_controller.c` exposes
`oculus/touch_controller` [headset: poses; buttons and the right controller
still unreliable per QUEST1.md]. Haptics: Monado → `/dev/q1track/haptics` →
q1posed → libossdk.

## 6. Display path: compositor surface, CAC, mura, composer

Covered in [display-cac-and-compositor-surface.md](../specs/display-cac-and-compositor-surface.md);
the pieces in one table:

| Piece | Binary | Index | Lineage |
|---|---|---|---|
| Compositor surface + timing | `libvrruntimeservice.so` | `native-index/vrdriver_libvrruntimeservice.so/` | Monado `comp_window_android` through SurfaceFlinger, display 0 |
| OvrState / mura flag | `libgui.so`, `libsurfaceflinger.so` (Meta patches) | `meta-native/libgui`, `libsurfaceflinger` | Not ported (AOSP libgui/SF) |
| CAC colour split, mura layer | `hwcomposer.msm8998.so` + `libsdmcore` / `libsdmextension` | `meta-native/` | Not checked which HWC the Lineage image ships; CAC only applies to layers flagged through OvrState, which AOSP libgui can't set |
| Refresh rate, GPU priority | `vendor.oculus.hardware.graphics.composer@1.1` (+ `-impl-monterey`) | `native-index/vendor_lib64_vendor.oculus.hardware.graphics.composer@1.1.so/`, `meta-native/composer-impl-monterey` | Not needed at a fixed 72 Hz; GPU priority unused |
| Composer service | `android.hardware.graphics.composer@2.1-service.monterey` (AOSP default + `hwc2on1adapter`) | `native-index/vendor_bin_hw_android.hardware.graphics.composer@2.1-service.monterey/` | Same |
| CPU/GPU frequency lists | `vendor.oculus.hardware.clocks@1.0` (`getAvailableCpuFrequencies`, `getAvailableGpuFrequencies`) | `native-index/vendor_lib64_vendor.oculus.hardware.clocks@1.0.so/` | Not needed |
| Panel colour space | `adjust_panel_colorspace` (absent from v50 image), `ovr.panel.adjust_colorspace`, `ovr.colorspace.D65WhiteRefinement` | — | None |

Panel facts a port needs [read + headset]: 2880x1600 total (1440x1600 per
eye), 72 Hz, two DSI links with DSC; Lineage's panel needs `ORIENTATION_180`
(handled in the Monado driver); front-buffer rendering on stock
(`debug.sf.shared_buffer_restrict=1`).

## 7. Performance levels and thermal

Stock flow [read]:

1. An app asks for CPU/GPU levels (`vrapi_SetClockLevels`,
   `XR_EXT_performance_settings`) or the runtime decides (`rssdk`
   `SetPerformance*`, adaptive clocks `debug.oculus.adaclocks.*`).
2. `vrapiserver` (`IVrApiService`, `native-index/bin_vrapiserver/`) checks the
   caller (`SET_PERF_LEVEL`, `SET_THREAD_POLICY`), keeps per-domain levels
   (`getPerfRanges`, `getRequiredLevel`, `lockVrPerformance`), sets thread
   priority/affinity from a thread-policy config (`loadThreadPolicyConfig`,
   `allowTidHighPriorityContext`, `allowTidMaximumPriorityContext`,
   `allowUidHighPriorityContext`), serves display params (`/system/etc/display.conf`),
   device props (`/system/etc/device_props.json`), refresh rates, brightness,
   colour temperature, and thermal status / throttling thresholds.
3. The power HAL (`android.hardware.power@1.3-service-libperfmgr` +
   `libovrperfmgr.so`) maps VR levels per domain (CPU, CPU prime, GPU) to
   frequencies from `powerhint.json`.
4. The thermal HAL (`thermal@2.0-service.monterey`, `thermal_info_config.json`:
   sensors `tsens_tz_sensor1/7/12/13/21`, cooling device `oculus,fan`) reports
   throttling; the runtime can simulate it (`COMPOSITOR_SIMULATE_THERMAL`).

Lineage [headset]: no level service. The image sets clock floors (big cores
min 1574400 kHz, little cores min 1478400 kHz, kgsl min 596 MHz), which gave
Home a steady 72.0 fps. A small service that maps OpenXR perf-settings hints to
those floors would be the stand-in for vrapiserver's levels (rewrite stream 8).

## 8. Camera mux

`cameramuxmodeservice` (`oculus.internal.ICameraMuxModeService`) picks which
frame types the four cameras produce (`HEADSET`, `CONTROLLER`, `HAND`,
passthrough) and the exposure algorithm, from `/system/etc/cameramuxmode/config.json`;
trackingservice reacts through `handleCameraMuxModeChange`. Spec:
[display-camera-services.md](../specs/interfaces/display-camera-services.md)
section 1. Lineage runs the stock binary and config [headset].

## 9. IPD (lens spacing) HAL

`vendor.oculus.hardware.sensors@1.0-iad` + `libiad.so`: raw ADC from the PMIC
`ipd_sensor` node, scaled with `/persist/IAD_MIN`, `IPD_MIN`, `IPD_MAX`,
streamed over a fast message queue; `vendor.ovr.mock_iad` fakes it. The
runtime shows an IPD overlay on change (`debug.oculus.noIpdNotifier` turns it
off) and takes `debug.oculus.ipd` as an override. Spec:
[display-camera-services.md](../specs/interfaces/display-camera-services.md)
section 2. Lineage: q1posed already asks libossdk's head tracker for the IPD
once a second and writes it to the `ipd` field of `/dev/q1track/poses`, but
`quest1_hmd.c` does not use that field yet (it keeps its fixed lens numbers)
[read, monado-quest1 9aad267]. Using it is open.

## 10. Sensors HAL and helper libraries indexed in this pass

| Binary | Index | Note |
|---|---|---|
| `vendor.oculus.hardware.sensors@1.0-service` | `native-index/vendor_bin_hw_vendor.oculus.hardware.sensors@1.0-service/` | 1,715 named; mapped in tracking-map.md |
| `libvrsensors-hidlwrapper.so` | `native-index/vendor_lib64_libvrsensors-hidlwrapper.so/` | Client wrappers over the sensors HAL interfaces |
| `libsensorclientutils.so` | `native-index/lib64_libsensorclientutils.so/` | Carries the VrPowerManager client interface, so sensor clients follow headset power states [inferred from its descriptors] |
| `libtrackingutils.so`, `libtrackinginjection-service.so`, `libvrsensors-utils.so`, `libgammacorrection.so` | `native-index/lib64_*/` | Tracking helpers; injection service above; camera gamma for tracking images |
| `libcalibrationstore.so` | `native-index/vendor_lib64_libcalibrationstore.so/` | Reads the `/persist` calibration files for `calibrationserver` |

## 11. Open items, in the order the port needs them

1. rssdk enum values and the reflect byte format (needed only if Betta must
   talk to the stock runtime on stock firmware; not for Lineage). Names and
   fields are in runtime-ipc.md.
2. Tracking shared-memory block layouts per type (would let q1posed drop libossdk).
3. Which of the stock-only OpenXR extensions in 2.4 Quest 1 apps actually call
   (foveation and colour space are the likely first two).
4. A VrApi shim for VrApi-only games on Monado.
5. Use q1posed's IPD value in the Monado quest1 driver.
6. Guardian warning wall in Betta/Monado from the guardian-boundary rules.
