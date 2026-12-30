# The Quest 1 tracking math, and how it lines up with open-source VIO

Written 2026-12-29. Reads the **published Ghidra decompile** of
`libtrackingengines.so` and `libhexagon.so`
([`meta-native/libtrackingengines/`](../../meta-native/libtrackingengines/README.txt),
[`meta-native/libhexagon/`](../../meta-native/libhexagon/README.txt), firmware
`49845030443200410`, v50) and turns the recovered algorithm into readable
maths, in our own words. It follows [binary-survey.md](binary-survey.md) (what
the binaries are made of) and [open-vio-comparison.md](open-vio-comparison.md)
(which open tracker to pick), and adds the piece those left open: *how the
estimator actually works*, put side by side with the open stack at the maths
level, with the hardware-specific levers for adapting an open tracker to this
headset.

**Marks.** **[read]** = seen directly in the decompile (a recovered C++ type
name, a log or assert string, a mangled symbol, a config key, a template
parameter). **[inferred]** = our reading of a named method against public
descriptions of it; not a transcription of the maths from the binary.
**[public]** = a fact about a named public method or library, from its own
papers/docs. Nothing here was run or measured on a headset.

Everything below is derived from identifiers and strings that survive in the
stripped library (≈2,500 RTTI type names, ≈29,000 strings, template signatures
in mangled symbols). We do **not** transcribe register-level maths: a VIO
"spec" built by reading 116k instructions of scalar float code would be more
likely to introduce an error than the method names are to mislead. The method
names are specific enough to say what the maths *is*; the exact constants
remain **[inferred]** or open unless a string pins them.

---

## 1. The shape of the stack (codenames)

The one library holds several engines. Their internal project codenames
survive and are worth knowing because they namespace everything else **[read]**:

| Codename | Role | Key identifiers seen |
|---|---|---|
| `coretech::InsideOutTrackingEngine` (IOT) | Head 6DoF: the VIO front end + the live map | `InsideOutTrackingEngine`, `VisionInterface`, `insideout` |
| `perception::vio` | The visual-inertial **filter** itself | `FilterCompleteState`, `FilterSettings`, `FilterCalibration`, `computePreintegrationToNextFrame` |
| `viper` / `vega` | The **mapper / SLAM back end**: keyrigs, submaps, bundle adjustment, anchors, relocalization | `VEGA_MAPPER`, `VEGA_LOCALIZER`, `VIPER`, `VegaMap`, `optimizer::Optimizer<…>` |
| `perception::AttitudeFilter` / `OvrGoAttitudeFilter` | 3DoF orientation-only (MEKF) | `OrientationTrackingWrapper`, `AttitudeFilterInterface`, `Resetting MEKF!` |
| `CONSTELLATION` | Controller 6DoF (LED blob tracking) | `CONSTELLATION`, `ONLINE_LED_SOLVER`, IMU-saturation logs |
| `nimble` | Hand tracking (CNN detector + landmark + IK) | `NIMBLE:HTEngine`, `DPEPredictor`, `*Constraint::jacobian` |
| `bolt` | DSP / neural delegate | `bolt::analyzer`, `TorchDelegate`, FastRPC into `libhexagon.so` |

The head tracker is the subject of this note; controller and hand tracking are
summarised at the end.

A key precision fact runs through everything **[read, from template args]**:

- the **filter front end runs in `float`** (`ImuMeasurement<float>`,
  `FilterCompleteState<float>`, `Sophus::SE3<float>`), while
- the **mapper / bundle adjustment runs in `double`** (`PoseVariableTmpl<double>`,
  `TooN::Matrix<6,6,double>`, `CostStorage<double,…>`).

So Meta already split the problem the way a weak CPU wants it: single precision
for the per-frame filter, double only in the slower background optimiser.

---

## 2. The visual-inertial filter (`perception::vio`)

### 2.1 State and manifold

