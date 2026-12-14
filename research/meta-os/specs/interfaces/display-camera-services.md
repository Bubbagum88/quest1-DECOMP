# Display / camera / sensor service interface reference

Written 2026-12-14. Firmware `user-49845030443200410` (v50). Read from the
Ghidra decompile of the native services (`cameramuxmodeservice`, the
`vendor.oculus.hardware.sensors@1.0-iad` HAL), kept locally and rebuilt with
`tools/decompile_firmware.sh`, plus the existing protocol specs. Behaviour in
our own words; service/interface names, config paths and sysfs paths are
exact. No Meta code is reproduced.

The **display and camera path** is mostly kernel + native, not Android IPC.
The protocol-level references already exist:

- **SyncBoss MCU protocol** — [`../syncboss-protocol.md`](../syncboss-protocol.md):
  framing, commands, register get/set, stream packet types, firmware version
  check. The MCU is an nRF chip (`vendor/firmware/syncboss.bin`, raw
  Cortex-M); it programs the camera sensors and emits shutter/IMU packets.
- **Display CAC + compositor surface** —
  [`../display-cac-and-compositor-surface.md`](../display-cac-and-compositor-surface.md):
  the per-eye colour (CAC) and mura correction in the Meta-patched SDM HWC,
  the `vendor.display.cac_*` / `persist.ovr.global_cac` properties, the kernel
  MDP colour layers, and the Meta composer HAL extension
  `vendor.oculus.hardware.graphics.composer@1.1`.
- **Tracking camera capture** —
  [`../tracking-camera-capture.md`](../tracking-camera-capture.md): the
  `libqcameraoculushal` C API (open, enumerate sensors, start one / start all
  as an I2C broadcast, dequeue/enqueue frames, stop, close, temperature; ION
  cache helpers) and the pixel formats.

This file adds the two **service interfaces** around that path that those
protocol specs do not cover: the camera **mux-mode** service and the **IAD/IPD**
sensor HAL.

Confidence: **read (native)** seen in the Ghidra decompile; **inferred** where
marked. Nothing here was tried on a headset.

## 1. CameraMuxModeService (`/system/bin/cameramuxmodeservice`) (read (native))

The headset's tracking cameras are shared between consumers (inside-out
tracking, controller tracking, hand tracking, passthrough, capture). This
service decides **which "mux mode" is active** — i.e. which frame types each
consumer gets and at which exposure — and tells its clients when it changes.
183 functions; the binder interface is `oculus.internal.ICameraMuxModeService`
with a client callback `ICameraMuxModeClient`.

**Config:** modes are defined in `/system/etc/cameramuxmode/config.json`,
watched for changes at run time (`watchConfigFile`). Each mode
(`CameraMuxMode`) carries, from the JSON (`populateCameraMuxModeFromJson`):
- `frameConfiguration` — an array of frame configurations
  (`populateframeConfigurationArrayFromJson`; validates each `frameType`),
- `consumerToFrameTypesMap` — which frame types each consumer receives
  (`populateConsumerToFrameTypesMapFromJson`),
- `frameTypeToExposureAlgorithmMap` — the exposure-control algorithm per frame
  type (`populateFrameTypeToExposureAlgorithmMapFromJson`,
  `exposureControlAlgorithm purpose`).

**Binder methods** (`ICameraMuxModeService`, `onTransact`; names from the
decompile):
| Method | Does |
| --- | --- |
| `registerClient(ICameraMuxModeClient)` | Subscribe; the service immediately sends the current mode to the new client. |
| `unregisterClient` / `removeRegisteredClient` | Drop a client (also on `binderDied`). |
| `getCurrentCameraMuxMode` | The active mode (errors "No CameraMuxMode configured" if none). |
| `getAllMuxModes` | Every configured mode. |
| `setCurrentCameraMuxMode(name)` / `setActiveCameraMuxMode` | Switch the active mode by name ("Switching active CameraMuxMode from '%s' to '%s'"; "Can't find mode '%s'" if unknown); all registered clients are notified. |

`ICameraMuxModeClient` is the callback the camera consumers implement to hear
"the active mode is now X" and reconfigure their capture. `bin_cameramuxmodeservice`
registers with the service manager under the interface name above.

For a LineageOS/Monado camera driver: this is the arbiter that must exist (or
be replaced) so tracking, hands and passthrough don't fight over the sensors.
A minimal replacement can expose one fixed mode (all four sensors → the
tracking consumer at the tracking exposure) if only inside-out tracking is
wanted.

## 2. IAD / IPD sensor HAL (`vendor.oculus.hardware.sensors@1.0-iad`) (read (native))

A small HIDL HAL (`vendor.oculus.hardware.sensors@1.0-iad`, binary
`vendor/bin/hw/…-iad`) that reports the **IAD** — the inter-axial / IPD
(interpupillary) distance — read from the motorised IPD mechanism's hardware:

- Registers as the IAD HAL service ("Cannot register the iad HAL service",
  "Oculus IAD sensor HAL ready").
- `getIad` reads the raw value from the PMIC ADC sysfs node
  `/sys/devices/…/pm8998@0:vadc@3100/ipd_sensor` (a `qcom,spmi` VADC channel).
- `MontereyIadSensorHandler` scales it with the calibration bounds in
  `/persist/IPD_MIN` and `/persist/IPD_MAX` (`readFloatValueFromFile`).

So the current IPD in millimetres is: read the VADC node, clamp/scale with the
two `/persist` calibration files. The runtime/compositor uses the IPD to place
the per-eye views; a replacement reads the same sysfs node and persist files,
or exposes a fixed IPD if the hardware slider isn't driven. ("Monterey" is
Meta's board name for the Quest 1.)

## 3. Other pieces on this path (names only)

- `lib64_libcameramuxmodemonitor.so` — the client-side helper that watches the
  mux-mode service (surveyed; decompile local).
- The compositor/colour-correction internals live in VrDriver's runtime
  process (see the [VrDriver/runtime spec](vrdriver-runtime.md)); the display
  spec covers the HWC and kernel MDP layers.

## 4. What a replacement needs

- **Camera arbitration**: provide `ICameraMuxModeService` (or a fixed mode) so
  the sensors are assigned to consumers; feed capture per
  `tracking-camera-capture.md` and clock it off SyncBoss shutter packets
  (`syncboss-protocol.md`).
- **IPD**: read the IAD VADC node + `/persist/IPD_{MIN,MAX}`, or ship a fixed
  IPD.
- **Display correction**: the per-eye CAC/mura is in the HWC and kernel
  (display spec); a plain Monado path can skip it and accept the colour
  fringing, or reimplement it in a shader using the lens numbers.
- SyncBoss itself is Meta's MCU with GPL kernel drivers already upstream
  (`facebookincubator/oculus-linux-kernel`), so no decompile is needed for it;
  the protocol spec is for the host side.

Related: [SyncBoss protocol](../syncboss-protocol.md),
[display/CAC/compositor](../display-cac-and-compositor-surface.md),
[tracking camera capture](../tracking-camera-capture.md),
[VrDriver/runtime](vrdriver-runtime.md), [native map](../../map/native.md).
