# OpenXR gaps for Monado: colour space and foveation

Written 2026-12-17. Firmware `user-49845030443200410` (Quest 1, v50);
`com.oculus.systemdriver` (VrDriver) **versionCode 455911129**. Read from the
Ghidra decompiles of `libvrapiimpl.so` (client runtime) and
`libvrruntimeservice.so` (server), kept locally; indexes in
`research/meta-os/native-index/`. Behaviour in our own words; property names
and enum values other software needs are exact. No Meta code is reproduced.

Labels: **read (native)** = seen in the decompile; **inferred** = our
reading. Nothing here was tried on a headset. Not read: the full list of
colour spaces the Quest 1 advertises, the level-to-setting mapping behind
`xrCreateFoveationProfileFB`, and whether Monado's `-Pquest1` build switches
any of this on.

Context: the stock-only extension list is in `map/vr-runtime-stack.md`
section 2.4. monado-quest1 (commit 9aad267) has no `FB_color_space` or
foveation code, and its extension table lists only `XR_FB_display_refresh_rate`
of the family seen here.

## XR_FB_color_space

**Client (read (native)).** `xrEnumerateColorSpacesFB` and `xrSetColorSpaceFB`
require the extension to be enabled. Setting a colour space converts the
OpenXR enum to the runtime's own value and calls `SetClientAppColorspace`
(an unsupported value is refused, "colorspace unsupported"). The VrApi
equivalent `vrapi_SetClientColorDesc` does the same.

**The runtime's own colour-space numbering**, learnt from the name parser it
uses for the `debug.oculus.colorspace.overrideColorspace` property (name →
value):

| Value | Accepted names |
|---|---|
| 0 | `!Unmanaged` |
| 1 | `Rec. 709`, `Rec.709`, `BT.709` |
| 2 | `P3`, `DCI-P3`, `P3-D65`, `D65-P3` |
| 3 | `Adobe` |
| 4 | `Rec. 2020`, `Rec.2020`, `BT.2020` |
| 5 | `!Quest` |
| 6 | `!Rift_CV1`, `!RiftCV1` |
| 7 | `!Rift_S`, `!RiftS` |

This is not the OpenXR `XrColorSpaceFB` numbering, which the client maps to
and from (inferred: OpenXR lists unmanaged, Rec.2020, Rec.709, Rift CV1,
Rift S, Quest, P3, Adobe RGB in that order). Any other name logs "Unknown
colorspace" and falls back to a given default.

**Server (read (native)).** The compositor converts the app's colour space
to the panel's with matrices from the panel calibration: files
`calibration/display/uniformity.json`, `screen_offset.json`, and per-panel
`LeftPanel.json` / `RightPanel.json` with white-point gray levels and a
colour-primaries vector in the form `[Wx, Wy, Rx, Ry, Gx, Gy, Bx, By]`. A
function returns the matrix for a requested colour space ("Unknown colorspace
%d requested" for values outside the table above) and another a
colour-blindness (daltonization) transform. Properties that change it:
`debug.oculus.colorspace.normalize`, `.overrideColorspace`,
`.thermalCompensation` (+ `Overwrite`), `ovr.colorspace.D65WhiteRefinement`,
`ovr.panel.adjust_colorspace`. `debug.oculus.useMiramarColorspaceP3` picks
the default OpenXR colour space for the newer headset named Miramar; the Quest
1 default was not read.

**For Monado (inferred):** a first version needs only the app side: report
the supported list, accept `xrSetColorSpaceFB`, and tell the compositor which
space the app rendered in. Real conversion needs the panel's primaries, which
live in the headset's calibration files read by `calibrationserver` /
`libcalibrationstore` on stock; Monado's quest1 driver would read the same
files or ship fixed primaries.

## Foveation (XR_FB_foveation, _configuration, _vulkan)

**Mechanism (read (native)).** Quest 1's GPU (Adreno) does fixed foveated
rendering with Qualcomm GL extensions, not a software resolve:

- The compositor's layer shader requires `GL_QCOM_texture_foveated_subsampled_layout`
  (it samples app textures that were rendered foveated).
- The client calls a scaled QCOM foveate function (`FoveateTextureWithConfigQCOMScaled`)
  on the app's swapchain textures, with a gain, radii and a minimum pixel
  density from properties.
- On Vulkan, the runtime asks for a fragment-density-map swapchain: each
  swapchain create can return a second set of buffers ("Fov" buffers) next to
  the colour buffers (see `FovBuffers`, `FovMemoryAllocationSizes` in the
  swapchain calls of `runtime-ipc.md`). The log "Vulkan FFR is supported, with
  density map size WxH" comes from the capability check.
- A "TFR" manager (the binary gives only the abbreviation; what it stands for
  was not read) adds an MSAA level and per-package or per-device
  disable ("TFR disable for this package/device").
- `xrCreateFoveationProfileFB` accepts a profile with a dynamic option; if the
  runtime does not support dynamic foveation it says so and turns it off.
- The server's performance manager tracks a "Foveation Lvl" next to GPU level
  and dynamic-resolution level, so foveation strength is one of the knobs it
  turns under load.

Properties that tune it (exact names): `debug.oculus.foveation.level`,
`.dynamic`, `.subsampled`, `.tfr`, `.gl.{usev2,radx,rady,gain,minpd,cutoff}`,
`.vk.{iradx,irady,oradx,orady,ilvl,olvl,rect,cropPixelDensity,load,dumpfdm}`;
centre offsets `debug.oculus.foveationCenterOffset{L,R}{X,Y}`; the gaze
variants `debug.oculus.gfr.*` (mode, focalClamp, forceFocalX/Y, gazePredict,
tileOffset) which only matter on headsets with eye tracking; and
`debug.oculus.tfr.*` (enable, level, msaa, angle, debugmode, profilemode).
The Vulkan path can also load a density texture from
`/data/local/tmp/DensityTexture` for testing.

**For Monado (inferred):**
- Quest 1's likely path is GL ES with the same QCOM extensions Monado's
  compositor would need to enable; Vulkan foveation needs the
  fragment-density-map swapchain, which depends on the device's Vulkan
  driver exposing the extension (not checked here).
- The OpenXR side (`xrCreateFoveationProfileFB`, `xrSetFoveation...` /
  swapchain update-state) can be a profile that selects one of a few
  radii/gain sets; the stock level-to-values table was not read.
- Eye-tracked foveation (`XR_META_foveation_eye_tracked`) does not apply to
  Quest 1 (no eye tracking hardware).

## Priority for Monado on Quest 1 (our suggestion, not a spec)

1. `XR_FB_swapchain_update_state*` and `XR_KHR_android_surface_swapchain`
   (apps use them for video and UI surfaces).
2. `XR_FB_foveation` family: biggest frame-time win on this GPU.
3. `XR_FB_color_space`: apps query it at startup; a minimal "Quest" or
   Rec.709 answer avoids failures.
