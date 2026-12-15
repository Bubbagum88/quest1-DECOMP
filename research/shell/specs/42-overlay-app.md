# 42: The over-game overlay — a second shell app that draws over a running app

Source: VrShell `com.oculus.vrshell` 455911078 (50.0.0.198.257), `libshell.so`; firmware `user-49845030443200410` (v50), as the text below says. The versionCodes are the ones in `tracker/versions.csv` for the apps named here; they were not re-read from the libraries.

Written 2026-12-04. Read from `libshell.so` (VrShell, 32-bit ARM) in Ghidra:
the `ShellOverlayApp` class and its frame loop, the `OverlayFlowController` and
the `Overlay*Flow` classes (`Src/FlowControl/*.cpp`), the
`ShellEnvOverlayServiceJNI.cpp` entry, the `Process_OverlayCommand` strings,
`com.oculus.vrshell.intent.action.OVERLAY_HANDS_AFFORDANCE`,
`setOverlayInputFocus`, and the `KeyboardMode::OverlayDraggable` strings. This
fills VrShell's "Over-game overlay (`:Overlay`)" job, which specs 31 and 33 had
only from Java and strings. Behaviour only; the decompile was in a scratch
folder and is **not** in this repository. The compositor's own
overlay-client gate is runtime-side (not in `libshell.so`); where a point is
from spec 33's strings rather than newly read, it is marked.

## The one finding that matters

**The overlay is a whole second shell program, not a mode of the home.** The
home is `ShellApp`; the over-game overlay is a separate **`ShellOverlayApp`**
with its own frame loop that renders and submits its own frames over whatever
app is running. They are different processes (the home is `com.oculus.vrshell`,
the overlay is `com.oculus.vrshell:Overlay`, spec 31/33) and VrShell guards
their mail: `Overlay only broadcasts should not be received by ShellApp`. So
for Betta, "the overlay" (system dialogs, the keyboard, Guardian, quick
actions *over a game*) is a second app to stand up, sharing the panel and
input machinery of specs 37/39 but with its own loop and its own flows.

## 1. ShellOverlayApp has its own frame loop (read)

`ShellOverlayApp` runs the overlay. Its per-frame tick (`ShellOverlayApp::
Frame`) is built from named steps, read from the log strings:

- `Frame_ProcessMainLooperMessageQueue` — drain the Android looper.
- `Frame_ProcessPanelCommands` — the panel socket (spec 17/37) on the overlay
  side.
- `Frame_UpdateTrackedUser` — head/controllers.
- `Frame_UpdateInput` / `Frame_RenderInput` — input (spec 39) and the cursor.
- `Frame_FinalizeSpaces` — OpenXR spaces.
- `Frame_SubmitFrame` — **submit the overlay's own frame** to the compositor.
- `EmptyFrame` / `Render` — a no-content frame vs a draw.

So the overlay does not ask the home to draw for it: it is its own OpenXR
submitter, layering over the running app. (`ShellEnvOverlayServiceJNI.cpp` is
its JNI entry — the native half of the `ShellEnvOverlayService` that spec 31/34
describe on the Java side.) `ShellOverlayApp` is constructed with an
`ovrMessageQueue`, a `Dumpsys`, a `UserIdentity`, a mutex/condition-variable
pair, the `JavaVM`/`jobject`, and a `BootConfig` (from its constructor
symbol). An automation mode exists (`Automation mode? enabled`) for testing.

## 2. Flows: the overlay shows one thing at a time, by kind (read)

The overlay's content is organised as **flows**, driven by an
`OverlayFlowController` (`OverlayFlowController::BeginFrame`). Each flow is a
kind of thing shown over a running app (`Src/FlowControl/`):

- `OverlayOsDialogFlow` / `OverlayExclusiveDialogFlow` — OS dialogs; the
  **exclusive** one takes focus (`Deactivate()` ends it).
- `OverlayKeyboardFlow` — the keyboard over a game (section 4).
- `OverlayGuardianFlow` — the Guardian boundary over the app (section 3).
- `OverlayDesktopFlow` — the 2D desktop/app-window flow (spec 43), with a
  `Reset`.