The per-frame state is an `OdometryFrameState` carried on a manifold, updated
with `boxPlus` / `boxMinus` (⊞/⊟) rather than plain addition **[read:
`boxPlus`/`boxMinus on an OdometryFrameState`]**. Each frame's state block has
one of a small set of **odometry frame types**, selected per frame **[read:
`Invalid OdometryFrameType`, `NoOdometryState`, and the 3/4/9/15 block sizes
counted in the Ghidra pass, binary-survey.md]**:

| Frame type (dim) | Contents **[inferred, textbook VIO]** |
|---|---|
| 15 | rotation (3) + position (3) + velocity (3) + gyro bias (3) + accel bias (3) |
| 9 | rotation + position + velocity (no biases) |
| 4 / 3 | reduced: rotation-and-position / rotation-or-position only |
| 0 (`NoOdometryState`) | non-inertial frame; gets `addNonInertialPriorConstraints` instead **[read]** |

The live estimate carries, per the state-dump format string **[read]**: the
world-from-IMU pose `T_WI`, world-frame linear velocity `W_v`, the world
gravity direction `W_g`, the attitude rotation `R_att_IW`, accel and gyro
biases, and the **IMU intrinsics** — gyro scale `gSc`, gyro non-orthogonality
`gNN` (6 terms), accel scale `aSc`, accel non-orthogonality `aNN` (3 terms).
Separate frames `T_OI` (odometry←IMU), `T_WO` (world←odometry) and `T_OM`
(odometry←map) are tracked so the live odometry frame and the map frame can
drift apart and be re-aligned **[read, from the second state-dump format]**.

### 2.2 IMU preintegration

One function assembles the inter-frame IMU factor **[read, from the mangled
signature of `perception::vio::…::computePreintegrationToNextFrame`]**:

```
computePreintegrationToNextFrame(
    Timestamp, span<ImuMeasurement<float>>, FilterCompleteState<float>,
    bool, FilterSettings, Eigen::Matrix<float,3,1> gravity,
    FilterCalibration<float>, HeapVector<PreintegrationData<float>>, …)
```

- It preintegrates the gyro+accel samples between two camera frames into a
  single relative-motion factor, in the standard on-manifold way **[inferred;
  the `PreintegrationData`, `Sophus::SE3<float>` and 3×1 gravity argument are
  the signature of IMU preintegration]**. The **preintegrated residual is
  9-dimensional** (rotation, velocity, position) **[read, binary-survey.md]**.
- There are two IMU-factor variants — full IMU Jacobians, and an "external
  IMU" one — so the same code serves headsets with a different IMU
  placement **[read]**.
- `PropagateRandomWalkStates` evolves the bias states as random walks between
  updates **[read]**.
- The IMU **noise / calibration model** is the full one, not just white
  noise **[read, from calibration keys]**: gyro and accel white-noise density,
  and the bias random-walk variances `GyroBiasRandomWalkVarRad2Sec2PerSec` and
  `AccelBiasRandomWalkVarM2Sec4PerSec`, plus nominal rate and saturation range,
  plus the scale + non-orthogonality intrinsics above and an **IMU
  temperature→bias mapping** (`IMU Temperature<->Bias mapping successful`).
  These are *calibration inputs* (`imu_calibration.json`), so an open tracker
  can take them rather than reverse them.
- **Covariance inflation** is explicit and happens on four conditions — any of
  them bumps the preintegration covariance up rather than trusting the data
  **[read, verbatim log strings]**:
  1. accel/gyro axis saturated for part of the integration interval,
  2. missing IMU samples in the interval,
  3. "collisions" = sharp accel changes across samples,
  4. the propagated covariance comes out rank-deficient (inflate to let
     Cholesky factor it).
- The orientation-only path uses a **multiplicative EKF (MEKF)** that is
  *reset* on IMU saturation (`IMU saturation detected. Resetting MEKF!`)
  **[read]**.

### 2.3 Measurement update (MSCKF)

The visual update is an **MSCKF** (multi-state-constraint Kalman filter): the
logs name `MSCKF: projection`, `MSCKF: triangulate` and `MSCKF: triangulate
state only` **[read]**. Features are triangulated across the sliding window of
frames and give constraints without being kept in the state. The update has
**four configurable modes**, chosen by config key **[read, exact option
strings]**:

