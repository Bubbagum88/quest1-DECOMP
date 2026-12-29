# Controller constellation tracking on the Quest 1, from the decompile

Written 2026-12-29. Reverses the **controller 6DoF ("constellation") tracker**
from the published Ghidra decompile of `libtrackingengines.so`
([`meta-native/libtrackingengines/`](../../meta-native/libtrackingengines/README.txt),
firmware `49845030443200410`, v50). It is the companion to
[tracking-math.md](tracking-math.md) (head VIO) and picks up the one part that
note flagged as having **no open-source equivalent**: the Touch controllers are
tracked by infra-red LED "constellations" seen in the headset cameras, and no
open tracker targets these controllers, so this has to be *reversed*, not
adapted.

**Marks.** **[read]** = seen directly in the decompile (recovered C++ type
name, log/assert string, mangled symbol, config key). **[inferred]** = our
reading of a named method against how such trackers work; not transcribed
maths. **[public]** = a fact about a named public method/library.

**What was read:** the native engine code, via the Ghidra decompile (RTTI type
names, ≈29k strings, mangled signatures, config keys). The engine is stripped,
so function bodies are `FUN_<addr>`/`DAT_<addr>`; the algorithm is recovered
from the surviving names and the (plentiful) log/assert strings, not from
transcribing register-level maths. **What was NOT read:** nothing on a headset;
no numeric constants that live only as inline immediates (blob thresholds,
RANSAC iteration counts, filter noise, exposure values, LED on-times) — those
need a live trace (§10). No controller firmware, no SyncBoss MCU firmware.

---

## 1. The pipeline

