# Survey of the stock tracking binaries (feasibility of clean-room reversing)

Written 2026-12-14. Follows [tracking-map.md](tracking-map.md), which says
*where* tracking runs; this note says *what the binaries are made of*, and so
how hard each part would be to turn into a spec.

Sources: stock firmware 49845030443200410 (v50). `system.img` read with
`debugfs`; `modem.img` (the NON-HLOS FAT image holding the DSP firmware)
extracted from `payload.bin`. Tools: `readelf`, `strings`, symbol and RTTI
name tables, byte searches. **No disassembly or decompiling was done yet**,
and the headset was not used. No Meta code or binary is in this repo; names
below are kept to what identifies a file, an interface, or a public
third-party library. (The Ghidra decompile was added later; see below.)

Marks: **[read]** seen directly in a file; **[inferred]** deduced from names
or general knowledge.

## The short answer

- Nearly all of the tracking math is in **one file**, `libtrackingengines.so`
  (25 MB, 19 MB of code). It is stripped, but **C++ type names survive**
  (about 2,500 RTTI names) together with assert and log strings. That is far
  more than a "stripped binary" usually gives: the names say which estimator,
  optimizer, camera model and feature tracker each piece of code belongs to.
  **[read]**
- Its maths sits on **public libraries**: Eigen, Sophus (SO3/SE3 Lie groups),
  TooN, SuiteSparse CHOLMOD (sparse Cholesky), plus PyTorch Mobile for the
  hand-tracking networks. Their code can be matched against our own builds.
  **[read]**
- The heavy image work (pyramids, Harris corners, ORB descriptors, patch
  search) is **offloaded to the Hexagon aDSP** through a FastRPC library
  whose whole API is exported by name; every DSP kernel also has a plain C++
  **reference** and a **NEON** version on the CPU side. **[read]**
