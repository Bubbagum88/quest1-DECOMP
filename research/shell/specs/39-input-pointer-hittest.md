# 39: Input — how a pointer becomes a click on a panel

Source: VrShell `com.oculus.vrshell` 455911078 (50.0.0.198.257), `libshell.so`; firmware `user-49845030443200410` (v50). The versionCodes are the ones in `tracker/versions.csv` for the apps named here; they were not re-read from the libraries.

Written 2026-12-04. Read from `libshell.so` (VrShell, 32-bit ARM) in Ghidra:
the functions and C++ source paths reached from the `Src/Input/` strings
(`InputManager.cpp`, `ControllerPointer.cpp`, `Shaka/HitTestableAdapter.cpp`,
`Shaka/ClickGrabHitTestableAdapter.cpp`), `Src/SceneGraphV2/
HitTestableHelpers.cpp`, `Src/InputVisuals/CoCursorRenderBehavior.cpp`, and
the `layeredInput` / `focusStateChanged` / `inputFrame` command strings. This
is VrShell's "Input: pointer, controllers, hands" job, which earlier specs had
at zero. It is the other half of spec 37 (37 is how a panel is drawn; this is
how it is pointed at) and it completes the panel socket of spec 17 on the
input side. Behaviour only; the decompile was in a scratch folder and is
**not** in this repository. Nothing was tried on a headset. Where a step is
from a name or a format string rather than code that was read line by line, it
is marked.

## The one finding that matters

**A panel never reads a controller. VrShell does all the pointing and sends
the panel a 2D point on a named layer.** Just as spec 37 found that panels
carry no renderer, panels carry no input device code either: VrShell owns the
controllers, hands and gaze, casts the ray, finds which layer of which panel
the ray hits, and sends that panel a `layeredInput` line with the layer name
and an (x, y) on the layer — the panel only ever sees "someone pointed here on
your `#main` layer." This is what makes Betta's menus poin­table without Betta
touching OpenXR input, and it sets the contract Betta Home must speak if it
keeps a panel-app split.

## 1. VrShell owns the pointers (read for the classes, names for the kinds)

`InputManager` (`Src/Input/InputManager.cpp`, `InputManager::Frame` is the
per-frame tick) is constructed with the platform input stack — from its
constructor symbol: `IVrPlatform`, `InputOpenXr`, `OpenXrAssetLoader`,
`ISwapChainApi`, `ILayerApi`, `IMrLayerApi`, `AudioSystem`, `TrackedUser`,
`TransformNode`, `SystemPreferences`, `AndroidDriver`, `LocalSpace`. So input
is read from OpenXR (`InputOpenXr`) against the tracked user and the layer
APIs, inside VrShell.

The pointer kinds, each a named class:

- `ControllerPointer` (`Src/Input/ControllerPointer.cpp`) — a controller's
  aim ray.
- `HandPointer` — a tracked hand's ray.
- `GazeCursor` — head/gaze pointing.
- `PinchCursor` — hand pinch.
- `MouseCursor`, `ControllerCursor` — the cursor visuals for each.

A `PointerPose` is the ray's pose. The `controllers` / `hands` argument the
runtime sends with `start_shell` (spec 35) tells VrShell which affordance is
active; this is where that choice is realised.

## 2. The scene is a graph of hit-testable things (read)

VrShell keeps the pointable world as a **Shaka** entity-component scene graph
(`Shaka::InputSystem`, `ComponentPtr`, `SceneGraph::
UpdateHitTestableConfiguration`). Each pointable thing is an entity with a
`HitTestable` (`IHitTestable`), looked up by GUID in a map
`selectableEntityGuidToHitTestable`. Adapters wrap a hit-testable:

- `HitTestableAdapter` (`Src/Input/Shaka/HitTestableAdapter.cpp`) — the basic
  one; guards `Provided HitTestable is null`.
- `ClickGrabHitTestableAdapter` — a hit-testable that also carries a
  `draggableContext`, i.e. one that can be clicked **and** dragged/grabbed
  (the panel drag bar, grab surfaces).

A panel's layer becomes a hit-testable when the panel asks for it over the
socket: `layerHittestable <name> <0|1>` (spec 37 section 1) sets whether that
layer can be hit; VrShell logs `Failed to set layer hittestable for undefined
layer` if the layer name is unknown. So a layer opts into being pointable, and
`layerCursor <name> <n> <s>` sets which cursor shows over it.

## 3. The ray picks the best hit (read)