Controller tracking is a separate engine from the head VIO, in the same
library: `ConstellationTrackingInterface` / "Constellation Engine", tag
`CONSTELLATION` / `ConstellationCommon` **[read]**. It **requires cameras**
(`ConstellationTracking requires cameras`) and is driven by three callbacks
**[read]**: a **camera** callback (the headset's mono cameras), an **IMU**
callback (each controller's own IMU, over the radio → SyncBoss), and a
controller **status / button** callback. It also consumes **HMD prediction**
from the head tracker (`No HMD prediction for Constellation`; see §8).

```
headset cameras (short-exposure "CONTROLLER" frames) ─┐
controller IMU (via SyncBoss) ───────────────────────┼─> Constellation Engine (per controller, L/R)
controller button/status ────────────────────────────┤      blob detect → LED match → PnP pose
HMD pose/velocity prediction (from head VIO) ─────────┘      → per-controller 6DoF sensor-fusion filter
                                                            → controller pose (+ IMU dead-reckoning when unseen)
```

Camera frames are **interleaved by purpose**: the head tracker sets exposure
for its `HEADSET` frames, and the constellation engine sets a short exposure
for its `CONTROLLER` frames so the bright IR LEDs stand out and the room goes
dark (see [tracking-map.md](tracking-map.md) §1, and §4 here). The 4 headset
cameras are shared between the two engines.

Each controller is tracked independently (the logs are prefixed `L:` / `R:`),
with its own sensor-fusion instance **[read]**.

---

## 2. Devices and handedness

The engine supports several controller generations, selected from the device
type reported by the OS or overridden by the calibration **[read, exact
tokens]**: `CONTROLLER_LCON_*`, `CONTROLLER_JEDI_*`, `CONTROLLER_MPUT_*`,
`CONTROLLER_RUBY_*`, each `_LEFT`/`_RIGHT`. Left/right handedness is parsed from
calibration (`Left handed controller found!`, `Right handed controller
found!`, `Constellation tracked object with no handedness found!`). The
device-type string from calibration can override the OS-reported type
(`Overriding OS reported device type … with calibration reported device
type`). The **Quest 1 ships the "LCON" Touch controllers [inferred]**; the
other names are later headsets sharing this engine.

---

## 3. The constellation model (per-controller calibration)

Each controller carries a calibration blob decoded in **"Constellation
format"** (`Attempting to decode calibration string with Constellation
format`) **[read]**. From it the engine builds, per device **[read]**:

- the **3D positions and ids of the LEDs** in the controller's own frame
  (logged as `Actual {} {} LED {} : {x} {y} {z}`, and a `New led positions:`
  dump from the online solver, §7);
- the **IMU calibration** — accel and gyro matrices decomposed into a rotation
  + scale/skew (`Decompose accel matrix: computed matrix is not a rotation`,
  `Decompose gyro matrix …`), with the same intrinsic model as the head IMU
  (scale + non-orthogonality + bias; see tracking-math.md §2.2). `IMU model in
  the factory calibration ({}) does not match this device model` guards a
  mismatch;
- a **BlobSizeChecker** built from a serialized per-device string
  (`Initializing BlobSizeChecker from serialized string`,
  `BlobSizeChecker Initialization Complete`; `Blob size checking is not enabled
  due to unimplemented device type` when a device has none).

The LED geometry drives the association check in §6: a candidate match is
rejected when `Distance {} between leds {} and {} exceeds 50% of maximum apart
distance {}` **[read]** — i.e. observed pairwise LED distances must be
consistent with the known constellation.

The headset **cameras** use the same `viper` camera models as the head tracker,
with factory + online calibration (`Failed to load camera model from
calibration for camera {}: Factory calibration … Online calibration …`), and a
Fisheye62 model (tracking-math.md §4). A small per-camera tweak is applied:
`Modifying camera model: Add 0.5px to focal length due to IR light` **[read]** —
the IR pass-band shifts focus slightly versus the visible calibration.

---

## 4. Exposure control

Because the LEDs are found by brightness, the engine owns a dedicated exposure
controller for the `CONTROLLER` frames **[read]**:

- per-camera min/max exposure and gain are read at registration (`Camera {}
  registered, min/max exposure: {}/{}, min/max gain: {}/{}`), clamped to what
  the camera supports (`Configured maxExposureDuration … is greater than the
  camera … can support`);
- an environment estimator tracks brightness and adapts: `Current Environment
  Brightness: {}. Flicker suspected: {} Trending to dark: {}`, with
  `Flicker detected`, `Environment trending to dark`, `Images too dark`
  branches — so it detects mains-flicker and low light and adjusts;
- the **LED on-time** per controller is set over SyncBoss (`Attempting to set
  LED on time for device {:x} to {}us`; the SyncBoss exports
  `syncboss_input_set_led_ontime` / `_led_period`, see binary-survey.md). Short
  exposure + timed LED strobe is what makes the blobs clean.

---

## 5. Blob detection

On each short-exposure frame the engine segments bright blobs **[read: `Blob[`,
`BlobSizeChecker`; inferred from method]**: binary segmentation of the bright
pixels, iso-contour extraction, and a per-device **size check** (the
`BlobSizeChecker`) to reject blobs too large/small to be an LED at plausible
range. Each surviving blob gives a sub-pixel **centroid** in the image. The
exact segmentation kernel (threshold, connected-components vs contour, whether
it runs on the DSP) is **not pinned** here — the named DSP kernels in
`libhexagon.so` are all for the head tracker's corner/patch/ORB pipeline
(binary-survey.md), none is blob-specific, so **blob detection looks CPU-side**
**[inferred; confirm by trace, §10]**.

---

## 6. Blob → LED association

Associating image blobs with the known 3D LEDs, given a pose prediction
(from IMU dead-reckoning and/or HMD prediction, §8) **[read; inferred]**:

- project each candidate LED into the camera with the Fisheye62 model; the
  forward projection uses a **radius-finding ray**, with a brute-force line
  search fallback (`Camera model has failed to project the radius finding ray,
  falling back to simple brute force line search`);
- match projected LEDs to blob centroids within a gate;
- apply the **geometry consistency check** of §3 (pairwise-distance ≤ 50% rule)
  to throw out impossible matches;
- track per-LED statistics and **drop LEDs not seen enough** (`LED {} was not
  seen enough, removing`; the per-landmark stats `numFramesObserved`,
  `numFramesUnmatched`, `numObservations`, `largestCovarianceEigenVal`);
- on a big loss of tracked LEDs, **reset the matches** and reacquire
  (`Blob dense reacquisition detected => Resetting matches for controller {:x}`).

---

## 7. Pose solve (PnP + RANSAC)

With blob↔LED correspondences, the controller pose is solved as a
**Perspective-n-Point problem under RANSAC** **[read; inferred]**:

- `Failed RANSAC pose refine. At least three observations are needed to
  estimate pose` → a minimal **3-point** solver (P3P/EPnP family) inside RANSAC
  **[inferred from the ≥3 requirement]**;
- success is gated by `success_criteria_min_inliers` and
  `success_criteria_reprojection_threshold_pixels` **[read]**;
- outliers are marked by a variance/threshold test (`Marked {} outliers:
  Variance {} Threshold {}`).

An **online LED solver** refines the LED positions in the controller frame
while tracking: `CONSTELLATION::ONLINE_LED_SOLVER` (recovered function name, at
ELF+`0x00c9a6a4`) and `New led positions:` **[read]** — i.e. the factory LED
model is treated as a prior and optimised online, the controller analogue of
the head tracker's online camera calibration.

---

## 8. The 6DoF filter and sensor fusion

Each controller has its own **sensor-fusion filter** (`SensorFusion {}: Reset`,
`ResetBuffer`, `ResetCorrections`) that fuses the controller **IMU** with the
vision pose from §7 **[read]**:

- a **FullStatePredictor** propagates the state on IMU data and is corrected by
  vision (`FullStatePredictor: IMU data is invalid or behind vision state.
  [Vision timestamp: …, IMU timestamp: …]`);
- the filter runs **3DoF (orientation-only) when no LEDs are seen** and
  **6DoF when they are**, with a transition that resets the fusion wrapper
  (`Transitioning from 3 DoF mode to 6 DoF Mode. Resetting deviceId … sensor
  fusion wrapper`). **Extended dead-reckoning** can be enabled to coast on IMU
  longer out of view (`Constellation not configured to enabled extended
  deadreckoning`);
- the 6DoF filter is **(re)initialised only when matching gives a valid pose
  with enough matched blobs** (`Not reinitializing 6DoF filter yet (no valid
  pose from matching)` / `(not enough matched blobs for reset)`). On a
  successful reinit it can **keep covariance, calibration states and velocity**
  across the reset (`Successfully reinitialized 6DoF filter. Keep Cov and Calib
  States = {}. Keep velocity state and covariance = {}`);
- IMU **bias** handling mirrors the head path (`COI` = controller/object IMU):
  factory-vs-filter bias selection, bias-covariance guards, and a reconstructed
  velocity (`COI reconstructed velocity {} {} {}`, `COI bias using factory
  bias` / `using filter bias`); accel/gyro **saturation** is logged per device
  (`Controller IMU accel saturation {:x} : (…)`);
- the output carries explicit validity flags (`Constellation outputState …
  Position tracked/valid, Orientation tracked/valid, Velocity tracked/valid`).

**Fusion with the head tracker [read]:** the controller prediction is improved
using the headset's own motion — `Bad IMU prediction: SLAM-feature based
estimation failed, unable to improve prediction using {} SLAM features` and
`No HMD prediction for Constellation` show the engine uses HMD pose/velocity
prediction (and, when available, the head tracker's SLAM features) to seed the
controller pose before matching. So controller tracking is **not** standalone:
it rides on the head VIO's pose and the shared cameras.

---

## 9. Summary of the algorithm

> Per short-exposure headset frame: detect bright blobs → predict each
> controller's pose from its IMU (+ HMD prediction) → project the known LED
> constellation and associate LEDs to blobs under a pairwise-geometry check →
> solve the controller pose by P3P/PnP in RANSAC, gated on inliers and
> reprojection error → feed that pose as a vision correction into a per-
> controller IMU sensor-fusion filter that runs 3DoF when the LEDs are hidden
> and 6DoF when they are seen; refine the LED model online; drive LED strobe and
> camera exposure to keep the blobs clean.

Everything above is **method-level and [read]/[inferred]**; the constants are
not.

---

## 10. Where the decompile runs out — what needs a live trace

The structure above is solid. What the decompile does **not** give (inline
immediates / data, not strings) and that a **read-only** headset session can
recover:

1. **Numeric tuning:** blob brightness/size thresholds, RANSAC iterations and
   the reprojection/inlier thresholds, the 6DoF filter's process/measurement
   noise, the "seen enough" LED counts, exposure durations and LED on-time/
   period in µs.
2. **The exact minimal solver** (P3P variant vs EPnP) and whether association
   uses gravity to disambiguate.
3. **Whether blob detection runs on CPU or is offloaded** (we infer CPU; §5).
4. **The per-controller LED constellation geometry** (the factory LED model),
   which an open re-implementation would need.

### Read-only commands for isaac to run (one block at a time, no reboot)

These only read; none writes the device or reboots. Run each, paste the
output, and we fold it into the spec. (adb per project notes: PowerShell,
`.\adb`, connect first; `su -c` for Meta paths.)

**a) Connect + see what's there:**
```powershell
cd C:\Users\Isaac\...\platform-tools   # the folder that holds adb.exe
.\adb connect 192.168.1.95:5555
.\adb -s 192.168.1.95:5555 shell su -c "ls -la /persist/calibration/ /data/misc/tracking/ 2>/dev/null"
```

**b) Pull the camera + IMU calibration (room-safe: no images, just model params):**
```powershell
cd C:\Users\Isaac\...\platform-tools
.\adb -s 192.168.1.95:5555 shell su -c "cat /persist/calibration/camera_calibration_v2.json" > camera_calibration_v2.json
.\adb -s 192.168.1.95:5555 shell su -c "ls -la /data/misc/tracking/" 
```

**c) Capture the constellation engine's own per-frame logs while you wave a
controller in view (read-only; ~15 s, then Ctrl-C):**
```powershell
cd C:\Users\Isaac\...\platform-tools
.\adb -s 192.168.1.95:5555 shell su -c "logcat -c"
.\adb -s 192.168.1.95:5555 shell su -c "logcat -v time | findstr /C:CONSTELLATION /C:SensorFusion /C:Blob" > constellation-log.txt
```

The log lines above (blob counts, matched LEDs, RANSAC inliers, 6DoF reinit,
LED on-time) pin most of the §10 constants without any instrumentation. A full
pin of the solver internals would need a Frida attach to `trackingservice`
hooking the constellation functions by address — that is a separate, riskier
step; we can script it read-only if you want it, but the logcat pass comes
first.

**Keep controller-calibration and any recordings off the public repo** — the
LED geometry is device data and `/data/misc/tracking/recordings` show the room
(see binary-survey.md). Paste numbers, not files.

---

## 11. No open equivalent — what a re-implementation needs

Open headset trackers (Monado, Basalt) do **head** VIO; the open **controller**
trackers that exist are for Valve's **Lighthouse** (base-station, photodiode
timing) and for Rift-S/Quest-era **constellation** work in Monado's WMR / Rift
driver family — none covers these Touch controllers out of the box
**[public/inferred]**. A clean re-implementation would need, in order: the
per-controller LED geometry (from calibration, §10d), the short-exposure/LED-
strobe control over SyncBoss (named API, binary-survey.md), a blob detector,
the pairwise-geometry association, a P3P+RANSAC solver (OpenCV `solvePnPRansac`
is a drop-in **[public]**), and a per-controller IMU fusion filter seeded by the
head pose. Monado's existing constellation code (its Rift-S / WMR controller
drivers) is the closest starting point to port from.

## Sources

- The published decompile: [`meta-native/libtrackingengines/`](../../meta-native/libtrackingengines/) (this repo).
- [tracking-math.md](tracking-math.md), [binary-survey.md](binary-survey.md),
  [tracking-map.md](tracking-map.md).
- Public: OpenCV PnP/RANSAC; Monado controller drivers (Rift-S / WMR
  constellation); SyncBoss exports named in binary-survey.md.