| Mode key | Meaning **[inferred]** |
|---|---|
| `UseTightlyCoupledIndividualFeatureConstraints` | one constraint per feature, tightly coupled |
| `UseBatchConstraintsWithoutCalibrationJacobians` | batched constraints, calibration held fixed |
| `UseBatchConstraintsWithCalibrationJacobiansAndSchmidt` | batched, with calibration Jacobians, calibration kept in covariance via Schmidt |
| `UseBatchConstraintsForAllSubmaps` | batch map-tracking across submaps |

Outlier handling **[read]**: a Mahalanobis gate (`Full Mahalanobis`, a
configurable `mahalanobis percentile`), **monocular** outlier rejection, and a
**stereo** variant when two of the four cameras form a stereo pair
(`Too few stereo matches, performs non-stereo outlier rejection`). A
non-finite measurement Jacobian is rejected (`Non-finite measurement
jacobian, rejecting`). Reprojection error has a `success_criteria_reprojection_
threshold_pixels` and a tracked `mean_reprojection_error`.

### 2.4 Marginalization

Old frames leave the window by **Schmidt marginalization** (`SchmidtMarginalization`,
`SchmidtTotal`, `Update: marginalization`) **[read]**. A Schmidt–Kalman step
keeps "nuisance" states (here the camera/IMU calibration) in the covariance,
and the cross-correlations to them, *without* paying to update them every
step **[public, Schmidt–Kalman]** — which is exactly what the
`…AndSchmidt` update mode is for.

So the odometry core is: **preintegration factor + MSCKF visual update with
Mahalanobis-gated feature constraints + Schmidt marginalization over a sliding
window**, in single precision, with an MEKF attitude fallback. That is roughly
the OpenVINS family, with Meta's own preintegration, calibration model and
marginalization.

---

## 3. The mapper and bundle adjustment (`viper` / `vega`)

The back end is an **optimisation** SLAM, not a filter. Its optimiser is a
compile-time-typed cost framework whose whole structure is spelled out in the
mangled symbols **[read]**:

```
optimizer::Optimizer<
    Variables   = { viper::PoseVariableTmpl<double>, … },
    ErrorTerms  = { viper::FixedLandmarkReprojectionErrorTerm_ImuFromMap<double>,
                    viper::PriorErrorTermTmplToon<Pose, double, TooN::Matrix<6,6>>,
                    ReprojectionErrorCost, ObjectSpaceErrorCost, … },
    Params      = { LossFunction, TrustRegionStrategy, LinearSolver, Profiler } >
```

- **Error terms [read]:** reprojection error (standard BA), an object-space
  error, a map-anchored "fixed-landmark reprojection, IMU-from-map" term that
  ties live frames to loaded map points, and a 6×6 pose **prior** term (TooN
  6×6 information matrix) — the marginalisation prior carried into the BA.
- **Robust loss [read]:** two M-estimators, scaled by a robust variance
  estimator: **Cauchy** with a `RobustMedian` scale on the reprojection /
  object-space costs, and **Tukey's biweight** with a `Median` scale on the
  map / pose-prior terms. **Huber** appears as a *classifier* threshold, not a
  loss ("Above Huber" in the constraint tally), splitting features into
  inlier / above-Huber / low-parallax / soft-constraint.
- **Trust region [read]:** `LevenbergMarquardtMultiStrat` (a multi-strategy LM
  with retry limiting — `LevenbergMarquardtStrategy: Retry more than allowed
  times`).
- **Linear solver [read]:** dense `EigenLapackCholesky` inside the per-block
  optimiser; the large sparse factorisations use **SuiteSparse CHOLMOD**
  (`cholmod_factorize`, `cholmod_analyze`, supernodal + partition/METIS
  reordering are all present).
- **Robust init [read]:** `viper::TwoPassMaxVariance` — a two-pass max-variance
  pass around the optimiser for robust scale/variance estimation.