- **No GPU is used** for tracking. **[read: no GL/Vulkan/OpenCL library is
  linked or named; the only Vulkan/OpenCL strings are PyTorch's device list]**
- The SLPI (sensor DSP) and the base aDSP firmware hold **no tracking code**:
  they are Qualcomm's stock builds. **[read: strings; inferred: "no tracking"]**

So reversing is not "reading unrolled NEON blindly". For the head tracker,
most functions can be placed into a known module by name, and the DSP seam is
a clean, named boundary for tracing. It is still a large job: the engine
library alone has about **38,000 functions** (counted from `.eh_frame`), and
a big share of them are PyTorch.

## Per binary

| Binary | Size, arch | What survives | Notes |
|---|---|---|---|
| `/system/lib64/libtrackingengines.so` | 25.9 MB, arm64; `.text` 19.6 MB | 3 exports (a capability-registry entry point); no symtab; ~2,500 RTTI type names; ~29,000 strings incl. asserts, log formats, telemetry keys, and build paths | Links only libc/libm/libdl/liblog; everything else is static inside. dlopens `libhexagon.so`, the Hexagon NN runtime, and Meta's SDK/IPC client libs **[read]** |
| `/system/lib64/libhexagon.so` | 78 KB, arm64 | ~180 exported C functions: the FastRPC stub for the DSP | Names cover: image pyramid (2x2, 3x3), Harris corners, ORB descriptors (1x and 2x scale), descriptor index search, patch search, warped patch search, line search, RAW10→RAW8, gamma compression, the NN graph API, HVX on/off, DSP priority **[read]** |
| `/system/lib/rfsa/adsp/libhexagon_skel.so` | 1.8 MB, Hexagon (QDSP6) 32-bit | Build paths, op names | The DSP side of the above. Contains the CV kernels and a copy of Qualcomm's **hexagon_nn** library (its source file names match the public one) **[read]**; loaded on the **aDSP** (the 835 has no separate compute DSP: `modem.img` has ADSP and SLPI images and no CDSP) **[read]** |
| `/vendor/lib/rfsa/adsp/libdspCV_skel.so` | 29 KB, Hexagon | nothing useful | Qualcomm's dspCV helper **[inferred]** |
| `/system/bin/trackingservice` | 1.4 MB, arm64 | 610 dynamic exports (C++ names, mostly binder/JSON helpers) | The host process: binder, FMQ, camera-mux client; loads the engines. Plumbing, not math **[read]** |
| `vendor.oculus.hardware.sensors@1.0-service` | 642 KB, arm64 | 46 exports | Sensor HAL; links `libsyncboss`, camera HAL, calibration store **[read]** |
| `/vendor/lib64/libsyncboss.so` | 229 KB, arm64 | **161 exported C functions**, named (`syncboss_init`, `syncboss_camera_start_streaming`, `syncboss_input_set_led_ontime`, `syncboss_mag_set_data_rate`, …) | The userspace SyncBoss protocol. Named exports make the stream format the easiest part to spec. SyncBoss also sets camera streaming, bpp, test patterns and controller LED on-time/period **[read]** |
| `/vendor/bin/syncboss_input_tool` | 1.3 MB, arm64 | 113 exports | Static copy of the same protocol code plus a CLI **[read]** |
| `libqcameradriver.so`, `libqcamerahal.so`, `libqcameraoculushal.so`, `libcamerahal.so` | 22–62 KB each, arm64 | 18–76 exports each, C names in Qualcomm's mm-camera style | Small; camera_v2 V4L2 client. Easy to spec **[read]** |
| `calibrationserver`, `libcalibrationstore.so` | 148 KB / 13 KB | few exports | Calibration plumbing **[read]** |
| `trackinginterface_cli`, `tracked_object_ctl`, `cameramuxmodeservice` | 20–194 KB | tools | Debug/control tools; useful for live probing **[read]** |
| ADSP firmware (`modem.img` /IMAGE/ADSP.*) | 9.7 MB | strings | Qualcomm `ADSP.HT.3.0` build for msm8998; only audio/voice/HVX power strings; tracking code arrives at run time as the skel above **[read]** |
| SLPI firmware (`SLPI_V1/V2`) | 4.3 MB | strings | Qualcomm `SLPI.HB.2.0` sensor hub with the stock driver list (LSM6DS3/DSM, MPU6515, AKM…) and an empty-looking OEM algorithm slot. Whether any of these chips is fitted is **open**; the tracking IMU reaches Android through SyncBoss **[read: strings; inferred: role]** |

## What the engine library is built from

Third-party code identified by name **[read]**:

| Library | Evidence | Matching approach |
|---|---|---|
| Eigen | `Eigen::Matrix` types, Eigen asserts | Build Eigen with the same NDK clang, make FunctionID/BinDiff signatures |
| Sophus | `Sophus::SO3`/`SE3` types (float and double) | Same; tells you which code does Lie-group updates |
| TooN | `TooN::Matrix<6,6>` in prior-error terms | Same |
| SuiteSparse CHOLMOD | build paths `.../suitesparse/CHOLMOD/{Core,Cholesky,Supernodal,Partition}` | Same; the sparse solver behind bundle adjustment **[inferred: role]** |
| PyTorch Mobile (ATen, c10, XNNPACK, quantized ops) | thousands of asserts with ATen paths; a custom op set for this headset | Large and well known; **filter it out first** so it does not swamp the analysis |
| hexagon_nn (Qualcomm, public) | source file names in the skel | Compare with the public release |
| folly, boost, cereal, yaml-cpp, nlohmann/json, jsoncpp, fmt, gflags, jemalloc, thrift, flatbuffers | type names, paths, strings | Infrastructure; signature and ignore |
| Ocean (Meta's public CV framework, `facebookresearch/ocean`) | ~100 type names: camera wrappers, accessors, parameterized functions | Its public source may explain some camera and tracking helpers directly (licence to be confirmed before use) |

No OpenCV, Ceres, g2o, GTSAM or DBoW was found. **[read: string searches]**
The optimizer is Meta's own (a typed cost/variable framework with block
matrices and a Schur-complement switch). **[read: type names]**

## What the head tracker appears to be **[read: names and log strings; inferred: the method]**

- **Front end:** image pyramid → Harris corners (5x5) → patch tracking with a
  6x6 inverse-compositional Lucas–Kanade on NEON, plus line search and
  sub-pixel refinement; ORB-style 256-bit binary descriptors for mapping and
  relocalization, with a gravity-aligned variant. Pyramid, Harris, ORB and
  patch search run on the DSP when available.
- **Estimator:** visual-inertial odometry with **IMU preintegration**, an
  **MSCKF** (multi-state constraint Kalman filter) update with triangulation,
  **Schmidt marginalization**, and a sliding window of frames; Huber/Cauchy
  robust losses; Levenberg–Marquardt and Cholesky solves. Log lines show IMU
  saturation and dropped-sample handling that inflates the preintegration
  covariance. A separate multiplicative EKF does attitude (orientation-only)
  tracking. Accel and gyro time offsets are calibration inputs.
- **Mapping:** keyframes ("key rigs" of the camera set), a map graph with
  submaps, bundle adjustment with marginalized edges, loop closure, place
  recognition (visual words / VLAD), map culling, anchors, and floor-plane
  estimation for the Guardian floor.
- **Camera model:** **Fisheye62** (and FisheyeRadTanThinPrism), with lookup
  tables for fast unprojection. Fisheye62 is publicly documented by Meta for
  Project Aria, so calibration files in this model can be converted for an
  open tracker without reversing.

## What the controller tracker appears to be **[read: names and log strings; inferred: the method]**

- Blob detection on the short-exposure frames: binary segmentation plus
  iso-contour, with a blob-size checker.
- LED ids and 3D positions come from each controller's calibration (a JSON
  "Constellation format"); LEDs that are not seen often enough are dropped.
