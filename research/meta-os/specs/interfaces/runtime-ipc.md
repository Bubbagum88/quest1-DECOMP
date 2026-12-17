# VR runtime IPC: the rssdk RPC server and trackingservice's binder calls

Written 2026-12-16. Firmware `user-49845030443200410` (v50);
`com.oculus.systemdriver` (VrDriver) versionCode **455911129**
(`libvrruntimeservice.so` sha256 `2a0a4472513b...`); `/system/bin/trackingservice`
sha256 `b529a82d479e...`. Read from the Ghidra 11.4.2 decompile of those two
files (kept locally, rebuilt with `tools/decompile_firmware.sh`; function
indexes in `research/meta-os/native-index/vrdriver_libvrruntimeservice.so/` and
`bin_trackingservice/`), with names from the exported symbols and
MiniDebugInfo. Behaviour in our own words; RPC names, field names, binder
descriptors and transaction codes are copied as they are, because a client or
a stand-in has to use them. No Meta code is reproduced.

**Not read**: the runtime's handler bodies (what each call does beyond its
name and fields), the client side in `libvrapiimpl.so`, enum value names,
the serialisation byte format of the "reflect" protocol. Nothing here was
tried on a headset.

Confidence: **read** = seen in the decompile; **inferred** = from names or
layout. The process map and Java side are in [vrdriver-runtime.md](vrdriver-runtime.md);
the overall picture and the Lineage stand-ins are in
[../../map/vr-runtime-stack.md](../../map/vr-runtime-stack.md).

## 1. Transport (read)

1. A client connects through `runtimeipcbroker` (binder service
   `runtimeipcbroker`), which checks the caller with the `permission` and
   `package_native` services and keeps one FD and one binder per caller.
2. The runtime side is `libruntimeipcservice.so`: an NDK binder carrying
   Meta's "reflect" RPC.
3. Calls are **registered by name**: each handler is built with its name
   string and a 0/1 flag. The flag is 1 for `SetGuardianPolygon`,
   `SetGuardianStationaryInfo`, `SetGuardianSystemState` and
   `UpdateStageSpace`, and 0 for everything else (its meaning is not traced;
   inferred: a stricter caller check for calls that change the boundary or
   the stage).
4. Payloads are described by per-type member lists (name + byte offset); the
   server also publishes named **server states** clients can read, and sends
   named **events**.

## 2. rssdk server states (read)

`SpaceState`, `CurrentPrimaryPackageState`, `TrackedKeyboardState`,
`PerformanceManagerState`, `KPIFeatureMeasurementsState`,
`ClientRequestedFeatureState`, `ClientKPIMetricsState`.

Internal layouts recovered:

| State | Members (byte offset) |
|---|---|
| spaces (`InternalSpacesState`) | `VersionNumber` 0x0, `UserVersionNumber` 0x4, `GuardianStationaryVersion` 0x8, `GuardianSetStationary` 0xc, `xfRawFromLocal` 0x10 (pose), `xfRawFromLocalTilted` 0x2c (pose), `xfRawFromStage` 0x48 (pose) |
| primary package (`InternalCurrentPrimaryPackageState`) | `PackageName` 0x0, `ProcessName` 0x18, `ProcessId` 0x30 |
| tracked keyboard | `PredictionInSeconds` 0x0, `KeyboardPose` 0x8, `KeyboardFlags` 0x24 |
| performance | `FeatureState` {`fidelity_`, `status_`}, `BoostRequestersState` {`boost_cpu_status_`, `boost_gpu_status_`} |

So the runtime's idea of space is three transforms from the raw tracking
origin: to LOCAL, to a tilted LOCAL, and to STAGE, each with a version number
so clients notice recenters (inferred from the names).

## 3. rssdk events (read)

| Event | Members |
|---|---|
| `PackageChangeEvent`, `ForegroundChangeEvent`, `FocusChangeEvent` | `PackageName`, `ProcessName`, `ProcessId` |
| `ActiveClientDestroyedEvent` | `PackageName`, `ProcessName` |
| `SuspendResumeEvent` | (not recovered) |
| `ForceShowGuardianEvent` | `ForceIndefinitely`, `ForceTimeInSeconds` (double), `ForceCamera` |
| `KeyboardAnchorUVEvent` | `UV` (vec2), `Cookie` |
| `KeyboardAnchorPoseEvent` | `Pose`, `Cookie` |
| `InternalPerformanceChangeEvent` | `Domain`, `SubDomain`, `FromLevel`, `ToLevel` |
| `BodyTrackingFidelityChangeEvent` | `Fidelity`, `Status` |

