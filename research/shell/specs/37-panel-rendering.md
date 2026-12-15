# 37: How a panel becomes pixels in space — layers, the panel SDK, and VrShell's quad renderer

Source: VrShell `com.oculus.vrshell` 455911078 (50.0.0.198.257), `libshell.so`, and the Panel App SDK `libpanelappsdk.so` as the panel apps link it (which app's copy was read is not recorded); firmware `user-49845030443200410` (v50). The versionCodes are the ones in `tracker/versions.csv` for the apps named here; they were not re-read from the libraries.

Written 2026-12-04. Read from `libpanelappsdk.so` (the Panel App SDK, every
panel app links it, 32-bit) and `libshell.so` (VrShell) — the Panel App
SDK's `AndroidPanelApp` frame loop and its `layer*` commands, the micro_ui
view classes and the panel shader in VrShell. Cross-checked against each
library's imported libraries. This is the "panel placement and compositor
layers" job, which earlier specs had only as a plan, and the drawing half of
spec 17 (the panel socket). Behaviour only; the decompile was in a scratch
folder and is **not** in this repository. Nothing was tried on a headset.
Where a step is from a name in a library rather than code that was read, it
is marked.

## The one finding that matters

**Panel apps do not draw their own 3D. VrShell does.** Checked by imports:
neither `libpanelappsdk.so` nor a native panel app such as
`libvrshellkeyboardv2.so` links any GL/EGL/Vulkan or font/FreeType symbols
(zero `gl*`, zero `FT_`). The SDK links only `libandroid` (for an Android
surface and the looper), `liblog`, `libc++`, `libm`, `libc`. So a panel is
**content + control**; the renderer is VrShell. This sets the shape of
everything below, and it means Betta's panel renderer is one piece in Betta
Home, not something each panel app carries.

## 1. A panel is a set of named layers (read)

Through the SDK (`AndroidPanelApp`), a panel app owns one or more **layers**,
each named (for example the keyboard's `#main` and `popup`, spec 30). A layer
is an Android surface the app's content goes into. The app drives each layer
over the VrShell message channel (spec 17's socket) with text commands; the
SDK's exported entry points and command strings:

- `layerResize <name> <w> <h> ...`, `layerScaleDensity <name> <f>`,
  `layerSupersample {"layerName": "<name>", "enabled": <bool>}` — size and
  sampling.
- `nativeShowLayer` / `layerShow`, `nativeHideLayer` /
  `HideLayer(<name>, shape, shouldMinimizeLayer)`, `layerVisibility
  <name> <0|1>` — show, hide, fade.
- `layerHittestable <name> <0|1>` — whether the pointer can hit it.
- `layerTranslateInPanelSpace <name> <x> <y>` — move a layer within the
  panel.
- `layerCursor <name> <n> <s>` — the cursor on the layer.
- `layerWaitForUpdate <name>`, `nextFrameAction`,
  `QueueRawCommand(<text>)` — frame sync and an escape hatch for any raw
  command (the keyboard sends its `osk ...` lines this way, spec 38).

Input comes back the same way: `layeredInput <name> <x> <y> ...` — the
pointer position on a layer, which the SDK delivers to the app.

Each frame, `AndroidPanelApp::Frame` flushes the app's pending layer changes
onto the channel; `Java_frame` is its JNI entry. So the SDK is a thin
client: produce layer surfaces, send `layer*` deltas, receive `layeredInput`.

## 2. VrShell draws each layer as a quad (read for the classes, strings for the pipeline)

On VrShell's side the content is drawn with the **micro_ui** view system
(`arvr/apps/SystemShell/VrShell/Src/Graphics/MicroUI/Views/`). The view
classes, a schema shared over the socket (the `shellenv_ipc::micro_ui`
namespace):

- `UIQuadView` — a coloured quad (`SetVertexPosition`, `SetVertexColor`).
- `UITexturedQuadView` — a textured quad (`SetTextureId`, `SetVertexUVs`);
  this is how a layer's surface texture is shown.
- `UIQuadOnPanelView`, `UITexturedQuadOnPanelView`, `FrameOnPanelView`,
  `TriangleOnPanelView` — the same drawn **onto a panel's surface**
  (`SetCorners`, `SetTextureUV`, `SetPanelTransform`, `SetVisibility`), so
  VrShell can draw quads, frames and triangles over a panel without the
  panel app rendering them. `ViewIndex` names a view.

So a panel's Android layer becomes a `UITexturedQuadView`'s texture, drawn as
a quad in 3D; decorations (cursor, highlights, the keyboard's keys per spec
38) are `*OnPanelView` quads VrShell draws on top. (The exact per-vertex
geometry build is native and only partly read.)

## 3. Placement and look (read for the knobs, strings for the math)

- **Pose:** a panel has a pose VrShell computes; `getPanelPose` /
  `GetPanelPose` returns it (`GetPanelPose requested from a non-supported
  panel` guards panels without one). `distance_from_headset` is a placement
  input; `Keyboard_followAnchor` shows a panel can follow an anchor.
- **Animation curves:** `LinearCurve`, `ExponentCurve`, `SineCurve`,
  `SimplePatternCurve`, and a `bell_curve` — used to ease panel
  show/hide/move. (Which curve each transition uses is not read.)
- **Shader:** the panel/glass shader scales colour and alpha by a
  `LayerVisibilityFactor` (rgb and a separate `.b` for the glass tint and
  `.a` for alpha) and draws the cursor's white ring with a
  `gradientCurve` over `distance` (`whiteRingStart`). This is the "glass"
  look and the pointer ring.
- The finished quads are submitted to the compositor: in the home as
  swapchains to ShellEnv (spec 36 `createSwapChain` / `submitFrame`), over a
  game by VrShell's overlay (spec 31).

## For Betta

- Betta Home needs **one** panel renderer: take a content surface (or Betta's
  own view tree), draw it as a textured quad at a computed pose, with a
  hit-test, a cursor ring and a show/hide ease. Betta's panels do not each
  carry a renderer — same as Meta's.
- The `layer*` command vocabulary (section 1) is the panel-to-home contract.
  If Betta keeps a panel-app split, matching these keeps panel apps portable;
  spec 17 is the socket, this is what the commands mean for drawing.
- The micro_ui view set (section 2) is a good model for Betta's own 2D-in-3D
  drawing: coloured/textured quads, and quads drawn onto a panel for cursors
  and highlights.
- Drop Meta's telemetry; the glass shader and cursor ring are worth copying
  for a familiar feel, or replacing wholesale since nothing depends on them.

## Our deliberate changes

- Betta draws panels itself (as stock does); no GL in the panel apps.
- No Meta analytics around layer show/hide (stock logs each).

## Headset checks

1. Open a panel and watch the socket (spec 17 capture): confirm the
   `layerResize` / `layerShow` / `layerVisibility` / `layeredInput` traffic.
2. GPU capture one panel: confirm its Android layer is shown as a textured
   quad and the cursor ring is a shader pass, not geometry.
3. Move a panel and capture the ease to identify which curve is used.