- A 6DoF filter per controller that is re-initialised when enough blobs
  match; IMU dead reckoning when out of view, with an "extended" mode.
- Controller LED on-time and period are set through SyncBoss
  (`syncboss_input_set_led_ontime`, `_led_period`).

## Hand tracking **[read]**

PyTorch Mobile models (`.ptl`, `.torch`) and Hexagon NN graphs; detection,
keypoint and pose networks, plus an IK solver with PCA pose priors. The same
library carries model paths for later headsets, so the engine code is shared
across Quest models.

## Which method fits which part

| Part | Best first method | Why |
|---|---|---|
| SyncBoss stream, camera driver | **Read exports + dynamic tracing** | Named C APIs; small libraries |
| DSP kernels (pyramid, Harris, ORB, patch search) | **Frida on the `libhexagon.so` boundary**: log inputs and outputs, fit against textbook formulas; also read the CPU **reference** versions in the engine library | A named API with three implementations of each kernel; the reference one is plain C++ |
| VIO estimator | **RTTI names + FunctionID/BinDiff** to label Eigen/Sophus/CHOLMOD code, then **NEON lifting** of what is left, guided by MSCKF/preintegration papers | Names place each function; the math is textbook-shaped |
| Mapping / relocalization | Same, lower priority | Not needed for a first open tracker |
| Constellation | Strings + tracing the camera and controller-calibration inputs | Blob pipeline is simple; the matching and filter are the hard part |
| Calibration | **No reversing needed**: Fisheye62 is public | Convert, don't decompile |
| Hand tracking | Skip | Neural nets; open trackers already exist |
| Constants and matrix sizes | Needs disassembly | Few constants appear as raw bytes (gravity appears once as float and once as double); most are inline immediates. Not settled by this survey |

Meta's public descriptions of Oculus Insight (2019) and of constellation
controller tracking match the pieces named above and are the key to read
the code against.

## Does reversing beat adapting Basalt?

Not for a first working tracker. Basalt is already a VIO with the same
building blocks (patch tracking, preintegration, sliding-window
optimization), takes Fisheye-style models, and is integrated in Monado.
Converting Meta's calibration and running Basalt on a recorded Quest 1
dataset is weeks; a clean-room spec of Meta's VIO is months. Where reversing
pays off:

1. **The DSP kernels**, if Basalt is too slow on the 835 CPU: they show
   exactly which front-end steps Meta moved off the CPU, and the FastRPC API
   is named.
2. **Constellation**, where no working open tracker for these controllers
   exists.
3. **Tuning facts** (noise values, time offsets, keyframe rules) to make an
   open tracker behave like stock.

## Ghidra pass (2026-12-14)

Ghidra 11.4.2 auto-analysis of `libtrackingengines.so` took about 11 minutes
and found **37,756 functions** (17.2 MB of function bodies). The decompile of
every function, the module labels and the recovered vtables are in
[`meta-native/libtrackingengines/`](../../meta-native/libtrackingengines/README.txt) and [`meta-native/libhexagon/`](../../meta-native/libhexagon/README.txt) (added at
the maintainer's request, 2026-12-14); the scripts are in `tools/ghidra/`. This note
gives counts and behaviour in our own words.

### Where the code goes **[read: counts; inferred: the labelling is approximate]**

Each function was labelled by (1) the class whose virtual table holds it
(1,576 vtables were recovered from the relocations and the surviving type
names), (2) the strings it uses (source paths, asserts, log text), then
(3) spread to callees whose labelled callers all agree, and (4) to unlabelled
functions sitting between two functions of the same label. Steps 3 and 4 are
heuristics, so read these as estimates; about 6% stays unlabelled.

| Part | Code | Functions |
|---|---|---|
| Head tracking and mapping (VIO, mapper, camera models, its optimizer, with inlined Eigen/Sophus) | ~7.1 MB (41%) | ~14,700 |
| PyTorch Mobile runtime | ~4.2 MB (25%) | ~9,000 |
| Hand tracking (IK, pose filters, network glue) | ~1.6 MB (9%) | ~2,800 |
| Controller (constellation) tracking | ~0.8 MB (5%) | ~1,300 |
| Engine shells, health monitors, telemetry | ~0.7 MB (4%) | ~1,900 |
| Infrastructure (folly, boost, std, YAML, logging) | ~0.7 MB (4%) | ~2,700 |
| DSP/CV glue (CPU reference and NEON kernels, FastRPC calls) | ~0.4 MB (2%) | ~1,100 |
| SuiteSparse CHOLMOD | ~0.3 MB (2%) | ~300 |
| Ocean helpers | ~0.1 MB | ~400 |

The address layout backs this up: the library is laid out in long runs of
one kind of code (head tracking in the first half, PyTorch at 9.5 to 15 MB,
CHOLMOD around 17 MB, infrastructure at the end).

### The odometry core is small **[read]**

Starting from the functions that log the filter's own messages (MSCKF
update and triangulation, preintegration, Schmidt marginalization, IMU
saturation, the attitude filter) and following their calls, while leaving
out PyTorch, CHOLMOD, infrastructure, hands and controllers, gives about
**600 functions, 460 KB, 116,000 instructions**. That is the VIO estimator
itself. Mapping, loop closure and relocalization are the bulk of the 7 MB
and are not needed for odometry.