## 4. rssdk calls (read)

Names as registered. "In" / "Out" are the request and response types; fields
are in declaration order with byte offsets where the member list gave them.

### Clients and rendering

| Call | In | Out |
|---|---|---|
| `RegisterClient` | `ClientType` 0x0, `ClientFlags` 0x4, `ClientSessionPlacement` 0x8 | bool |
| `EnableRendering` | `WindowToken` (Android binder) 0x0, `Enable` 0x8 | bool |
| `IsExperimental120HzSupportEnabled` | — | bool |
| `SetAADTLutData` | two floats (names not recovered) | bool |
| `SendSwitchToHandsNotif` | — | bool |
| `SystemButtonEventRequest` | (not recovered) | bool |

Also present as server methods, but no registration with a name string was
found for them in the decompile (they may be wired through another path; not
traced):
`RegisterOverlayClientById`, `RegisterOverlayClientByProcessName` and their
`UnRegister*` pair, `SetFocusedPackageName`, `SetForegroundPackageName`,
`SetPrimaryPackageName`, `UpdatePrimaryClientId`, `UpdateGuardianClientId`,
`RecenterLocalSpace`, `HandleSystemEvent`, `SetScreenCaptureInhibit`,
`StopKeyboardTracking`, `IncrementKeyCategoryCounts`, `IncrementMouseActionCounts`.

### Swapchains

| Call | In | Out |
|---|---|---|
| `CreateSwapChain` | **CreateSwapChainRequest**: `GraphicsAPI` 0x0, `Type` 0x4, `Format` 0x8, `Width` 0x10, `Height` 0x14, `ChainLength` 0x18, `ArraySize` 0x1c, `MipCount` 0x20, `CreateFlags` 0x28, `UsageFlags` 0x30, `AdditionalVulkanCreateFlags` 0x38, `AdditionalVulkanUsageFlags` 0x40 | `SwapChainId`, a memory FD, `MemoryAllocationSizes`, a foveation-map FD, `FovMemoryAllocationSizes` |
| `CreateGraphicBufferSwapChain` | CreateSwapChainRequest | `SwapChainId`, `Buffers`, `FovBuffers` (each a flattened graphic buffer: FD + `Data`) |
| `CreateSurfaceSwapChain` | CreateSwapChainRequest | `SwapChainId`, `AndroidSurface`, `SurfaceTextureSurfaceObject` |
| `GetSpecialSwapChain` | int | `SwapChainId`, `Format`, `Width`, `Height`, `ChainLength`, `ArraySize`, `MipCount` |
| `DestroySwapChain` | `SwapChainId`, `Deferred` | bool |
| `UpdateSwapChainSamplerState` | `SwapChainId`, `MinFilter`, `MagFilter`, `WrapModeS`, `WrapModeT`, `BorderColor` (vec4), `MaxAnisotropy`, `SwizzleRed/Green/Blue/Alpha`, `MinLod`, `MaxLod`, `LodBias` | bool |
| `UpdateAndroidSurfaceSwapChainDimensions` | `SwapChainId`, `Width`, `Height` | bool |
| `GetBufferObjectInfo` | — | an FD, `BufferSize`, `AllocSize` |

The three `Create*SwapChain` calls and `GetSharedMemoryFileDescriptor` (spaces table below)
are server methods with these request/response types; like the list above,
their registration name string was not found, so the names here are the
method names, not confirmed wire names.

The FB swapchain extensions (`XR_FB_swapchain_update_state*`,
`XR_FB_android_surface_swapchain_create`) map onto the sampler-state and
surface calls (inferred).

### Spaces and tracking memory