The map is a graph of **keyrigs** (a "key rig" = the set of 4 camera images at
a keyframe) grouped into **submaps** and **L1 nodes**, with **anchors** for
app-facing spatial anchors, **immature points** promoted to map points once
they have enough parallax, map-point **culling** rules, **pose-graph (PG)**
optimisation, loop closure / **relocalization** (visual-word / deep-descriptor
place recognition with RANSAC), and **gravity alignment** of the map
(gravity-aligned point clouds; a gimbal-lock guard for yaw-free alignment)
**[read, all from VEGA_MAPPER / VEGA_LOCALIZER log strings]**. Many of these
are gated by config (see §7). None of this is needed for plain odometry — it is
the 7 MB that an open stack can leave to Basalt/Monado's own mapper.

---

## 4. The camera model

Calibration is in the **Fisheye62** model: 2 focal + 2 principal + **6 radial**
+ **2 tangential** distortion terms **[read: `CameraModelType::FISHEYE62`,
`Focal length / Principal point / Radial distortion / Tangential distortion`,
`Fisheye62CameraModelLut1D`]**. It is implemented three ways for speed, all
present **[read]**:

- `Fisheye62CameraModel` — "analytic unproject function and polynomial approx
  for project";
- `Fisheye62CameraModelSpecific` / `…FastProjection` — specialised fast forward
  projection;
- `Fisheye62CameraLutModel` / `…LutModelOptimized` / `Fisheye62CameraModelLut1D`
  — a **1-D lookup table to speed up `unproject()`** (`Creating optimized
  LUT-FCW model`), the hot path for turning pixels into rays every frame.

The model can be **downscaled to half resolution** on the fly (`Downscaling
camera model to operate on half the resolution`) — it pairs with the half-rate
SLAM option (§7). Other models are also compiled in: `Fisheye44`,
`KannalaBrandtK3` (KB3), `RadTan`, `Planar` **[read]**.

**Fisheye62 is public** (Meta documents it for Project Aria), and Monado's
`rift_s_util` already fits a **KB4** model to the Quest-family Fisheye
calibration **[public; see open-vio-comparison.md]**. So the camera model is
**convert, don't reverse** — the single biggest "free" win for an open tracker.

---

## 5. The front end and the DSP seam

Per frame, the image pipeline is: **pyramid → Harris corners → patch tracking
(inverse-compositional Lucas–Kanade) + line/warped-patch search → ORB binary
descriptors** for mapping and relocalization **[read; binary-survey.md]**. The
heavy kernels are offloaded to the **Hexagon aDSP** over FastRPC, and the whole
DSP API is exported by name from `libhexagon.so` **[read, full export list]**:

| `libhexagon.so` export | Does |
|---|---|
| `hexagon_pyr2x2`, `hexagon_pyr3x3` | image pyramids (2×2, 3×3 downsample) |
| `hexagon_harrisCornerIndexedSlices` | Harris corner detection |
| `hexagon_patchSrch`, `hexagon_patchWarpSrch`, `hexagon_lineSrch` | patch / warped-patch / line search (LK tracking) |
| `hexagon_computeOrbDesc`, `hexagon_computeOrbDesc2xScale` | ORB descriptors (1× and 2× scale) |
| `hexagon_descriptorIndexSearch` | descriptor nearest-neighbour search |
| `hexagon_gammaCompression`, `hexagon_raw10ToRaw8` | image preprocessing |
| `hexagon_hvxOn/hvxOnWithMips/hvxOff`, `hexagon_setDspPriority` | HVX vector unit + DSP scheduling |
| `hexagon_nn*` (≈40 fns) | the Qualcomm **hexagon_nn** graph runtime, for the hand CNNs |

Every CV kernel also has a plain-C++ **reference** and a hand-written **NEON**
version on the CPU side, so the engine runs with or without the DSP **[read]**.
That three-way split (reference / NEON / HVX) and the **named FastRPC
boundary** are the clean seam for porting: an open tracker can call the same
DSP functions, or match them against textbook formulas by logging their inputs
and outputs across the ION/FastRPC boundary.

---

## 6. Where Meta's maths lines up with the open trackers

