# Display: lens colour correction (CAC), mura and the compositor surface (Quest 1), clean-room spec

Read from: our private Ghidra pass of `hwcomposer.msm8998.so` (Meta-patched
Qualcomm SDM HWC), `libsdmcore`, the monterey composer extension, `libossdk`,
`libgui` and `libsurfaceflinger` from firmware 49845030443200410, plus Meta's
GPL kernel (`include/uapi/linux/msm_mdp_ext.h`, `mdss_mdp_pipe.c`). No
decompiled code is in this repo. Props, command numbers and constant names are
carried as-is for interop. **read** / **inferred** as marked.

## Summary

Stock Quest 1 does chromatic-aberration correction in the display hardware,
not in the compositor's shader. The VR compositor marks one layer as the CAC
layer; the HWC splits that layer into one MDP pipe per colour channel per eye
and scales red and blue slightly around a lens centre. A second special layer
carries mura (panel uniformity) correction. A LineageOS build that keeps the
Meta kernel can reuse this path from its own compositor (e.g. Monado), or do
CAC in a shader instead. (read)

## Properties

| Prop | Stock value | Use |
|---|---|---|
| `vendor.display.cac_offset_x_scale` | 0.05027 | lens centre x offset (fraction of eye width) |
| `vendor.display.cac_offset_y_scale` | -0.04121 | lens centre y offset (fraction of height) |
| `vendor.display.cac_scale_red` | 1.005 | red magnification |
| `vendor.display.cac_scale_blue` | 0.990 | blue magnification |
| `persist.ovr.global_cac` | 1 | CAC on |

(read)

## How a layer becomes a CAC layer

1. The app side sets an "OVR state" on its Surface (Meta added `setOvrState`
   and `setVrMuraCorrectionEnabled` to libgui's Surface and
   IGraphicBufferProducer). (read)
2. SurfaceFlinger passes it to the HWC as vendor composer commands: command
   `0x8000001`, then a word `((state & 7) << 16) | 0xdcac`, and a word
   `(((state >> 3) & 1) << 16) | 0xdcad`. So bits 0-2 are the CAC type and bit 3
   is mura on/off. (read; bit naming inferred)
3. SurfaceFlinger asserts that a VR layer it composes itself has CAC type 0. (read)

## HWC rules

- CAC runs only when exactly one layer has CAC type 1 and every layer is
  composed by the device (composition types 1 or 0xc). Otherwise no split. (read)
- The CAC layer is split for CAC, then copied into channels 1, 2, 3
  (`MDP_LAYER_COLOR_R`, `_G`, `_B`) for each eye (0 left, 1 right): 6 pipes. (read)
- Red uses the red scale, blue the blue scale; green is not scaled. (read)
- A layer with type 2 becomes `MDP_LAYER_MURA` (4). (read)

## Per-eye scaling

For each eye the source and destination rectangles are cut to that eye's half.
With scale `s` for the channel:

- `s > 1`: shrink the source crop by `1/s` (picture grows).
- `s <= 1`: shrink the destination rect by `s`.

The scale is about a lens centre:

- `cx = eye_mid_x + (left eye ? +1 : -1) * offset_x * eye_width`
- `cy = mid_y + offset_y * (top - bottom)`
- each edge becomes `c + (edge - c) * factor`, rounded to whole pixels.

(read; the sign of `offset_y` against the panel's y direction is inferred)

## Kernel side

`msm_mdp_ext.h` defines `MDP_LAYER_COLOR_R` 0x1, `_G` 0x2, `_B` 0x3,
`MDP_LAYER_MURA` 0x4. The MDP pipe code fetches only one channel for a colour
layer. The mura layer is put on a DMA pipe and uses the PCC colour matrix to
apply the correction. (read, GPL source)

## The compositor's surface

- The VR compositor (`libvrruntimeservice.so` in VrDriver) draws front-buffer
  (EGL single buffer). (read)
- It gets its window from libossdk's surface manager, which asks
  SurfaceComposerClient for a named surface of a given size and format. Format
  choice 0/1/2 maps to Android pixel formats 1 (RGBA_8888), 2 (RGBX_8888),
  5 (BGRA_8888). It then sets a layer z, shows it and applies the transaction.
  (read; the z value used is not yet traced)
- It then switches the Surface into a mode with a single call on the Surface
  object (inferred: shared-buffer or auto-refresh mode, matching front-buffer
  rendering). (inferred)
- Vsync: from DisplayEventReceiver and from
  `/sys/class/graphics/fb%d/vsync_event`. (read)

## Meta composer extension (vendor.oculus.hardware.graphics.composer@1.1)

Interface methods: get/set refresh rate (list, active, default), dynamic and
variable refresh rate support and switch, trigger vsync, trigger writeback CAC,
grant a uid a high-priority GPU context, grant a tid the maximum-priority
context, get/send backlight matrix, send a backlight debug SPI message. (read)

The monterey implementation only does real work for the refresh-rate calls
(through `vendor.display.config`) and the two GPU-priority grants (an ioctl on
`/dev/kgsl-3d0`). (read)

## Lens distortion (for a shader path)

Not in the HWC. Numbers from Quest1-SteamOS's `docs/quest1-lens.md`
(github.com/nicolas-riera/Quest1-SteamOS, MIT), checked against our copy of
`libvrruntimeservice.so` (sha 2a0a4472513b): Catmull-Rom 10-point radial curve
[1.0, 1.0374, 1.081, 1.133, 1.197, 1.2754, 1.3771, 1.5133, 1.7018, 1.9732, 2.3],
max radius 1.0, 0.0389 m per tan-angle unit, red chroma -0.004 / -0.007,
FOV (47, 53, 52, 42) degrees. (read and verified)

## Still open

- The layer z value and the Surface mode call.
- Writeback CAC: what `triggerWritebackCac` does on monterey (looks unused).
- Mura data source (where the correction table comes from).
