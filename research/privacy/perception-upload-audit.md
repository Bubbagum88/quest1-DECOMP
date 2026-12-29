# Addendum audit: camera, sensor and perception daemons — off-device upload paths

Date: 2026-12-29. Read-only; nothing was run on a headset.

This extends the first-pass data-collection audit
(`meta-decomp-data-collection-audit-2026-12-18.md`, kept in the project audit
set). That pass answered the telemetry pipe in full but left the native
camera/sensor/perception daemons **partial** (Appendix C/D: spatial persistence
was traced only to the first upload gate) or **untouched** (its Open item #1
listed several perception daemons as not decompiled). This addendum finishes
those daemons.

Source: quest1-DECOMP `main`, `meta-native/` (Ghidra C) and `meta-apps/` (jadx
Java), firmware `user-49845030443200410`. Tags: **[read]** seen in the
decompile; **[inferred]** follows from the code but not directly seen;
**[not in repo]** the body is not committed here, so it cannot be extended
from GitHub alone.

Method: for every daemon in scope, its `functions-index.tsv` (one row per
function, with the string literals that function references) was scanned for
genuine off-device primitives — `getaddrinfo` / `gethostbyname` / `inet_pton` /
`AF_INET` / `connect` to a remote host / `curl` / Tigon / `https://` /
`rupload` / `graph.facebook` / `oculus.com` hostnames — and the hits were read
in the bodies (`part*.c`) to tell a real network call from a false positive
(e.g. `resolveReference`, `parseUnresolvedName`) and a local socket
(`/dev/socket/...`, binder, RuntimeIPC) from an internet socket.

## Bottom line

Of the eight native perception daemons examined, **seven have no off-device
network path at all.** Exactly two components can send data off the headset,
and they are very different things:

- **xrspd** streams to the user's **own paired PC** (Oculus Link / Air Link),
  not to Meta. Peer-to-peer, user-initiated by pairing.
- **spatial_persistence_service**'s native `libjni.so` is the **only** path
  that uploads perception data (cloud spatial anchors and SLAM map blobs) to
  **Meta's cloud**, and it is gated (see below). Its body is not committed to
  this repo, so the downstream trace left open in the first pass stays open.

| Component (role) | Sends off-device? | To whom | Gate | Who holds the gate |
|---|---|---|---|---|
| `mrsystemservice` — passthrough/MR frame provider to local clients | **No** | — | — | Local HIDL (sensors HAL) in, local IPC out; emits only UnifiedTelemetry metadata |
| `libtrackingengines` — SLAM / VegaMap: builds room maps, point clouds, anchors | **No** | — | — | Writes the local map DB only; no socket of any kind |
| `libossdk.oculus` — OS-SDK loader/shim | **No** | — | — | — |
| sensors HAL (`vendor.oculus.hardware.sensors@1.0-iad`) + `libiad` — IMU/sensor read | **No** | — | — | Reads SyncBoss hardware bus; local |
| Camera/sensor hardware layer: `libsyncboss` (nRF sensor hub), `libcamerahal` / `libqcamerahal` / `libqcameraoculushal` / `libqcameradriver`, `libhexagon` (DSP), `catty` | **No** | — | — | Drives the tracking cameras + IMU over the hardware bus; frames go **up** to local consumers, never out |
| `cameramuxmodeservice` (+ `libcameramuxmodemonitor`) — camera-mode arbitration | **No** | — | — | Local binder config service; carries no frames |
| `calibrationserver` — runtime IMU/camera calibration | **No** | — | — | Local binder `CalibrationService`; "online" = runtime, not cloud |
| `vrapiserver` — VrApi perf / CPU-GPU clock locking | **No** | — | — | Local binder; no sensor data |
| `xrspd` (+ `libxrspdhelper`) — Link / Air Link PCVR streaming | **Yes** | the user's **paired PC** | certificate-fingerprint pairing + `XRS_STREAM` permission; peer address via mDNS/USB; STUN/TURN for NAT | **user** (pairing); not a Meta ingest endpoint |
| `spatial_persistence_service` `libjni.so` **[not in repo]** | **Yes** | **Meta cloud** (GraphQL / Tigon) | save/erase: config flag `oculus_spatial_anchor_cloud` **and** user pref `anchor_persistence_cloud_anchor_service_enabled` (fail-closed); post-processing map upload: `oculus_vps_upload_lsa_upon_post_processing` **alone** at the first step | **mixed** — user pref on save/erase; server flag on the post-processing upload's first step (downstream pref untraced) |