open-vio-comparison.md ranked the open options (Basalt > HybVIO > OpenVINS >
SVO Pro) on *evidence of working on headset data*. This section maps them at
the **algorithm** level to what §2–§5 found.

| Component | Meta (Quest 1) | OpenVINS | HybVIO | Basalt | Takeaway for a port |
|---|---|---|---|---|---|
| Estimator core | MSCKF filter + Schmidt marginalization **[read]** | MSCKF/EKF, Schur-marginalized clones **[public]** | EKF (MSCKF family) + optional ORB-SLAM BA **[public]** | sliding-window **optimisation** (keyframe BA) **[public]** | OpenVINS/HybVIO are the same *family*; Basalt differs (optimisation) but wins on headset data |
| Precision | float front end, double back end **[read]** | double | mixed | float/double | Meta's float front end is the hardware-cheap choice; worth copying |
| IMU | preintegration, 9-dim residual, full intrinsics (scale + non-orthogonality + bias RW + temperature) **[read]** | preintegration; online extrinsic/time-offset/intrinsic calib **[public]** | preintegration **[public]** | preintegration **[public]** | Meta's **IMU intrinsic + temperature model is richer** than any of the three; feed it from `imu_calibration.json` |
| Camera model | Fisheye62, analytic unproject + 1-D LUT, half-res **[read]** | KB (equidistant) + radtan **[public]** | KB4 + radtan **[public]** | KB4 (Monado fits it to Quest-family calib) **[public]** | **Convert Fisheye62→KB4**; the LUT-unproject trick is portable |
| Front-end CV | pyramid/Harris/LK/ORB on Hexagon DSP, NEON+ref fallbacks **[read]** | CPU (OpenCV-style) **[public]** | CPU, tuned for weak ARM **[public]** | CPU KLT, fast **[public]** | the **DSP kernels are Meta's real edge** on an 835 CPU; see §7 |
| Robust loss | Cauchy + Tukey biweight, Huber as classifier, M-estimator median scale **[read]** | Huber/chi2 gating **[public]** | — | Huber/robust **[public]** | tune an open tracker's loss toward Cauchy/Tukey if outliers bite |
| Multi-camera | 4 cameras, stereo-pair detection among them **[read]** | sim any N; >2 real not stated **[public]** | stereo only **[public]** | stereo upstream; Monado added >2-camera plumbing **[public]** | 4-camera needs Basalt+Monado multi-cam work |
| Back end / map | viper/vega BA, CHOLMOD, submaps, reloc, gravity-align **[read]** | EKF only (no global map) **[public]** | optional ORB-SLAM map **[public]** | Basalt mapper / Monado **[public]** | leave mapping/reloc to the open stack |

**Net:** OpenVINS is the closest *design* (MSCKF + Schmidt), but "closest
design" did not translate to accuracy on headset data in the published
evidence, and the shared design does **not** import Meta's tuning — the tuning
that *does* transfer is the calibration file, which any of them takes. Basalt
stays the pragmatic first target (works on headset data, BSD, already in
Monado), with Meta's decompile used not to clone the filter but to lift the
**calibration conversion, the IMU model, and the DSP front end**.

---

## 7. Adapting an open tracker to this hardware — the concrete levers

Ordered by payoff-to-effort, drawing on §2–§6:

