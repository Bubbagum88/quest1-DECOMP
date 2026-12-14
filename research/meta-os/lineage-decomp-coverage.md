# What LineageOS needs from Meta, and how much of it can be read (Quest 1)

Written 2026-12-14. Firmware `user-49845030443200410` (v50), VrDriver
`libvrruntimeservice.so` sha256 starting `2a0a4472513b`. Kernel source:
[facebookincubator/oculus-linux-kernel](https://github.com/facebookincubator/oculus-linux-kernel)
branch `oculus-quest-kernel-master` at `6929f734` (Linux 4.4.205, GPL-2.0).

This is a coverage pass: for each piece of Meta software a LineageOS build
needs, which binaries and sources hold it, how readable they are, and what is
already understood. Tracking engines are out of scope (see the tracking binary survey,
quest1-DECOMP PR #61, and [tracking-map.md](../tracking/tracking-map.md)).

Method: binaries pulled from the stock `system.img` with `debugfs` on the maintainer's
PC (kept there, private), then `readelf`, `strings` and the MiniDebugInfo
symbol tables. jadx 1.5.1 on VrDriver's `classes.dex`. No Ghidra pass yet. No
Meta code or binaries are in this repo; only names, numbers and behaviour.
**[read]** = seen in a file. **[inferred]** = deduced, not yet checked.

Prior work we build on and credit: **Quest1-SteamOS** by Nicalay2
([nicolas-riera/Quest1-SteamOS](https://github.com/nicolas-riera/Quest1-SteamOS),
MIT, read at `af2708a`, 2026-12-13). It runs Meta's SyncBoss, camera and
tracking libraries on native Linux through libhybris and documents the lens,
IMU, controller and camera APIs. Where a row says "Q1-SteamOS", the facts come
from their docs; we re-checked the ones marked **[read]** against our own copy.

## The big finding: almost everything has symbols

Every `/system` and `/vendor` binary on the Quest 1 carries a
`.gnu_debugdata` section (Android "MiniDebugInfo": an xz-compressed ELF with
the local function names that `strip` removed). `objcopy -O binary` returns an
empty file for it because the section isn't loaded; cut it out by its file
offset and size from `readelf -S`, then `xz -d`. **[read]**

So Ghidra starts with real function names for nearly every system binary.
The exception is VrDriver's own `.so` files (inside the APK): no
MiniDebugInfo, only exported names.

## Coverage table

"Exported" = exported functions. "Local" = functions named only in
MiniDebugInfo. All are AArch64 unless noted.

### 1. Display path

| Piece | Binary or source | Size | Names | What it does | Readable? |
|---|---|---|---|---|---|
| VR compositor (timewarp, distortion, layers, ASW) | VrDriver `libvrruntimeservice.so` | 4.5 MB | 2,846 exported, no MiniDebugInfo, 14k strings | Draws every eye buffer through the lens distortion into the panels | Hard to decompile whole, but its GLSL shaders ship as **plain text** and it logs its display and lens parameters. Lens model already recovered (below) |
| VrApi runtime side | VrDriver `libvrapiimpl.so` | 4.4 MB | 111 exported, none C++ | Frame timing, `xrWaitFrame` prediction, perf levels | Same as above; replaced by Monado, not needed for Lineage |
| SurfaceFlinger | `/system/lib64/libsurfaceflinger.so` | 1.5 MB | 3,870 local | **Meta-patched**: per-layer "OvrState" (holds a CAC flag) and "VR mura correction" passed to the composer; VrFlinger code left in | Fully named; patch surface is small |
| libgui | `/system/lib64/libgui.so` | 0.97 MB | 1,171 local | **Meta-patched**: `Surface`/`BufferQueueProducer` gain `setOvrState` and `setVrMuraCorrectionEnabled` | Fully named |
| Composer service | `android.hardware.graphics.composer@2.1-service.monterey` | 93 KB | 315 local | Plain AOSP default composer service wrapping the HWC1 module through `hwc2on1adapter` | Nothing Meta-specific found |
| HWC module | `/vendor/lib64/hw/hwcomposer.msm8998.so` + `libsdmcore`, `libsdmextension`, `libsdm-color` | 0.34 + 0.44 + 0.37 + 0.27 MB | 277 + 202 + 55 + 81 local, ~2,100 exported | Qualcomm SDM display HAL (open source upstream, CAF) **with Meta additions: hardware CAC and mura checks** (`CreateLayerForCAC`, `EnableLayerSplitForCAC`, `ConfigureLayerScalingForCAC`, `ValidateCAC`, `ValidateMura`, `setCacPowerMode`) | Fully named; diff against CAF's msm8998 SDM is the job |
| Meta composer extension | `vendor.oculus.hardware.graphics.composer@1.1` (interface) + `-impl-monterey.so` | 112 KB + 23 KB | 173 + 35 local | Methods: `getRefreshRates`, `getActiveRefreshRate`, `getDefaultRefreshRate`, `setRefreshRate`, `is(Dynamic/Variable)RefreshRateSupported`, `setVariableRefreshRateEnabled`, `triggerVsync`, `triggerWritebackCac`, `allowUidHighPriorityContext`, `allowTidMaximumPriorityContext`, backlight-matrix and BLU calls (no Quest 1 backlight; inferred: for later headsets). The monterey impl only does refresh rate (through `vendor.display.config`) and the GPU-priority grants (ioctl on `/dev/kgsl-3d0`) | Tiny; easy to rewrite |
| Clocks HAL | `vendor.oculus.hardware.clocks@1.0` | 80 KB | 154 local | Two methods: `getAvailableCpuFrequencies`, `getAvailableGpuFrequencies` | Trivial |
| Panel and MDP driver | kernel `drivers/video/fbdev/msm/` (mdss), `arch/arm64/boot/dts/oculus/` | source | GPL | Two panels at 72 Hz on two DSI links with DSC; Samsung (`sdc-lightman`, 1440x1600 per panel) and several AUO (`auo-lightman`) variants (which ones shipped is [inferred]); low-persistence mode; **per-channel MDP layers** `MDP_LAYER_COLOR_R/G/B` and a **mura layer** `MDP_LAYER_MURA` | **Open source** |

How a frame reaches the panels on stock Android [read unless marked]:
1. VrDriver's compositor makes its own EGL window surface, sets
   `EGL_RENDER_BUFFER` to `EGL_SINGLE_BUFFER` (front-buffer rendering) and
   races the scanout, timing itself from the vsync sysfs node
   (`/sys/class/graphics/fb%d/vsync_event` on this SoC). It doesn't take a
   `Surface` from Java (none of `VrRuntimeService`'s native methods pass one);
   where it gets the window from is **open** (candidates: Meta's
   `libossdk.oculus.so`, which exports `createSurfaceManager`).
2. It marks that surface for CAC and for mura correction (log strings "Failed
   to set CAC on the EGLSurface", "Failed to set the mura correction layer
   flag"). The flag travels libgui → SurfaceFlinger → composer as the layer's
   OvrState.
3. SDM's HWC splits a CAC layer into colour-channel layers and scales red and
   blue slightly differently, so **the display hardware does the chromatic
   aberration correction**, not the GPU. The tuning is in vendor properties:
   `vendor.display.cac_scale_red=1.005`, `cac_scale_blue=0.990`,
   `cac_offset_x_scale=0.05027`, `cac_offset_y_scale=-0.04121`,
   `persist.ovr.global_cac=1`. The kernel reads each colour layer as one
   channel (`MDP_LAYER_COLOR_*` in `mdss_mdp_pipe.c`). How the HWC uses the
   offsets is **[inferred]** until the HWC is read in Ghidra.
4. Mura (per-pixel OLED unevenness) is corrected by a second surface the
   compositor fills from a per-panel calibration texture; the kernel blends it
   on a DMA pipe with a colour-matrix trick (`MDP_LAYER_MURA`). The
   calibration is per unit, in `/persist` (format in Q1-SteamOS
   `direct-scanout.md`).

Lens distortion: Q1-SteamOS recovered the model and numbers
(`docs/quest1-lens.md`): Oculus SDK CatmullRom10 spline, 11 coefficients,
0.0389 m per tan-angle at centre, per-eye FOV 47 up / 53 down / 52 outer /
42 inner degrees, lens offsets, plus a GPU chroma term. We read the same
coefficient table, the same MaxR / metres-per-tan-angle / red chroma values
and the same FOV block at their offsets in our copy (same file hash): they
match. **[read]** The runtime logs all of it at start
(`BuildDistortionBuffer ...` lines), so a stock logcat is a second check.

**What this means for LineageOS:**
- Flat Android display needs no Meta code: the panel driver is GPL, the
  composer service is AOSP, and SDM HWC is Qualcomm's (blob or CAF source).
- A VR compositor on Lineage (Monado) can do distortion and chroma on the GPU,
  as Q1-SteamOS does. Getting Meta's **hardware** CAC and mura means porting
  the small libgui/SurfaceFlinger OvrState patch and keeping (or rebuilding)
  the CAC-aware SDM HWC. That's optional quality, not a blocker.
- Front-buffer rendering on Android is AOSP's shared-buffer mode
  (`debug.sf.shared_buffer_restrict=1` is set on stock); Monado's Android
  compositor would have to use it to match stock latency. **[inferred]**
- Meta's composer extension is only refresh rate + GPU priority: rewrite it.

### 2. SyncBoss MCU (IMU, controllers, proximity, camera sync)

| Piece | Binary or source | Size | Names | Readable? |
|---|---|---|---|---|
| Kernel driver | `drivers/staging/oculus/mcu/syncboss/` (`syncboss_spi.c` 2,536 lines, `syncboss_sysfs.c`, `syncboss_camera.c`, `spi_fastpath.c`), firmware flashing in `mcu/swd/`, uapi `include/uapi/linux/syncboss.h` | ~8,000 lines | GPL | **Open source, in Meta's release.** (Corrects the old tracker note that the release lacks Quest 1 drivers.) It only moves SPI transactions: a header (magic, checksum) then `type / sequence id / length / data` records. Payload meanings are not in the kernel |
| Userspace protocol | `/vendor/lib64/libsyncboss.so` | 229 KB | 156 exported (C), **386 local** | Plain C with full local names (`process_imu_data`, `process_camera_shutter_v2`, `input_pair`, `pulsar_mgr_*`, `blob_manager_*`, firmware update). Easiest Meta binary in this list to read. Q1-SteamOS documented the API, the IMU record (≈1 kHz, accel in g, gyro in deg/s, µs timestamp) and controller pairing (list kept on the MCU, 6 slots) |
| HAL on top | `vendor.oculus.hardware.sensors@1.0-service` | 642 KB | 1,715 local | Already mapped ([tracking-map.md](../tracking/tracking-map.md)). Interface lib has 20 HIDL interfaces (camera, controllers, IMU, mag, IAD, zapper, ...) |
| MCU firmware | `/vendor/firmware/syncboss.bin` | | none | Not needed: we talk to it, not replace it |

For LineageOS: keep the vendor HAL as a blob (it works on Android unchanged).
To replace `libsyncboss.so` with open code, the job is the record types and
commands it sends; Q1-SteamOS already named several (IMU on/off, beacon mode,
unpair). Effort: small to medium.

### 3. Camera bring-up

| Piece | Binary or source | Size | Names | Readable? |
|---|---|---|---|---|
| Sensor power, clocks, regulators | kernel `syncboss_camera.c` + `vs1-camera.dtsi` | source | GPL | Open |
| CSI/ISP path | kernel `drivers/media/platform/msm/camera_v2/` | source | GPL | Open (Qualcomm) |
| Sensor setup (exposure, gain, frame rate, sync) | `libsyncboss.so` `syncboss_camera_*` | (above) | named | **The MCU programs the sensors**: there is no Qualcomm sensor library (`libmmcamera_*`) on the image. **[read]** absence; **[inferred]** from Q1-SteamOS's `qcam` calling only `syncboss_camera_*` for setup |
| Frame capture | `libqcameradriver.so` (62 KB), `libqcameraoculushal.so` (22 KB), `libqcamerahal.so` (37 KB), `libcamerahal.so` (32 KB) | ~150 KB | all named (`control_*`, `mm_camera_*`, `qcamera_*`, `CameraHal::QCamera::*`) | Small, Qualcomm mm-camera-style "mini driver" over V4L2. Q1-SteamOS captures all four cameras natively with these (`src/qcam`) |
| Who gets the cameras | `cameramuxmodeservice` (78 KB, 145 local) + `/system/etc/cameramuxmode/config.json` | | named | Config readable as is |

Effort to rewrite the capture libs in open code: small (V4L2 ioctls on a GPL
driver). Sensor setup rides on the SyncBoss work.

### 5. Guardian

Already mapped: setup confirm flow in spec 45; Guardian APK decompiled
2026-12-13. Still open: where the boundary is stored and the drawing rules.
The boundary lives with tracking (`trackingservice`), not in a vendor HAL.
**[inferred]** Q1-SteamOS's boundary work is SteamVR-side and doesn't read
Meta's format. For Lineage + Monado this is new code either way.

### 6. Smaller items

| Item | Binary or source | Readable? | Note |
|---|---|---|---|
| Audio | `audio.primary.msm8998.so` (582 KB, 202 local; Qualcomm CAF audio HAL), `mixer_paths.xml`, `audio_platform_info.xml`; kernel codec `sound/soc/codecs/cm710x*.c` (C-Media CM7104, ~2,500 lines) | Open source driver, plain-text configs | Q1-SteamOS has audio working (`docs/audio.md`). Nothing to decompile for Lineage: carry the configs, build CAF's HAL or keep the blob |
| Thermal | `android.hardware.thermal@2.0-service.monterey` (90 KB, 129 local) + `thermal_info_config.json` | Config readable | Google's Pixel-style thermal HAL: sensors `tsens_tz_sensor1/7/12/13/21`, battery; cooling device `oculus,fan` (fan driver `pwm-tach-fan.c` is GPL). Rebuildable from AOSP source |
| Power | `android.hardware.power@1.3-service-libperfmgr` + `powerhint.json`; `libovrperfmgr.so` (193 KB, 58 local, 417 exported) | AOSP libperfmgr is open; Meta's perf manager is named | `vrapiserver` (212 KB, 460 local) sets CPU/GPU levels for VR apps; Monado replaces that |
| IPD slider | `sensors@1.0-iad` (13 KB, 16 local) + `libiad.so` (53 KB, 51 local) | Small | PMIC ADC path already in tracking-map |
| Calibration | `calibrationserver` (148 KB, 259 local), `libcalibrationstore.so` (13 KB) | Named | Per-unit files in `/persist/calibration` (display decenter, mura, cameras). Formats partly in Q1-SteamOS |
| Framework patches | `services.jar`, `framework.jar`, `oculus-system-services.jar` | Already mapped | [meta-framework-map.md](meta-framework-map.md). Needed only to run Meta's own apps |
| Boot animation | `vr_bootanimation` (3.9 MB, 12,218 local) | Named | Not needed |

## Scorecard

| Item | Meta code Lineage needs | Already understood | Left to decompile |
|---|---|---|---|
| 1 Display | none for flat; small libgui/SF patch + SDM HWC CAC for hardware CAC/mura | Panel, kernel MDP, lens model, CAC props, composer ext | Where the compositor's window comes from; how SDM's HWC applies the CAC offsets; mura file format (partly done by Q1-SteamOS) |
| 2 SyncBoss | `libsyncboss.so` + sensors HAL as blobs | Kernel driver (source), API, IMU and pairing (Q1-SteamOS) | MCU record types and commands, if we want to drop the blob |
| 3 Cameras | same blobs | Kernel side (source), capture API (Q1-SteamOS) | Small capture libs, if we want them open |
| 5 Guardian | none (new code on Monado) | Setup flow (spec 45) | Boundary storage format, only to import old boundaries |
| 6 Audio, thermal, power | configs + open HALs | Q1-SteamOS audio; configs | Nothing blocking |

Bottom line: no item blocks LineageOS on missing knowledge. The blockers
are build and boot (verity, slots), not decompiling. The display path is the
only place where Meta changed AOSP code that a VR compositor would want back,
and those changes are small and fully named.

## Specs written from the decomp (2026-12-14, second pass)

Clean-room specs in our own words (no decompiled code), in `specs/`:

- [SyncBoss protocol](specs/syncboss-protocol.md): framing, get/set calls, command and register ids, stream packet types, record layouts.
- [Display CAC, mura and compositor surface](specs/display-cac-and-compositor-surface.md): props, the SurfaceFlinger→HWC OVR-state commands, the colour-layer split and per-eye scaling formula, how the compositor gets its surface.
- [Tracking-camera capture](specs/tracking-camera-capture.md): SyncBoss-programmed sensors, the Qualcomm receive path, discovery paths, formats, C API.
- [Guardian boundary](specs/guardian-boundary.md): JSON keys, anchor storage, outline steps, trigger settings, wall and floor drawing radii.

Next steps 1, 2 and 4 below are done by these specs; 3 (stock logcat check) still needs the headset.

## Next steps (proposed)

1. Ghidra pass on SDM `hwcomposer.msm8998.so`'s CAC functions and diff against
   CAF's open msm8998 SDM, to spec how the CAC offsets and colour layers work.
2. Read `libossdk.oculus.so` (1.5 MB, 4,008 local) `createSurfaceManager` to
   close how the compositor gets its front-buffer window.
3. A stock logcat at boot (`BuildDistortionBuffer`, `Global CAC is`) as a live
   check of the numbers above. Needs the headset; no reboot required beyond a
   normal VrDriver restart.
4. Spec `libsyncboss.so` record types from its named `process_*` functions.