| Call | In | Out |
|---|---|---|
| `UpdateLocalSpace` | `Source` 0x0, `RawFromLocalTilted` (pose) 0x4 | bool |
| `UpdateStageSpace` (flag 1) | `Valid` 0x0, `HasActiveGuardian` 0x1, `Width` 0x4, `Depth` 0x8, `RawFromStage` (pose) 0xc | bool |
| `GetSharedMemoryFileDescriptor` | a `SharedMemoryType` | an FD, `SharedMemorySize` |

### Guardian

| Call | In | Out |
|---|---|---|
| `SetGuardianPolygon` (flag 1) | `Points` (list of vec3) | bool |
| `GetGuardianPolygon` | — | list of vec3 |
| `GetGuardianBounds` | — | `Width`, `Depth` |
| `SetGuardianStationaryInfo` (flag 1) / `GetGuardianStationaryInfo` | `Location` (vec3), `Width`, `Depth` | bool / same struct |
| `SetGuardianSystemState` (flag 1) / `GetGuardianSystemState` | `Flags`, `Flags2` | bool / same struct |

Together with `UpdateStageSpace` this is the whole boundary contract between
Guardian (the app) and the runtime: a STAGE transform and size, a floor
polygon, an optional stationary (seated) circle-ish area with a location and
size, and two flag words. Flag bit meanings are not traced.

### Performance and features

| Call | In | Out |
|---|---|---|
| `SetPerformanceRequestedBoostState` | `Requester`, `BoostCPU`, `BoostGPU` | bool |
| `SetPerformanceIdealFeatureState` | `Feature`, `Status`, `Fidelity` | bool |

### Keyboard, PC Link

`StartKeyboardTracking` (`TrackingMode`, `ObjectType`), `UpdateKeyboardAnchorUV`
(`UV`, `Cookie`), `UpdateKeyboardAnchorPose` (`Pose`, `Cookie`);
`EnableEyeTrackingForPCLink`, `DisableEyeTrackingForPCLink`,
`EnableFaceTrackingForPCLink`, `DisableFaceTrackingForPCLink`. None apply to a
Quest 1 port.

## 5. trackingservice's `ITrackingService` (read)

Binder service `TrackingService`, descriptor
`oculus.internal.tracking.ITrackingService` (native; separate from the Java
`com.oculus.vrapi.ITrackingService` stub in VrDriver):

| Code | Call | In | Out |
|---|---|---|---|
| 1 | `getSharedMemoryFileDescriptor` | client (`oculus.internal.tracking.ITrackingServiceClient` binder), `SharedMemoryRequest` parcelable | `ParcelFileDescriptor` |
| 2 | `getTrackingSocketFileDescriptor` | — | `ParcelFileDescriptor` |
| 3 | `unregisterClient` | client binder | — |

The service calls back `getTrackingModeFlags` on the client. Each tracker
type has its own ashmem block, made read-only before the FD is duplicated to
the client; a request from a client that is not registered or not focused is
refused. `SharedMemoryRequest::MemoryType` has 8 values; the daemon's 8
shared-memory brokers are anchor, body, controller, eye, face, hand, head and
orthofit, the `MemoryType` values 0 to 7 (read; see `tracking-shm.md`).

The other binder interfaces trackingservice serves and uses, with their
method names, are listed in [../../map/vr-runtime-stack.md](../../map/vr-runtime-stack.md)
section 3.1 and section 5 (`OVRRemoteService`).

## 6. What a replacement needs

- **On LineageOS with Monado** none of this has to exist: Monado clients use
  OpenXR and Monado's own IPC. The useful parts are the semantics: the
  three-transform space model with versions (section 2), the Guardian
  contract (section 4), and the event set (focus / foreground / primary
  package) the shell listens for.
- **A stand-in on stock firmware** (Betta talking to Meta's runtime, as
  VrShell does) would call `RegisterClient`, the overlay-client calls,
  `EnableRendering` and the swapchain calls by these names.
- `trackingservice` keeps running on Lineage; q1posed reads it through
  libossdk, so `ITrackingService` is only needed by Meta's own clients.

## 7. Still open

- Enum values (`ClientType`, `ClientFlags`, `SharedMemoryType`, `Source`,
  `GraphicsAPI`, Guardian `Flags`).
- The reflect wire format and how a call name is matched.
- Per-tracker shared-memory block layouts.
