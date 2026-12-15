# 36: ShellEnv is a render server; VrShell hands it panels over `shellenvipc`

Source: ShellEnv `com.oculus.shellenv` 455910949 (50.0.0.198.257), `libshellenv.so`, cross-checked against VrShell `com.oculus.vrshell` 455911078 `libshell.so`; firmware `user-49845030443200410` (v50), as the text below says. The versionCodes are the ones in `tracker/versions.csv` for the apps named here; they were not re-read from the libraries.

Written 2026-12-01. Read from `libshellenv.so` (ShellEnv, arm64, firmware
v50) in Ghidra — the functions reached from `shellenvipc-{}`,
`ShellEnv IPC: InitServerInternal`, `setup`, `createSwapChain`, `setAnchors`,
`setSwapChainParameters`, `setEnvironmentRepresentation` — cross-checked
against the matching client strings in `libshell.so` (VrShell). This is the
"environment / ShellEnv swapchain" and "home process" jobs spec 31, 32, 34
could only describe from the Java and from strings. Behaviour only; the
decompile was in a scratch folder and is **not** in this repository. Nothing
was tried on a headset. The split below is read from which library runs the
IPC server; the direction of the interaction callbacks (last group) is
inferred, not fully traced, and is marked so.

## The finding

The home is **two native programs, not one**, split renderer/logic over
Meta's RuntimeIPC:

- **ShellEnv (`libshellenv.so`) is the render server.** It is the HOME
  `NativeActivity` (spec 32): it owns the Android window/Surface, runs the
  OpenXR/VrApi session and the compositor, and draws the environment (the 3D
  world). It runs a RuntimeIPC server named **`shellenvipc-{}`** (the `{}` is
  the instance, `fmt`-formatted at `InitServerInternal`; confirmed —
  `libshellenv` is the side that calls `InitServerInternal`, `libshell` is
  not).
- **VrShell (`libshell.so`) is the client.** Its `ShellEnvHomeController`
  (spec 31/32's native side) runs the home's *logic* — which panels, where,
  which environment — and calls ShellEnv's server to get those drawn.

So in the home, VrShell does not render to the display itself. It renders
each panel into a swapchain that **ShellEnv** owns, and ShellEnv composits
those swapchains into its own OpenXR frame against the environment. This is
the channel spec 34 section 3 said carries the pixels; this spec names its
methods.

## The server's RPC surface (read: these names are registered on ShellEnv's server)

Grouped by what they do. Swapchain and frame methods are the panel handoff;
a client (VrShell) calls them on ShellEnv.

- **Handshake:** `setup` — exchanges server and client version
  (`ShellEnv IPC: setup: server version: %d, client version: %d`). A
  RuntimeReflectIPC rule requires every RPC handler to be registered before
  `InitServerInternal`, so the method set is fixed at server start.
- **Swapchains (one per panel surface):** `createSwapChain`,
  `destroySwapChain`, `acquireSwapChain`, `releaseSwapChain`,
  `setSwapChainParameters`, `setSwapChainSamplerState`,
  `getSwapChainSamplerState`. The client creates a swapchain on ShellEnv for
  a panel, acquires/releases images to render into it, and sets its
  parameters and sampling.
- **Compositing:** `submitFrame` — the client submits its rendered panel
  frame; ShellEnv composits it into the home's frame. (ShellEnv does the
  actual `xrEndFrame`; the client never touches the display.)
- **Placement:** `setAnchors` — the client gives ShellEnv the anchor /
  transform nodes the panels attach to (ShellEnv also logs
  `processing %zu anchors`; VrShell's side logs
  `ShellEnvHomeController: received setAnchors`, so anchors move between the
  two — exact direction per field not traced).
- **Environment:** `setEnvironmentRepresentation`, and the member
  `enableEnvironment` — the client tells ShellEnv which environment to show
  and turns it on; ShellEnv loads and renders it. (The environment's own
  file load, `apk://<package>/assets/scene.zip` of spec 28, is inside
  ShellEnv's native code and still not traced to its loader.)

## The interaction surface (inferred direction, not fully traced)

Also registered on the server: `collisionShapeClicked`,
`collisionShapeStatusChanged`, `locomotionInputAction`,
`locomotionSetStatus`. These are the pointer/collision and locomotion
(teleport, portals) events between the two programs. Because ShellEnv holds
the session and the pointers (spec 31: its overlay service forwards input to
native) while VrShell holds the panel/collision logic, these are most likely
how the two keep input and locomotion in step. Which side originates each is
**not read** — treat the direction as a guess until traced.

## For Betta

This is the real shape of "being the home", and it sets the size of each
path:

- **Betta Home replaces ShellEnv (the realistic path, spec 32):** Betta Home
  becomes the render server — owns the OpenXR session, the compositor and
  the environment. To keep using **Meta's** VrShell panels, Betta would also
  have to stand up a `shellenvipc` server with this exact RPC surface
  (`setup`, the swapchain group, `submitFrame`, `setAnchors`,
  `setEnvironmentRepresentation`, plus the interaction methods) so Meta's
  `libshell` client connects and hands over its panels. That is a real
  amount of work and ties Betta to Meta's internal RPC schema and panel
  rendering.
- **Betta draws its own panels (cleaner):** then Betta Home needs no
  `shellenvipc` server at all — it renders its own menu surfaces in its own
  OpenXR frame. Meta's VrShell is not involved. This is why spec 32 and 34
  land on "Betta draws its own panels": the IPC server, not the Android
  bind, is the expensive half, and reimplementing it only buys the ability
  to show Meta's panels.
- Either way, the swapchain-per-panel + submit-to-compositor model is worth
  copying inside Betta for its own logic/render split, so Betta's home and
  panels stay swappable.

## Our deliberate changes

- No Meta telemetry around the IPC (`setup` logs versions; stock also logs
  attach failures and session errors). Betta's own home draws its panels
  directly and does not need Meta's `shellenvipc` surface at all.

## Headset checks

1. With the home in front, `dumpsys` / `service list` for the `shellenvipc`
   service and confirm ShellEnv's process hosts it.
2. Logcat `ShellEnv IPC` across entering and leaving the home: capture the
   `setup` version handshake and the swapchain create/destroy around a panel
   opening.
3. Trace one panel open with GPU capture to confirm VrShell renders into a
   ShellEnv-owned swapchain and ShellEnv composits it (not VrShell drawing to
   the display).