## Findings by daemon

### mrsystemservice (`meta-native/bin_mrsystemservice`) — no off-device path **[read]**

This is the Mixed-Reality system daemon: it opens the cameras, runs
passthrough/playspace and hands frames to local clients. Its index shows **no**
`getaddrinfo`/`inet_`/`AF_INET`/`curl`/hostname. Every socket is local:
`/dev/socket/logdw` (the Android log daemon) via `socket_local_client`. It
links `libmrengine`, whose only outward calls are:

- **RuntimeIPC** (`ipc_ConnectToServer`, `SetSocketServerOptions`, binder to
  `com.oculus.mrservice` / `com.oculus.systemux` / `com.oculus.xrstreamingclient`
  / `com.oculus.systemdriver`) — on-device IPC to the allowlisted MR clients,
  not a network **[read]**.
- `UnifiedTelemetryWrapper` ("dry-run mode, no telemetry will be recorded"
  string present) — routes event **metadata** into the telemetry pipe already
  documented (pigeon_nest), never frames **[read]**.

This matches the project's passthrough findings: mrsystemservice reads frames
straight from the sensors HAL over HIDL and serves them to local callers; it
does not itself send camera frames anywhere.

### libtrackingengines — the SLAM/map engine — no off-device path **[read]**

This is the component that actually **builds** what a privacy reviewer worries
about: the room map (VegaMap), point clouds, keypoint caches and spatial
anchors. It is large (7 × ~5 MB `part*.c`) and references exactly that:
`"Configuring IOT Engine"`, `"saveKeypointCacheInMapDB"`, `"Ingested staged
map, found {} KR's and {} anchors"`, `"StagedMap"`, `"AnchorSharingHelpers"`,
`extractGravityAlignedPointCloud`, etc.

Despite all of that, its index contains **zero** off-device primitives — no
`getaddrinfo`, no `inet_`, no `AF_INET`, no `curl`/Tigon, no `https`, no
hostname. "Ingest" and "staged map" here mean loading a map blob **into the
local map DB**, and `AnchorSharingHelpers` **prepares** anchor/point-cloud data
for sharing. The engine produces the blobs; it does not transmit them. Whatever
leaves the device does so only if another component (spatial persistence)
reads those blobs and uploads them.

### sensors HAL + libiad — no off-device path **[read]**

`vendor.oculus.hardware.sensors@1.0-iad` and `libiad` read the IMU/sensor
stream off the SyncBoss microcontroller over the hardware bus and expose it via
HIDL. No network primitives, no hostnames.

### cameramuxmodeservice + libcameramuxmodemonitor — no off-device path **[read]**

A local binder service that arbitrates which camera "mux mode" is active (it
`dump`s "Current mode / Available modes / Connected clients"). The monitor lib
only `connectSync`s to the `cameramuxmodeservice` binder ("Could not connect to
CameraMuxModeService. Try running \"adb root\""). No frames, no network. This
confirms the earlier note that cameramuxmodeservice is config-only and carries
no frames.

### calibrationserver — no off-device path **[read]**

A local binder `CalibrationService` / `CalibrationBroker` (permissions
`READ_ONLINE_CALIBRATION` / `WRITE_ONLINE_CALIBRATION`). "Online" is runtime
(live) calibration of IMU/camera intrinsics computed on-device, **not** cloud.
Its only socket is `/dev/socket/logdw`. No `getaddrinfo`/`inet_`/`curl`/
hostname anywhere in the body.

### vrapiserver — no off-device path **[read]**

`VrApiService`: requests CPU/GPU performance locks and thread scheduling
priorities for VR clients. No sensor data, no network. The one `getaddrinfo`-
like hit is `Json::Value::resolveReference` (JSON parsing), a false positive.
`libvrapi` likewise — its "resolve" hits are `parseUnresolvedName` (C++ symbol
demangling).

### Camera/sensor hardware layer — frames go up, never out **[read]**

