# 47: Panel geometry, the desktop and its monitors, resizing, and OpenXR layer submission

Written 2026-12-14. Firmware `user-49845030443200410` (v50); VrShell
`com.oculus.vrshell` 50.0.0.198.257, **versionCode 455911078**. Read from the
full Ghidra decompile of `lib/armeabi-v7a/libshell.so` (index:
`meta-apps/com.oculus.vrshell/native/libshell/functions-index.tsv`), the
VrShell Java (jadx) and, where jadx failed, the Dalvik bytecode of
`PanelAppConfigurationUtil.buildPanelAppConfiguration`. Short literals were
read from the same `libshell.so` (file address = Ghidra address − 0x10000).
OpenXR structure type numbers were matched against Khronos' public
`openxr.h`.

Behaviour is in our own words. Identifiers other software must use
(meta-data keys, JSON keys, system properties, preference names, OpenXR
names) are exact. No Meta code is reproduced. Confidence marks as in
spec 46: **read (native)**, **read (Java)**, **read (bytecode)**,
**not read**. Nothing here was tried on a headset; section 8 lists the
checks.

This fills the gap left by spec 37 ("the per-vertex geometry and
compositor-layer submission still native") and settles open points in
specs 11 and 40.

## 0. The one idea: panels live on a cylinder measured in pixels

VrShell sizes everything in **panel pixels**, and turns pixels into space
with two numbers:

- **pixels per degree** (`ppd`): how many panel pixels fill one degree of
  view. VrShell keeps `ppd × 360`, the pixels around a full circle.
- **pixel density radius** (`r`, metres): the radius of the cylinder the
  panel sits on.

From those, three conversions (read (native), the four tiny helpers next to
`DisplayMetrics.cpp`):

| Want | Formula |
| --- | --- |
| angle of one pixel (radians) | `2π / (ppd × 360)` |
| length of one pixel at radius `r` (metres) | `r × 2π / (ppd × 360)` |
| pixels in one metre at radius `r` | `(ppd × 360) / (r × 2π)` |

So a panel `W` pixels wide covers `W / ppd` degrees **whatever its
distance**: moving a panel further away makes it bigger in metres, not
smaller on screen. Width is measured as yaw angle around the user; height
is measured in metres at the panel's radius. Monitor bounds (section 2) are
kept in exactly these units: (yaw radians, height metres).

A second number, **layout scale** (a float), turns density-independent
units (dp) into panel pixels: `px = round(layoutScale × dp)` (read
(native)). Every fixed size below is in dp and goes through this.

### Where the two numbers come from (read (native))

| Value | Source | Override |
| --- | --- | --- |
| pixels per degree | system property `ro.ovr.displaydensity` (integer); **16** when the property is unset | when the shell's debug override is on, a preference value clamped to **13..26** |
| layout scale | system property `ro.ovr.layoutscale` (float); **1.0** when unset | when the debug override is on, a preference value clamped to **1.0..2.0** |

The preference names next to these in VrShell's preference table are
`debug_allow_override_pixel_density` (the switch),
`debug_override_display_density` and `debug_override_render_density`; which
one feeds which value was not traced field by field (likely in that order).
2D desktop windows have their own `debug_vrdesktop_override_density` and
`debug_vrdesktop_override_panel_screenscale`. The fallbacks 16 and 1.0
were read from the machine code (each getter loads its default and
tail-calls one shared "read property, else default" helper; Ghidra had
merged the two getters, which hid the constants). Whether v50 sets the
properties at all is check 1.

Worked example with the fallbacks: one pixel is 1/16 degree, so a
1024-pixel-wide window spans 64 degrees at any distance; at a 1.0 m radius
that is about 1.12 m of arc, at 2.0 m about 2.23 m.

A panel also receives its density as the launch extra
`_oc_shell_pixel_density` (spec 46, section 2).

## 1. Shapes and where a layer is placed

The layer shapes are those of the `configure`/`layerResize` words in
spec 46: hidden, `flat`, `landscape_cylinder`, `portrait_cylinder`,
`equirect_360`, `equirect_180`, `screen`, `none_specified`. Hit-testing a
ray against a layer handles flat, the two cylinders and screen; any other
shape stops the shell (read (native), the PanelPresentation intersection).

A layer's **model** carries `shape`, `pixelDensityRadius` and `modelScale`;
a child layer may take its parent's shape and radius when the model allows
it (`isParentShapeOverrideAllowed`,
`isParentPixelDensityRadiusOverrideAllowed`, `localShape`) (read (native),
strings of the model loader). A layer whose radius was never set is a
programming error: resize, clipping and gaze-distance all refuse it.

Turning a requested size in metres into pixels (`RequestResize`):
`pixels = round(layerScale × (ppd × 360) / (r × 2π) × metres)` for width
and height alike (read (native)). The reverse is used when a resize ends:
the pixel size the user dragged to is stored and sent to the panel.

The **control bar** host may only be a landscape or portrait cylinder; any
other host shape is refused (read (native), `ControlBar.cpp`). Spec 40 has
the bar's own placement.

## 2. The desktop: types, monitors, layouts

### Desktop types (read (native))

VrShell keeps one **desktop** at a time and switches between kinds:
`Invalid`, an **exclusive** desktop (one app fills the space), a
**cooperative** desktop (several windows side by side) and a **tablet**
form (see adaptability, section 4). A switch is decided when an app is
activated: the controller checks whether the app's requested cooperative
state fits the current desktop, and if not switches desktops, backgrounds
the previous one on the next frame, then completes the launch. Moving apps
from or to `Invalid` is refused.

### Cooperative states (read (native))

The word table for an app's state is: `exclusive` = 0, `cooperative` = 1,
`immersive` = 2. An app states its first one with the manifest meta-data
`com.oculus.vrshell.initial_cooperative_state` (one of those three words;
spec 11's table left the values open) and changes it with the
`cooperativeState` socket word (spec 46). `immersive` is deprecated: VrShell
logs that new apps must not use it ("will be dropped in V38") and allows it
only on an exclusive (or tablet) desktop.

### Monitors (read (native))

A desktop holds **monitors**: numbered slots, each holding at most one
foreground window (plus background ones). Facts:

- The desktop view only supports **1 or 3 monitors**; any other count
  stops the shell. With 3, slot 0 is left, the middle slot is centre, the
  last is right.
- An **empty monitor** is 800 × 500 dp (times layout scale), centred on
  its slot. One kind of monitor drops its empty box by a further 40 dp.
- The desktop's overall bounds are the union of its monitors' bounds,
  with the left and right monitors pushed out by their own width plus a
  gap, then grown by **16 dp** on every side. These bounds are in
  (yaw radians, height metres), per section 0.
- The cooperative three-monitor desktop uses a **side-by-side layout**:
  windows are placed around the cylinder by yaw; the angle of each is its
  pixel offset times `2π / (ppd × 360)`. Neighbours sit at half their
  width plus a fixed gap from the next one. Only one window may be
  resizing at a time; the one being resized stays put and the others are
  pushed outwards to make room.
- A window can move between monitors in the foreground or background;
  "last opened panels" remembers which monitor each window was on
  (headless panel services, and Quill player, are not remembered). The
  debug word `shellDebug showInMonitor` (spec 46) moves one by hand.

### Theater screen (read (native))

A media app can ask for the **theater screen** with JSON over the socket
(`theaterScreen`, spec 46): keys `action` (`start` or `stop`),
`mediaType` (`immersive` or `rectilinear`), `layerName` (required for
`rectilinear`; must name one of the panel's layers) and `hideOcclusion`.
It cannot start while the desktop is hidden. While it runs, the media app
is hidden or minimised rather than backgrounded, and is put back when the
theater screen stops; a second app asking for it replaces the first.

## 3. Resizing (read (native), read (bytecode))

- A window is resizable when its manifest says
  `com.oculus.vrshell.supports_free_resizing` (default **true**, confirmed
  in the bytecode) and the desktop allows it.
- `com.oculus.vrshell.free_resizing_limits` is a string of **exactly four
  comma-separated integers**, parsed with `Integer.parseInt`; any other
  count is ignored and a parse error is logged ("Failed parsing free
  resize limits"). **Order, read (native):** `min width, max width,
  min height, max height`, in panel pixels. VrShell copies the four into
  its resize handles only when there are exactly four, then forces them
  into a fixed window: min width at least **320**, max width at most
  **1600**, min height at least **500**, max height at most **960**; a
  max of 0 means "the cap" (1600 or 960). With no limits at all (four
  zeros) a window can be resized from 320 × 500 to 1600 × 960. The Store's
  `800,1600,500,960` (spec 11) sits exactly on those caps.
- The user resizes with **corner handles** (four corner icons, drawn by
  VrShell, not the panel). The pointer also counts as on a resize edge
  when it is within **24 dp** (times layout scale) of the window's side,
  measured as a fraction of the window's width.
- During a drag VrShell tracks the target size; when the drag ends it
  converts the size back to pixels (section 1), applies it to the main
  layer, and the panel gets the new size (the `notifyOsPanelResized` /
  `externalPanelResize` path in spec 46). Cancelling a resize that is not
  running is an error.
- Telemetry for a resize records the initial and final width/height in
  pixels, the monitor id, and whether the monitors to its left and right
  were occupied.

## 4. Adaptability: desktop vs tablet distance (read (native))

A window can ask to be shown as a big **desktop** window or a close
**tablet**: socket word `adaptabilityModeRequest` with JSON
`{"adaptabilityMode": "desktop" | "tablet"}` (desktop = 0, tablet = 1);
anything else is logged and ignored, and VrShell answers
`adaptabilityModeStatus` (spec 46). The tablet form has its own handle
(drag to move it nearer or further).

The **adaptability controller** keeps a radius per mode. A radius below
its minimum stops the shell; the controller starts its handle 0.2 m beyond
the minimum.

These choices survive restarts as **display preservation** JSON with keys
`context` (`home` = 0 or `overlay` = 1), `adaptabilityMode`,
`radiusForDesktop`, `radiusForTablet` and `auiYOffset` (the vertical offset
of the AnytimeUI bar); a malformed entry is logged and skipped.

## 5. Saving and restoring open windows (read (native))

When persistence is on, VrShell writes the open windows to the OS
preference **`vrshell_multiapp_persistent_session_apps`** as JSON:
an `appState` object per app (each with `panels`, entries carrying
`sessionId`, `monitorId`, `componentForLaunch`, `panelSizeW`,
`panelSizeH`, `panelHasResized`, `state`) plus a `mostRecent` list. At
start it reads this back and relaunches each window on its monitor with
its session id (`_oc_shell_panel_session_id`) and launch time
(`_oc_launch_timestamp`). It skips: a malformed name or timestamp, a panel
without a session id, a component already active on that monitor,
duplicate names in the recency list, and any saved state **older than a
maximum age** (value not read). Recovery has types; `system-restore` and
`crash_recovery` are the names seen, and a type can be switched off
("Skipping recovery for recovery type"). The debug preference
`debug_multiapp_persistent_session` exists next to it (effect not read).
The older browser-recovery path (`recoverInstances`, spec 46) is skipped
when persistent sessions are on.

## 6. Submitting layers to the OpenXR runtime (read (native))

VrShell is an ordinary OpenXR client of Meta's runtime (spec 33). Each
frame it calls `xrWaitFrame`, `xrBeginFrame`, `xrLocateViews` and
`xrLocateSpace`, builds one composition layer per visible shell layer, and
ends with `xrEndFrame` (it logs only when the result changes).

### The frame loop in detail (read (native))

- **Skipped frames.** `xrWaitFrame` runs every frame. `xrBeginFrame`, the
  locate calls and `xrEndFrame` run only when the runtime says
  `shouldRender`. Otherwise nothing is submitted that frame.
- **Views.** `xrLocateViews` asks for the primary stereo configuration
  (2 views) in the shell's reference space at the predicted display time.
  The shell can pass its own display time. When that time is not earlier
  than the predicted one, VrShell uses it plus 1 ns instead (the reason
  was not traced).
- **End of frame.** `xrEndFrame` gets that display time, the **opaque**
  environment blend mode, and the layers in the order the compositor
  hands them over. OpenXR draws the first layer at the back. How the
  compositor sorts them was not traced.
- **Compositor states.** Uninitialized → FrameBegan → FrameEnded →
  FrameBegan … A begin out of order is a fatal check.
- **Keeping old frames alive.** After each submit, VrShell puts a GL fence
  behind the frame and keeps that frame's layer resources and swapchain
  references in a ring of **two** slots (`MAX_PREV_FRAMES`). At the next
  frame it polls the fences without waiting. A slot is freed when its
  fence has signalled. If both slots are still busy, the oldest is
  released anyway. So a panel's swapchain can outlive its window by up
  to two frames.
- **Panel swapchains.** A panel's surface is made with
  `xrCreateSwapchainAndroidSurfaceKHR`, at the layer's width and height,
  with one mode word split three ways:
  - bit 0 → `XR_SWAPCHAIN_CREATE_PROTECTED_CONTENT_BIT` (secure layers);
  - bits 1–2 → `XrAndroidSurfaceSwapchainCreateInfoFB` flags
    (synchronous, use timestamps).

  Which layers set the two Android-surface flags was not traced.
  VrShell's own texture swapchains log `Swapchain created: …` (three numbers, not decoded).

### Layer order: thirteen fixed slots (read (native))

The compositor doesn't sort by distance. Every layer VrShell submits goes
into one of **13 numbered slots**. At the end of the frame the slots are
joined in order, slot 0 first, and handed to `xrEndFrame`. OpenXR draws
the first layer at the back, so **slot 0 is the back and slot 12 is the
front**. Inside a slot, layers keep the order they were added that frame.

| Slot | What goes there |
| --- | --- |
| 0 | Guardian: its back layer |
| 1 | The home environment's background (two layers) |
| 2 | 360° and 180° (equirect) panel layers; VrShell's built-in video player |
| 3 | Ordinary panel layers (flat and cylinder) and the loading view |
| 6 | The passthrough hands shown over the tracked keyboard |
| 10 | Panel layers of shape 14 (the `configure` "screen" shape, spec 46) |
| 11 | Guardian: its front layer |
| 12 | Topmost: system widgets, layers drawn by VrShell's controller/system-gesture code (the exact object was not traced), and any layer whose "on top" flag is set (what sets it was not traced) |

No writer for slots 4, 5, 7, 8 or 9 was found in v50.

So all ordinary windows share slot 3. Which window is in front inside
that slot depends on the order the shell walks its panels each frame,
which was not traced. Guardian's two layers bracket everything else that
isn't in slot 12.

Shell layer kinds and what each becomes (the kind is a number 0..13 on the
layer; names are ours):

| Shell layer kind | OpenXR layer | Notes |
| --- | --- | --- |
| projection (likely the shell's own 3D scene: environment, cursor, VrShell-drawn quads; the use is a guess) | `XrCompositionLayerProjection` | one view per eye from `xrLocateViews` |
| every other panel kind (flat and the rest) | `XrCompositionLayerQuad` | mono: one layer for both eyes; stereo: two layers, left eye and right eye |
| cylinder panel layer | `XrCompositionLayerCylinderKHR` | same mono/stereo split. Central angle = π / (the layer's arc factor); aspect from the layer's size; sub-image rectangle = the swapchain size times the layer's UV crop |
| a Meta-private pair | structure type 1000109000 (not in the public header) | a left and a right layer, eye visibility 1 and 2 |
| six other kinds | none | skipped here, no layer built (what they are was not traced) |

Every panel layer is submitted with
`XR_COMPOSITION_LAYER_BLEND_TEXTURE_SOURCE_ALPHA_BIT` and eye visibility
both (or left/right for stereo halves), and chains two extensions on its
`next` pointer:

- `XrCompositionLayerColorScaleBiasKHR` (`XR_KHR_composition_layer_color_scale_bias`):
  a colour multiply/add per layer (its use for fades and dimming is our
  guess, not traced).
- `XrCompositionLayerImageLayoutFB` (`XR_FB_composition_layer_image_layout`)
  with flags 1 = vertical flip, because Android surfaces are upside down
  for GL.

VrShell also prepares `XrCompositionLayerSecureContentFB` entries
(`XR_FB_composition_layer_secure_content`) for the secure layers spec 43
describes (the `securelayer` layer option and the forced-secure
reprojected apps), and uses `XR_FB_composition_layer_direct_projection`
when the runtime offers it. Panel surfaces come from
`XrAndroidSurfaceSwapchainCreateInfoFB` (an Android `Surface` the panel
draws into) and sampler state from `XrSwapchainStateSamplerOpenGLESFB`
(filter, wrap and swizzle modes, mapped from the layer options).

For Betta: a panel drawn by Betta itself (spec 43's conclusion) is a quad
or cylinder layer on an Android-surface swapchain, with the same two chained
structs if it wants fades and correct orientation. Nothing here needs a
Meta-only extension except secure content and the private pair.

## 7. What Betta takes from this

- Use the same pixel model: pick `ppd` from `ro.ovr.displaydensity`, size
  windows in pixels, and place them by yaw angle on a cylinder. Then
  windows that today look right in VrShell keep their size in Betta.
- Keep the 1-or-3 monitor desktop if we want parity; nothing in the math
  needs it, so Betta may allow other counts.
- Honour `supports_free_resizing`, `free_resizing_limits` and
  `initial_cooperative_state` from the panel's manifest.
- Store open windows in our own preference, not Meta's
  `vrshell_multiapp_persistent_session_apps`, so stock VrShell and Betta
  don't fight over it.

## 8. Checks on a headset

1. `getprop ro.ovr.displaydensity` and `getprop ro.ovr.layoutscale` on
   the Quest 1 (v50): the real `ppd` and layout scale.
2. Measure a stock window: its pixel size (from `dumpsys` or the panel's
   `configure` line, spec 17) against its width in degrees; should equal
   `W / ppd`.
3. Set `free_resizing_limits` on a test panel to `400,1200,520,900` and
   drag the corners: width should stop at 400/1200 and height at 520/900;
   then `100,3000,100,3000` should still stop at 320/1600 and 500/960.
4. Read `vrshell_multiapp_persistent_session_apps` with two windows open
   and compare with section 5.
5. Send `adaptabilityModeRequest` with `tablet` from a test panel; note
   the answer and the new distance.
6. With the theater screen started from a video app, list the OpenXR
   layers (runtime log) to see the quad/cylinder split of section 6.