- `OverlayNonModalFlow` — non-modal overlays (things that don't take focus).
- `OverlayAssistantFlow` — the assistant.

The controller activates and deactivates flows; a flow parses a shell URI to
decide whether to activate (`ParseShellUri`, `IsRequestingActivation()`). So
the overlay is a small state machine: a request (a `systemux://` URI or an
overlay command) turns on the matching flow; the flow owns its panels until it
deactivates.

## 3. The overlay knows which app it is over (read)

`OverlayGuardianFlow::UpdatePrimaryPackage` tracks `lastNonSystemPackage` and
`isVrShellPackage` — the overlay keeps the **primary package** (the running
app) so Guardian (and the other flows) can behave per-app and tell a system
surface from the app. `shellGuardianState` is the Guardian state it parses from
the shell URI. This is how "show the boundary over *this* game" works.

## 4. The keyboard runs here in a draggable overlay mode (read)

The keyboard over a game is a flow, not the home keyboard: `KeyboardMode::
OverlayDraggable`. It can be a **standalone anchor** (`Launching
KeyboardMode::OverlayDraggable as standalone anchor`) or **attached to a
panel** (`...attached to panel`); its position updates only in this mode
(`UpdateStandaloneDraggableKeyboardPosition supports OverlayDraggable mode
only`), and it can be force-closed (`Force closing OverlayDraggble keyboard`).
A `KeyboardMode::OverlayDraggable` needs a component name
(`Empty component name provided for OverlayDraggable KeyboardMode`). So the
same keyboard panel app of spec 38 is hosted by the overlay in a draggable
mode when a game needs text.

## 5. How the overlay is driven from outside (read + spec 33)

- **Commands:** `Process_OverlayCommand command : <cmd>` handles an overlay
  command; an unknown one logs `unknown command received`. Commands are sent
  with `NativeSendOverlayCommand`. These arrive as the `OVERLAY_COMMAND`
  broadcast of spec 33 (the command word rides as an intent extra and is a
  runtime string, so the full vocabulary is not compiled in and was not read).
- **Broadcasts:** spec 33 found the overlay's Java actions restricted to
  `com.oculus.vrshell` — `LAUNCH`, `OVERLAY`, `OVERLAY_COMMAND`. This read adds
  one more: `com.oculus.vrshell.intent.action.OVERLAY_HANDS_AFFORDANCE` (show
  the hands affordance over the app — the `controllers`/`hands` choice of
  spec 35, applied to the overlay).
- **Input focus:** `setOverlayInputFocus` — the overlay takes or releases
  pointer focus (so an exclusive dialog grabs input from the game and a
  non-modal overlay does not).

## 6. The compositor-client requirement (spec 33, not newly read)

What the *compositor* requires of an overlay client beyond its process name is
**not** in `libshell.so` — it is the runtime/compositor's rule. From spec 33
(strings, runtime side): the compositor registers `com.oculus.vrshell:Overlay`
as the overlay client **by process name**, and the debug property
`persist.oculus.multiclient` lets any client act as the overlay (the root test
candidate for Betta). `libshell.so` confirms only the VrShell side — a distinct
`ShellOverlayApp` that submits its own frames; the gate that lets those frames
composite over a game is the compositor's, still to be read in the runtime.

**Headset finding (2026-12-04, xr-probe on runtime Oculus 50.198.0, app run
as a user app, uid 10076):** setting `persist.oculus.multiclient=1` changed
**nothing** — the probe's extension output was byte-identical and logcat had
no `MultiClient` line. So spec 33's `persist.oculus.multiclient` override
either needs more than the property or is not read on this build; it is **not**
a working overlay-client path for Betta as it stands (this corrects spec 33's
note). Separately, the two private extensions VrShell's overlay relies on —
`XR_FB_overlay` and `XR_FBI_system_application_internal` — were withheld
**silently** from the user app (no `skipping extension` line, unlike the
manifest-gated ones), while the "experimental" gate logged `isFirstPartyApp=
false isSystemApp=false`. So a non-system app is denied the overlay extensions
quietly; the real unlock is being a first-party/system app (the priv-app
module) or a custom runtime (Lineage/Monado), not the multiclient property.

## For Betta

- **Stand up a second app for over-game UI.** Betta's over-game dialogs,
  keyboard, boundary and quick actions are a separate overlay program with its
  own frame/submit loop, reusing Betta's panel renderer (spec 37) and input
  (spec 39) — not the home drawing them.
- **Copy the flow model.** A small `OverlayFlowController` with typed flows
  (os-dialog, exclusive-dialog, keyboard, guardian, desktop, non-modal,
  assistant), each activated by a request and owning its panels until it
  deactivates, is a clean design. Exclusive flows take input focus
  (`setOverlayInputFocus`); non-modal ones don't.
- **Track the primary package** so over-game UI can behave per-app and tell a
  system surface from the running app.
- **The keyboard-over-a-game is a draggable overlay mode** of the same
  keyboard panel (spec 38) — one keyboard, two hosts (home panel vs overlay
  draggable).
- **The real gate is the compositor.** Until Betta is on Lineage/Monado,
  getting Betta's overlay frames to composite over a Meta game depends on the
  runtime's overlay-client rule (process name `com.oculus.vrshell:Overlay`, or
  `persist.oculus.multiclient` for a root test) — a runtime dependency, not
  something Betta's code alone solves.

## Our deliberate changes

- Drop Meta's assistant flow and the analytics around flow activation.
- Keep the exclusive/non-modal focus distinction and the per-app primary
  package; both are behaviour users rely on.

## Headset checks

1. Open a system dialog over a running game and capture: a distinct
   `:Overlay` process, its `Frame_SubmitFrame`, and `setOverlayInputFocus`
   taking focus (exclusive) vs not (non-modal).
2. Open the keyboard over a game and confirm `KeyboardMode::OverlayDraggable`
   (standalone vs attached-to-panel) and that it is the spec-38 keyboard.
3. Trigger the boundary and confirm `OverlayGuardianFlow` with the running
   app as `lastNonSystemPackage`.
4. Send `OVERLAY_HANDS_AFFORDANCE` and an `OVERLAY_COMMAND` and capture
   `Process_OverlayCommand` to recover the command vocabulary.