### NEON is not the main obstacle **[read]**

Share of instructions that use vector registers (SIMD) and scalar floating
point, by part:

| Part | SIMD | scalar FP |
|---|---|---|
| Head tracking and mapping | 7.9% | 9.7% |
| VIO core (the 600 functions above) | 11.6% | 21.6% |
| Controller tracking | 10.0% | 13.9% |
| Hand tracking | 8.2% | 10.4% |
| PyTorch | 3.9% | 2.9% |

Most of the math is ordinary scalar code; vector code is mainly the
compiler packing pairs of floats and Eigen's small fixed-size products.
The hand-written NEON is concentrated in the image kernels (patch tracking,
pyramids, Harris), which also have plain reference versions.

### The VIO state **[read: decompiled control flow; inferred: meaning]**

- The IMU preintegration code picks the size of each frame's state block
  from a per-frame "odometry frame type": **3, 4, 9 or 15** (or 0). This is
  the textbook layout: 15 = rotation, position, velocity, gyro bias and
  accel bias (3 each); 9 = without the biases; 3 = rotation or position only.
- The preintegrated IMU residual is **9-dimensional** (rotation, velocity,
  position).
- There are two IMU-factor variants: one with full IMU Jacobians and one for
  an external IMU, so the same code serves other headsets.
- The IMU noise model has the four standard parameters: gyro and accel
  white-noise density, and gyro and accel bias random walk, plus nominal
  rate and range. **These come from the IMU calibration**, so an open tracker
  (Basalt or Kalibr-style config) can take them straight from
  `imu_calibration.json` rather than from reversing.
- The measurement update has several modes chosen by configuration: one
  constraint per feature (tightly coupled), batched constraints with or
  without calibration Jacobians, and a Schmidt variant that keeps
  calibration states in the covariance without updating them.

### libhexagon.so **[read]**

About 180 small FastRPC stubs, one per exported DSP function, each packing
its arguments and calling the DSP. They are the place to hook with Frida:
inputs and outputs of every pyramid, corner, descriptor and patch-search
call cross this boundary in shared (ION) memory.

### What this changes

- Reversing the **odometry alone** is roughly the size of a few hundred
  functions of mostly scalar code that can be labelled by module. That is a
  realistic clean-room project for one person over months, not years.
- The rest of the 7 MB (mapping, relocalization, Guardian floor) can be left
  to the open stack.
- The calibration and noise parameters need no reversing at all.

Next steps, if wanted: name the ~600 core functions by role (prediction,
update, triangulation, marginalization) and write the estimator as a spec;
decompile the FastRPC stubs to get each DSP method's argument layout for
Frida tracing.

## Useful leads for later

- The engine writes logs and recordings under `/data/misc/tracking/`
  (`frame_log.json`, `relocalization_log.json`, `recordings/debug_sequences`).
  If a debug switch enables recordings, that could give an IMU + camera
  dataset without writing our own capture. **[read: paths; open: how to
  enable]** Recordings show the room: keep them off the repo.
- Function count by module needs a Ghidra pass over the engine library
  (25 MB: expect a long analysis). That is the next step if reversing goes
  ahead.

## Open questions

- Whether the SLPI's IMU drivers are used at all on this board.
- Default values the code uses when calibration or config leaves a
  parameter out (track limits, keyframe rules).
