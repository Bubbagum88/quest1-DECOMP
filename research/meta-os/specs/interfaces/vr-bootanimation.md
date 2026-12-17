# VR boot animation (vr_bootanimation)

Behaviour reference for Meta's boot animation. It replaces AOSP's
`bootanimation` and draws a pulsing logo for each eye, with mura correction
from the panel calibration in `/persist`. Replacement on Lineage: stream 8
(boot animation). The images are Meta's art and stay out. Only the behaviour
and the calibration use are described here.

## Source

- Firmware `user-49845030443200410` (v50). `/system/bin/vr_bootanimation`
  (10,024 functions, mostly a statically linked Skia).
- **Read:** Ghidra C in `meta-native/bin_vr_bootanimation/` (names from
  MiniDebugInfo): constructor, start-up, frame loop, exit check, audio,
  shader set-up, mura loading.
- **Not read:** how the per-eye render offset is computed (it comes from an
  IPD reader whose functions are unnamed). The mura file header is only
  partly decoded (see the Mura section). No headset capture.
- `research/meta-os/map/native.md` says it draws "through VrApi". It does not:
  it draws straight to a SurfaceFlinger surface with GLES (read).

## Start and stop (read)

- Does nothing when `debug.sf.nobootanimation` is set.
- Exits when SurfaceFlinger dies.
- Creates one surface the size of the internal display (pixel format 4, RGB
  565) and sets its layer (the value was not recovered from the decompile).
  It then makes an EGL window on that surface (GLES 3).
- Frame loop: draws a frame, then sleeps out the rest of **50 ms** (20 fps).
- After each frame it checks `service.bootanim.exit`. Once that is set, it
  ends, but lets the startup sound run up to 1 s longer.
- After 60 s it logs that the animation is running too long and that screen
  saving should start. That is only a log line; it keeps drawing.

## Sound (read)

- Plays `/system/etc/startup.wav` (RIFF/WAV, through OpenSL ES) only when all
  of these hold:
  - `sys.boot_completed` is not set yet;
  - `persist.sys.bootanim.play_sound` is true (default true);
  - `sys.boot.reason` is on a fixed list: `bootloader`, `reboot,adb`,
    `reboot,userrequested`, `shutdown`, `shutdown,userrequested`.
- Waits for the `audio` service, retrying every 100 ms up to a limit.
- Plays only when the music stream (stream 3) volume is above 0.

So a crash reboot or a kernel panic boots silently (read: the reason list
gates it).

## Picture (read)

- Logo images: `/system/etc/meta_logo.png`, or a per-eye pair
  `meta_logo-L.png` / `meta_logo-R.png` when present. These are Meta's art;
  ours go in their place.
- The single logo is drawn for the left eye **with chromatic aberration
  correction baked into the image**. The right eye uses it mirrored
  horizontally. Everything is drawn upside down, because of the panel's
  orientation.
- Each eye's logo is centred on that eye's lens position. The centre is
  computed from the eye's width plus a MIPI padding and a render offset taken
  from the IPD sensor, so the logo follows the lens slider (read; the offset
  maths was not traced).
- Brightness pulse: a colour scale follows half a cosine between a floor and
  1.0, then holds. The period and the hold are counted in frames. After the
  first pulse they grow (to five times and twice the base count) (read; the
  base count is passed in at start and was not traced).

## Mura correction (read, header partly decoded)

The boot animation corrects panel mura itself, before any compositor runs.
This is the only place in the system read so far that loads the per-panel
calibration directly.

- Panel serials come from `/persist/LDISP_SN` and `/persist/RDISP_SN` (text).
- The correction files are
  `/persist/calibration/display/left/<serial>.mura` and
  `/persist/calibration/display/right/<serial>.mura`.
- If either is missing, it logs an error and draws without correction.
- File header: a 4-byte magic, `MURA` or `mURA` (two format versions), then
  fields for version, texture format, mip levels and channel swizzle. Both
  files must agree on version, format, mips and swizzle, or correction is off.
- Formats: plain RGB8, uploaded as is, or a block-compressed format, uploaded
  as compressed data. The two eyes are joined side by side into one texture
  twice as wide, with linear filtering and repeat wrap.
- The fragment shader is built with `HAVE_MURA_CORRECTION` and `FIX_SRGB`
  defines, plus a swizzle and clamp constants that come from the file.
- Debug overrides, used only when `debug.oculus.forceMura` is non-zero:
  `debug.oculus.muraClampScale` (default 12.0), `debug.oculus.muraClampMin`
  (0.0) and `debug.oculus.muraClampMax` (1.0).

What the shader does with the texture (scale and clamp of a per-pixel gain)
is inferred from the names. The fragment shader body was not read.

## What a Lineage replacement needs

1. Our own logo art. If it is a single image, bake in left-eye CAC and mirror
   it for the right eye, or ship L/R images. Remember the upside-down panel.
2. Centre each eye's logo on the lens (IPD sensor; see
   [display-camera-services.md](display-camera-services.md)).
3. The same exit property (`service.bootanim.exit`) and the sound rules.
4. Optionally, mura correction from the `/persist` files above. That would
   give the boot screen and any later compositor the same correction source.
   The header layout needs a closer read before a parser is written.