Each frame, for the active pointer, VrShell casts the ray and collects
`rawHitTestResults`. The selection (read, `Src/SceneGraphV2/
HitTestableHelpers.cpp`): it walks every raw hit, scores each with a virtual
call on the hit-testable, and keeps the single **highest-scoring** hit
(asserts `!rawHitTestResults.empty()` and that a best was found); it then reads
that hit's (x, y) and copies the hit payload. So overlapping pointables resolve
by a per-hit score (nearest / top-most / priority — the exact score function is
the hit-testable's own and was not read), not by raw distance alone.

## 4. Interaction turns a hit into events (read for the types, names for the flow)

The hit feeds Meta's **Interaction SDK** (`isdk::interaction`). VrShell builds
`PointerInteractor`s over two interaction models:

- `RayInteractor` / `RayInteractable` — far pointing (the laser).
- `PokeInteractor` / `PokeInteractable` — near/touch poking.

A `PointerInteractable` registers its pointable elements
(`registerPointableElement`, `IPointableElement`) and emits `PointerEvent`s.
The event types (`PointerEventType`): `Hover`, `Unhover`, `Select`,
`Unselect`, `Cancel` — i.e. move-on, move-off, press, release, abort. A
`Shaka::InputSystem` binding routes a `PointerEvent` for a
`GrabbableSurfaceComponent` (the grab/drag surfaces) to its handler, which is
how a press on the drag bar becomes a grab.

## 5. What the panel is told (read — the format strings)

The panel only ever receives three socket lines (spec 17 / 37), all built in
VrShell:

- `focusStateChanged <state>` — focus entered/left this panel.
- `inputFrame <...>` — a per-frame input tick marker to the focused panel.
- `layeredInput %s %f %f %lli %lli %f %f %.1f` — the pointer event on a layer.
  The fields, from the format string (names inferred from type and from how
  spec 37's `layeredInput <name> <x> <y> ...` uses them): `%s` = layer name,
  `%f %f` = the cursor (x, y) on that layer, `%lli %lli` = two 64-bit ids (a
  pointer/device id and a button-or-state mask), `%f %f` = a second point
  (e.g. a delta or a secondary coordinate), `%.1f` = a scalar (e.g. a scroll
  or a strength). The exact meaning of the two trailing `%f %f` and the `%.1f`
  was not confirmed by reading their writers; treat the first five fields
  (name, x, y, and the two ids) as the reliable part.

### The button mask (read + headset, 2026-12-05/12-10)

Corrected field layout, from Anonymous950's headset logs and Betta's working
parser (`PanelInput`): after the layer name, `x` and `y` are the pointer's
position on the layer in 0..1 (`y` counts up from the bottom), the **first**
integer is the **button mask**, and the **second** integer is a state word
whose bit 0 means "the pointer is on this layer" (pointer valid).

Button bits. "Read" = named by the panel SDK's own button table (the
`PanelButton` enum in VrShell/SystemUX's Java); "headset" = seen in live
`layeredInput` lines.

| Bit | Value | Meaning | Source |
|---|---|---|---|
| 0 | 1 | A | read, headset |
| 1 | 2 | B | read, headset |
| 2 | 4 | X | read, headset |
| 3 | 8 | Y | read, headset |
| 5 | 32 | Back | read |
| 8 | 256 | Right trigger | read, headset |
| 22 | 4194304 | Touch | read |
| 31 | 2^31 | Remote touch | read |
| 33 | 2^33 | Remote click; seen as the stick press on Quest controllers | read, headset |
| 34 | 2^34 | Remote trigger; set together with bit 8 on a right-trigger pull | read, headset |
| 35 | 2^35 | Home | read |
| 36 | 2^36 | Stick moved | read |
| 37 | 2^37 | Not in the SDK table; seen for the left trigger / grip | headset |

The SDK groups them as: **back** = Back, B or Y; **click or trigger** = A, X,
right trigger, remote click, remote trigger; **any action** = click or
trigger plus touch. A panel that presses on "any action" and goes back on
"back" behaves like stock panels. Other buttons set several bits at once and
are not mapped yet.

So the panel app's whole input surface is: "focus changed", "a frame ticked",
and "a pointer is at (x, y) on your layer `<name>` with this id and state." It
decides what that means for its own UI.

## 6. The cursor is VrShell's, drawn over the panel (read)

The cursor is loaded and drawn by VrShell, not the panel. Cursors are assets:
`LoadCursors()` reads them from `cursors/` (`cursors/%s`), keyed by name
(`Loaded cursor: %s`, `Duplicate cursor found`, `Failed to load cursor %s,
cursor not supported by shell env`). `CoCursorRenderer` /
`CoCursorRenderBehavior` draw the cursor (`Missing interaction for cursor
rendering` if there is no interaction to drive it); this is the white ring of
spec 37 section 3's shader. `layerCursor` (section 2) chooses the cursor per
layer.

## For Betta

- Betta Home needs **one** input pipeline, the mirror of spec 37's one
  renderer: own the controllers/hands/gaze through OpenXR, cast a ray per
  frame, hit-test Betta's own pointable surfaces, and turn hits into
  hover/press/release. Betta's menus are pointable surfaces in that pipeline,
  not things that read a controller.
- If Betta keeps a panel-app split, the panel-to-home input contract is just
  the three lines in section 5. Matching `focusStateChanged` / `inputFrame` /
  `layeredInput` (at least name, x, y, id, state) keeps panel apps portable;
  spec 17 is the socket, this is what the input half means.
- A hit-testable-per-layer (`layerHittestable`) and a per-layer cursor
  (`layerCursor`) are a clean model to copy: a panel opts a layer in to
  pointing and picks its cursor, and the home does the rest.
- The Ray/Poke split (far laser vs near poke) and the five `PointerEventType`
  states are worth keeping for a familiar feel; the grab/drag path
  (`draggableContext`, `GrabbableSurfaceComponent`) is what makes the window
  drag bar and grab surfaces work.

## Our deliberate changes

- Drop Meta's input telemetry (the `TelemetryProvider` passed to
  `InputManager` logs input; stock wires it in).
- The cursor set and the "glass" ring can be Betta's own; nothing in the
  contract depends on Meta's specific cursors.

## Headset checks

1. Point at a panel and capture the socket (spec 17 capture): confirm
   `focusStateChanged`, `inputFrame`, and `layeredInput <#main> <x> <y> ...`
   as the pointer moves, and that the panel app itself sends no input.
2. Press and release on a button: the mask is done (table above); still pin
   down the trailing `%f %f %.1f` meaning and the multi-bit buttons.
3. Point at the window drag bar and drag: confirm the grab path
   (`ClickGrabHitTestableAdapter` / `GrabbableSurfaceComponent`) vs a plain
   click on a button layer.
4. Switch between controllers and hands: confirm the pointer kind changes
   (`ControllerPointer` → `HandPointer`/`PinchCursor`) and the cursor with it.