1. **Offload the front end to the Hexagon DSP.** This is Meta's real advantage
   on a Snapdragon 835: pyramid, Harris, LK patch search and ORB run on the
   aDSP, not the four Cortex-A73 cores. Basalt's bottleneck on a weak CPU is
   exactly this front end. The FastRPC API is fully named (§5) and the ION/
   FastRPC boundary is a clean place to either (a) call the kernels directly or
   (b) reimplement the few kernels on HVX. **Highest payoff; real work.**
   *(The DSP skel `libhexagon_skel.so` holds the HVX kernels; Frida-tracing the
   named boundary gives each kernel's I/O layout — see binary-survey.md.)*
2. **Convert the calibration, don't reverse it.** Fisheye62→KB4 for Basalt
   (Monado's `rift_s_util` already does the Quest-family fit); take the IMU
   noise + bias-random-walk + scale/non-orthogonality + temperature model
   straight from `imu_calibration.json`. **Free; do first.**
3. **Run the filter in single precision.** Meta's front end is `float`
   throughout; on the 835 this roughly halves the vector work and memory
   traffic versus a double filter. Basalt already supports float.
4. **Half-rate / half-res SLAM.** Meta ships a `half-rate SLAM` option and a
   half-resolution camera-model path with a 1-D unproject LUT. On the 835 these
   are the obvious knobs to hit the 2×30 Hz camera budget; replicate the
   LUT-unproject and a half-res pyramid level.
5. **Copy the covariance-inflation guards.** Inflate on IMU saturation, missing
   samples, "collisions" (sharp accel), and rank-deficiency rather than
   trusting bad IMU — cheap robustness Meta clearly needed on this IMU.
6. **Schmidt-marginalize the calibration** (if going the filter route) so
   online calibration states stay in the covariance without per-step cost —
   the `…WithCalibrationJacobiansAndSchmidt` mode.
7. **Tune the robust loss** toward Cauchy / Tukey-biweight with a median scale,
   and keep an MEKF attitude fallback for when vision drops out.

What to **not** bother reversing: the mapper / loop closure / relocalization
(the 7 MB of viper/vega) — the open stack has its own; and the hand/controller
neural nets. The maths worth lifting is the **front-end kernels, the camera
LUT, the IMU model, and the inflation/robustness rules**.

---

## 8. Controller and hand tracking (brief)

- **Controller (CONSTELLATION) [read]:** LED **blob** detection on
  short-exposure frames (binary segmentation + iso-contour + size check); LED
  ids/3D positions from each controller's "Constellation format" calibration;
  an `ONLINE_LED_SOLVER`; a per-controller 6DoF filter re-initialised when
  enough blobs match, with IMU dead-reckoning out of view; accel/gyro
  saturation handling and factory-vs-filter bias selection (`COI bias …`). LED
  on-time/period are driven over SyncBoss. **No open tracker exists for these
  controllers** — this is the part where reversing, not adapting, is the only
  path.
- **Hand (nimble) [read]:** a CNN detector (`CNNHandBodyDetector`,
  heatmap/regression variants) → landmark CNN → a **DPE** (deep pose
  estimation) predictor and an **IK** solver with PCA pose priors
  (`HandPCAPosePriorConstraint`, `PointDistanceConstraint`,
  `RelativeDistanceConstraint`, `TemporalPoseConstraint`, each with
  residual+jacobian). Neural nets run on the DSP via `hexagon_nn*`. Open hand
  trackers already exist; skip.

---

## 9. Still inferred / open

- The exact numeric constants (window length, keyframe spacing, chi²/
  percentile thresholds, loss scales) are mostly inline immediates, not
  strings — they need register-level reading of the ~600 VIO-core functions,
  not done here. The Tukey template carries a literal (`TukeysBiweight<20000>`)
  whose scaling we have **not** pinned.
- Whether the 9-dim residual order is (rot, vel, pos) exactly as assumed, and
  the precise ⊞/⊟ chart used, are **[inferred]** from the method, not read off.
- The stereo-pair selection among the 4 cameras (which pair, when) is named but
  its policy is not read.
- Datasets to validate any of this still have to come from a headset
  (`/data/misc/tracking/recordings/debug_sequences`); those show the room and
  stay off the repo (see binary-survey.md).

## Sources

- The published decompile: [`meta-native/libtrackingengines/`](../../meta-native/libtrackingengines/),
  [`meta-native/libhexagon/`](../../meta-native/libhexagon/) (this repo).
- [binary-survey.md](binary-survey.md), [tracking-map.md](tracking-map.md),
  [open-vio-comparison.md](open-vio-comparison.md).
- Fisheye62 / Project Aria camera models (public, Meta); Monado `rift_s_util`
  KB4 fit; OpenVINS, HybVIO, Basalt papers/docs cited in open-vio-comparison.md.
