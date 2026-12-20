# Passthrough and camera-frame path (Quest 1), clean-room spec

Read from: our private Ghidra pass of `mrsystemservice`, `libmrengine.so`,
`libossdk.oculus.so`, `cameramuxmodeservice`, `libcameramuxmodemonitor.so`,
the sensors HAL service, `libqcamerahal.so`, `libcamerahal.so` and the
`libvrsensors-hidlwrapper.so` import list (firmware `user-49845030443200410`,
v50), plus the ELF dynamic-library lists of those binaries. Nothing here was
observed on a headset yet; **read** = seen in code or ELF data, **inferred** =
reasoned from names and structure. No Meta code is reproduced.

## Correction to earlier notes

`cameramuxmodeservice` is **not** the thing that hands frames to clients. It
only owns a small table (`/system/etc/cameramuxmode/config.json`): per mode,
which frame types the cameras produce, which consumer wants which frame types,
and which exposure algorithm each frame type uses. Clients (through
`libcameramuxmodemonitor`) register with it, hear mode changes and can ask for
a mode. (read) Camera pixels never pass through it.

## The path

1. **Kernel + MCU.** SyncBoss powers and programs the sensors; the Qualcomm
   receive path writes frames to ION buffers (see tracking-camera-capture.md).
2. **Sensors HAL service.** Owns the camera nodes. A camera-hal layer picks a
   backend from `persist.vendor.camera.hal` (`fastpath`, `qcamera`, `xrcamera`);
   the qcamera backend runs one streaming thread per camera that dequeues
   frames and returns buffers; `persist.vendor.camera.bpp` selects 8 or 10 bit.
   It serves the HIDL interfaces `ICameraProvider` / `ICameraStream` /
   `ISensorClient` and publishes **frame sets** (one frame per camera of a
   frame type) on a fast message queue; the pixels themselves are shared
   buffers handed over by file descriptor. (read)
3. **Two client families read frame sets:**
   - **OSSDK clients** (trackingservice and others using `libossdk`): a
     frame-set consumer is registered for one frame type; the library asks a
     binder service named `SensorDataProviderService` (service-manager name,
     read) for a data client, starts its stream and then a worker thread waits
     on a signal fd and reads lockless shared-memory slots (several frame
     layouts exist: Glacier, Canyon raw8/raw10, Teton RGGB/YUV, Esker).
     Provider API versions 2 and 3 are accepted. The process that registers
     `SensorDataProviderService` is **not yet identified** (the name appears only
     as the client's lookup string; the AIDL interface has four calls:
     available frame types, get client, start stream, stop stream).
   - **mrsystemservice** does **not** link libossdk. It links the HIDL wrapper,
     the image-buffer library, the sensor-client helpers, the camera-mux
     monitor, the gatekeeper client and `libmrengine`, so it reads frame sets
     straight from the sensors HAL over HIDL and shared image buffers. (read,
     ELF import list)
4. **mrsystemservice / libmrengine.** A camera streamer receives frame sets,
   rejects mixed gamma coefficients across sensors of one type, applies gamma,
   and runs an exposure-update thread. Capabilities (Passthrough, Playspace,
   IntrusionDetection, Fiducials, SceneObjects, Recognition, SpatialPersistence,
   VogonReconstruction, Streaming_Deprecated) are started on the first client
   and stopped on the last; "last capability using the cameras stopped" turns
   the cameras off. Passthrough needs the stereo pipeline (depth + mesh), so
   it also pulls the CPU/GPU boost path and online calibration. (read)
5. **Request path.** Clients call `mrsystemservice`'s IPC server (a runtime-IPC
   service) with: change capability status (blocking and non-blocking, public
   and private), change capability fidelity, change passthrough power mode,
   get shared memory, get gatekeeper value. The server only accepts callers
   from `com.oculus.mrservice`, `com.oculus.systemux`,
   `com.oculus.xrstreamingclient`, `com.oculus.mixedreality.streaming_client`
   and `com.oculus.systemdriver`; unknown callers get "not permitted". (read)
   VrShell reaches it through the VR runtime (VrShell's `MrPassthroughStart`
   family, spec 46 section 8); the shell action
   `togglePassthroughEnvironment on|off` is the simplest trigger. (read)
6. **Result.** The mesh and camera images become a compositor layer inside the
   VR runtime process; `mrsystemservice` talks back to the runtime through a
   runtime-IPC client (CPU/GPU boost requests are visible there). The
   compositor side of the layer is not traced. (inferred)

## Capability gate (gatekeeper)

At registration, each capability is created only if a gatekeeper flag named
`oculus_mr_capability_<lowercase name>` is true. The default used when the
gatekeeper cannot answer (the reader is not yet set, or no service answers) is
a per-capability table; we read it: **true** for Passthrough, Playspace, IntrusionDetection,
Streaming_Deprecated, VogonReconstruction and SceneObjects; **false** for Fiducials,
Recognition and SpatialPersistence. A system property `persist.oculus.gk_override.<flag name>` set to
`1`/`0` overrides the gatekeeper for that flag. A skipped capability logs
"registered but was skipped due to killswitch". (read)

**Seen on a headset (Lineage image 19 vs 21):** on 19 the gatekeeper answered
`oculus_mr_capability_passthrough=false` even though the default was true, so
Passthrough (and Playspace) were skipped and nothing could start it. On 21 the
same read answers `true`, the capability list shows Passthrough and Playspace
registered (off), four cameras open when passthrough is requested from Meta's
menu, and the shell overlay creates its passthrough layer. So the gate was the
blocker on 19, not the cameras or the HAL. Why the gatekeeper answered false on
19 is not proven; it comes from the device-config/preferences path, which the
19 combination had broken. (capture, from the bring-up thread's logs)

## Still open

- Which process registers `SensorDataProviderService` (needs trackingservice
  and the VR runtime libraries; a live `service list` + `dumpsys` shows it).
- The compositor layer hand-off from `mrsystemservice` to the VR runtime.
- Frame-type to camera-id table per camera count (see tracking-camera-capture.md).
- Whether the HIDL `ISensorClient` can serve two clients on the same frame type
  at once (needed for Monado as a second consumer).