Below the daemons sit the hardware HALs. These are where the privacy question
is most concrete ("do the tracking cameras or the IMU send anything off
device?"). None of them has any network primitive — no `getaddrinfo`/`inet_`/
`AF_INET`/`curl`/hostname in any of their indexes:

- **`libsyncboss`** is the bridge to the **nRF microcontroller** (the SyncBoss
  sensor hub). It `send`s commands *to the nRF* over the hardware bus —
  `camera_init`, `camera_start_streaming`, `camera_set_exposure_gain`,
  `camera_reg_write` — and reads the IMU and controller finger-curl values
  (`idxcurl`) back **[read]**. "send"/"recv" here are the SPI/serial bus to
  the chip, not sockets. Its two `curl` index hits are finger **curl**, a false
  positive.
- **`libcamerahal` / `libqcamerahal` / `libqcameraoculushal` / `libqcameradriver`**
  — the Qualcomm + Oculus camera HAL stack: configure the sensors and pass
  frame buffers up to the tracking/MR consumers. No network **[read]**.
- **`libhexagon`** — Hexagon DSP loader (CV runs on the DSP). No network
  **[read]**.
- **`catty`** daemon + HAL (`vendor.oculus.hardware.catty@1.0`) — no off-device
  primitive **[read]**.

So the whole in-repo capture path — nRF → sensors HAL → mrsystemservice /
tracking engine — is local end to end. Camera frames and the IMU stream reach
only on-device consumers; the only way any of it leaves is if the spatial-
persistence service (below) uploads a derived map/anchor.

### xrspd (+ libxrspdhelper) — streams to the user's own PC, not to Meta **[read]**

`xrspd` is the XR-streaming provider daemon behind `com.oculus.xrstreamingclient`
— the Oculus **Link / Air Link** PCVR path. It is the one perception-adjacent
daemon that opens a genuine internet socket, but the destination is the user's
**paired PC**, negotiated at pairing time:

- Discovery is **mDNS** on the local network (`DNSServiceResolve`, `mdnsd`,
  "mdns: scheduling to resolve %s") — it finds the PC on the LAN; USB Link uses
  USB endpoints ("client terminated unexpectedly, restarting USB endpoints")
  **[read]**.
- Pairing is by **certificate fingerprint** ("Certificate fingerprints do not
  match"); it stores a per-session streaming secret and the AUI4A connection
  info (nonce, port, candidate addresses) **[read]**.
- Transport in `libxrspdhelper`: a UDP client with **STUN/TURN** NAT traversal
  (`STUN_BINDING_REQUEST`, `TURN_CREATE_...`), a TLS channel (`buildTlsChannel`),
  and its own `Encrypt`/`Decrypt` over the media **[read]**.
- Access is guarded by `com.oculus.permission.XRS_STREAM` /
  `XRS_OBSERVE_STATE` and the binder callers are permission-checked
  ("Permission denial: cant %s from pid=%d ...") **[read]**.

No `graph.facebook`/`rupload`/`oculus.com` ingest endpoint appears — the peer
address is resolved dynamically. STUN/TURN relay hosts (used only when the PC
and headset cannot reach each other directly) are negotiated at runtime and are
not hardcoded here; the media is encrypted end-to-end between the headset and
the paired PC. **This is user-controlled peer streaming, categorically
different from a Meta-cloud upload**, and should be documented as such rather
than as telemetry.

## The one Meta-cloud perception upload: spatial_persistence_service

Everything a privacy reviewer cares about — passthrough frames, the SLAM room
map, the IMU stream, calibration — is produced and consumed **on-device** by
the daemons above. The single path that can put perception data in Meta's cloud
is the spatial-persistence service's native `libjni.so`
(`xr_cloud_services::{CloudAnchorService, VegaMapService, SPSTigonServiceFactory}`),
already decompiled in the first pass (Appendix C/D). Restating its gates:

- **Save / erase spaces** (cloud anchors): allowed only if config flag
  `oculus_spatial_anchor_cloud` is on **and** the user preference
  `anchor_persistence_cloud_anchor_service_enabled` reads true; a failed
  preference read **denies** ("denying cloud request"). Local save always
  happens regardless **[read, Appendix D1–D3]**.
- **Map upload after post-processing** (the VegaMap SLAM blob —
  `"Uploaded VegaMapCacheBlob ... triggered async map ingestion on cloud"`):
  the **first** step is gated by config flag
  `oculus_vps_upload_lsa_upon_post_processing` **alone**; the post-processing
  handler does **not** call `getCloudPermissionEnabled` at that point
  **[read, Appendix D4]**. Whether the user preference is re-checked further
  down the upload worker was **not traced**.

The Java layer (committed here) confirms the service is also fenced by
server **gatekeepers** — `oculus_spatial_anchor_db`,
`oculus_spatial_anchor_iaapi_v2`, `oculus_spatial_anchor_scene_manager`,
`oculus_spatial_anchor_sps_durable` — which enable the local anchor DB and the
import/export API; it holds **no** `http`/`rupload`/`graph.facebook` literal.
All cloud transmission is in the native lib **[read]**.

### Still open (why, and how to close it)

The downstream of the post-processing map upload — from
`FUN_0036ffa0` (queues the `PostProcessingEvent` when
`oculus_vps_upload_lsa_upon_post_processing` is on) through the upload worker to
the Tigon/GraphQL send — cannot be traced from GitHub: **`libjni.so` is not in
this repo.** It was decompiled last time from `SpatialPersistenceService.apk`
in the maintainer's local `meta-bins-v50` folder, not committed (correctly —
it is a binary/large native). To extend it, the maintainer can regenerate the
decompile locally from that APK's `lib/arm64-v8a/libjni.so` and read the
callees of `FUN_0036ffa0` for a second `getCloudPermissionEnabled` /
preference check. The question to answer: **is the SLAM map blob upload gated
by the user's cloud preference, or by the server flag alone?** If server-flag-
only, Meta can enable room-map ingestion without the user's cloud-anchor
consent — the single most load-bearing open question for this headset's
privacy posture.

Two other open items carry over: the real on-device **values** of these
server flags (set by config lookup, not visible statically), and whether the
Quest 1 loads this service at all. Both need a headset read, which the
maintainer runs himself.

### Commands to finish this (maintainer runs these; nothing was run here)

**1. Regenerate the `libjni.so` decompile** (so the upload worker can be read).
On the PC, from the `meta-bins-v50` folder that holds
`SpatialPersistenceService.apk` (unzip it if the `.so` isn't extracted yet):

```sh
# extract the native lib from the APK
unzip -o SpatialPersistenceService.apk "lib/arm64-v8a/libjni.so" -d sps_native
# headless Ghidra decompile (adjust the Ghidra path)
analyzeHeadless ./sps_proj sps -import sps_native/lib/arm64-v8a/libjni.so \
  -postScript DecompileAll.java -scriptPath <your-scripts> -deleteProject
```

Then follow the callees of `FUN_0036ffa0` (the `PostProcessingEvent` handler)
into the upload worker and look for a second `getCloudPermissionEnabled` call
or a `PreferencesManager` read of `anchor_persistence_cloud_anchor_service_enabled`
before the `VegaMapCacheBlob` send. Paste those function bodies back and this
audit's one open question closes.

**2. Read the live flag/pref values on the headset** (confirms what is actually
on). Hand-run (PowerShell, `.\adb`), not automated:

```
.\adb shell "su -c 'getprop | grep -i gk_override'"
.\adb shell "dumpsys com.facebook.spatial_persistence_service"
# cloud-anchor pref + VPS upload flags in the oculuspreferences store:
.\adb shell "su -c 'settings list secure | grep -iE \"anchor_persistence_cloud|vps_upload|spatial_anchor_cloud\"'"
# is the service even loaded?
.\adb shell "ps -A | grep -i spatial_persistence"
```

(These are read-only queries; they change nothing. Device writes stay off per
the standing rule.)

## What this means for a privacy rewrite (Betta / Lineage meta-stock)

- The perception stack (passthrough, SLAM mapping, IMU, calibration) is
  **self-contained on-device**. Replacing or blocking it does not require
  severing a telemetry upload — there isn't one in these daemons.
- The only perception data that reaches Meta is **cloud spatial anchors +
  VegaMap**, through one native lib, behind a config flag and (for save/erase)
  a user preference. Leaving `oculus_spatial_anchor_cloud` off / the preference
  false keeps maps local — subject to the untraced post-processing path above.
- **xrspd is not a leak to document as telemetry**: it is user-initiated PCVR
  streaming to the user's own PC. It should be listed separately from Meta
  data collection.

## Appendix: evidence (function-index rows)

Rows are `addr<TAB>function<TAB>size<TAB>file<TAB>strings`, from each daemon's
`functions-index.tsv` in `meta-native/`.

### mrsystemservice: local sockets only
```
0012ebd0  socket_local_client   /dev/socket/
0012f174  logdOpen              /dev/socket/logdw
0012012c  _GLOBAL__sub_I_MrSystemService.cpp   com.oculus.permission.ACCESS_CAMERA_DATA
```
libmrengine (linked by mrsystemservice): local IPC + telemetry metadata only
```
00394a48  FUN_00394a48  ipcLoader [RUNTIMEIPC] | libripcclient.oculus.so | ipc_Initialize | ipc_ConnectToServer ...
00398c68  FUN_00398c68  ... ipc_SetSocketServerOptions
003723b8  FUN_003723b8  UnifiedTelemetryWrapper | WARNING: Unified Telemetry wrapper is in dry-run mode, no telemetry will be recorded
00261a0c  FUN_00261a0c  MrSystemServiceIPCServer | com.oculus.mrservice | com.oculus.systemux | com.oculus.xrstreamingclient
```

### libtrackingengines: builds maps/anchors locally, no network
```
006a9c80  FUN_006a9c80  "VisionInterface" | "Configuring IOT Engine" | "saveKeypointCacheInMapDB"
008f44b4  FUN_008f44b4  "Ingested staged map, found {} KR's and {} anchors"
0099860c  FUN_0099860c  "AnchorSharingHelpers" | "Failed to extract point cloud from flat file!"
```
(No `getaddrinfo`/`inet_`/`AF_INET`/`curl`/`https`/hostname anywhere in its 2.8 MB index.)

### cameramuxmodeservice / monitor: local binder, no frames
```
0010ddb0  CameraMuxModeMonitor  !connectSync() | Could not connect to CameraMuxModeService.  Try running "adb root".
0010df1c  connectSync           Connecting to '%s' | cameramuxmodeservice | Connected to 'cameramuxmodeservice'
001093ac  dump (service)        Current mode:\n | Available modes:\n | Connected clients:\n
```

### calibrationserver: local binder, "online" = runtime
```
00111f0c  _GLOBAL__sub_I_Permissions.cpp  com.oculus.permission.WRITE_ONLINE_CALIBRATION | ...READ_ONLINE_CALIBRATION
0011f3d0  logdOpen              /dev/socket/logdw
(service registers ICalibrationService / CalibrationBroker; no inet/http)
```

### vrapiserver / libvrapi: false-positive "resolve" hits
```
00121814  resolveReference      in Json::Value::resolveReference(): requires objectValue     (JSON, not DNS)
00118bd0  parseUnresolvedName   (C++ demangling, not DNS)
```

### xrspd: peer streaming to the paired PC
```
00116cbc  _set_aui4a_tcp_connection_info   AUI4A (nonce='%s', port=%d, candidate_addresses_length=%zu)
001175b8  _storeStreamingSecret            Storing streaming secret in tcp state %i
0011a7ec  updateServerInfo                 mdns: scheduling to resolve %s | DNSServiceResolve failed ...
00124354  dnsResolvedCallback              Received callback from dns with name: %s ... | ovr.xrspd.streaming_active
0012403c  _GLOBAL__sub_I_service.cpp       com.oculus.permission.XRS_STREAM | com.oculus.permission.XRS_OBSERVE_STATE
00120ec8  startStreamingSession            Permission denial: cant %s from pid=%d, uid=%d (requires permission %s)
```
libxrspdhelper: STUN/TURN + TLS + E2E crypto
```
00285aa0  XrspSocketClientTransportCreate  udp client | Sending STUN request: (%zu bytes)
00294a64  typeAsString                     STUN_BINDING_REQUEST | STUN_ALLOCATE_REQUEST | TURN_CREATE_...
00269250  buildTlsChannel
0027a610  Encrypt      /  0027b204  Decrypt
0025d3ec  (session)                        Certificate fingerprints do not match, ret...
```

### spatial_persistence_service Java: server gatekeepers; cloud is in native
```
AnchorPersistenceServiceHelper.java:  GK_ANCHOR_DB="oculus_spatial_anchor_db";
                                      GK_IAAPI_V2="oculus_spatial_anchor_iaapi_v2";
                                      GK_SCENE_MANAGER="oculus_spatial_anchor_scene_manager";
                                      GK_SPS_DURABLE="oculus_spatial_anchor_sps_durable";
(no http/rupload/graph.facebook literal in the Java; upload is in lib/arm64-v8a/libjni.so)
```
Native gate excerpts: see `meta-decomp-data-collection-audit-2026-12-18.md`
Appendix C (strings) and D1–D5 (decompiled `getCloudPermissionEnabled`,
`saveSpaces`, the post-processing upload gate, "E2E Crypto").

## Cross-references
- Telemetry pipe and switches: `research/privacy/telemetry-map.md`.
- First-pass data-collection audit (telemetry + Appendix C/D spatial
  persistence): project audit set, `meta-decomp-data-collection-audit-2026-12-18.md`.
- Passthrough camera path (mrsystemservice reads frames over HIDL; capability
  gatekeeper `oculus_mr_capability_passthrough`): project passthrough notes.
