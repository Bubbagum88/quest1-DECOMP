# 43: VrDesktop — 2D Android apps as reprojected panels

Source: VrShell `com.oculus.vrshell` 455911078 (50.0.0.198.257), `libshell.so`; firmware `user-49845030443200410` (v50), as the text below says. The versionCodes are the ones in `tracker/versions.csv` for the apps named here; they were not re-read from the libraries.

Written 2026-12-04. Read from `libshell.so` (VrShell, 32-bit ARM) in Ghidra:
the `Src/Desktop/` classes (`DesktopPanelApp`, `DesktopPanelController`,
`DesktopPanelAppFactory`, `DesktopPanelHelper`), the `OverlayDesktopFlow` /
`ReprojectedOSDialogFlow` flows, the `vrdesktop://` URI strings, the
`IsReprojectedAndroidApp` / "reprojected android app" strings, the
`PanelState` / theater-screen strings, and
`debug.oc_shell.force_secure_layer_reprojected_apps`. This fills VrShell's
"2D app windows (DisplayResolverService, VrDesktop)" job, which specs 29 and
33 had only from the Java resolver and the framework's VrDesktop service.
Behaviour only; the decompile was in a scratch folder and is **not** in this
repository. Where a point is from a name or a string rather than code read
line by line, it is marked.

## The one finding that matters, and it explains the empty frame

**VrShell forces a *secure* layer for a reprojected Android app.** The string
is exact: `Forcing secure layer for reprojected android app`, gated by
`debug.oc_shell.force_secure_layer_reprojected_apps`. A 2D Android app shown
in VR is run on a virtual display whose output layer is marked **secure**
(Android `FLAG_SECURE`) — and a secure surface **cannot be sampled by another
process**. This is the root cause of the "empty frame" the Betta test saw: a
reprojected **panel activity** is handed a system-owned virtual display
(`VrDesktopDisplay`, owner `android` uid 1000, `FLAG_SECURE`,
`FLAG_OWN_CONTENT_ONLY`), VrShell shows the layer, but the secure surface
yields nothing another process can draw from. So the reprojected-activity path
is not a way for a non-system app to put its own pixels on screen; that is by
design, not a bug in Betta.

## 1. VrDesktop: launch a 2D app by URI (read)

A 2D Android app is launched into VR by a `vrdesktop://` URI. The format
(read, verbatim from the parse error): `vrdesktop://{PACKAGE}/{ACTIVITY}?
{PARAMS}`. A URI without a scheme gets one added (`VrDesktop uri specified
without schema, adding schema`). `systemux://remote_desktop` and
`com.oculus.remotedesktop.RemoteDesktopPanelService` are the PC-remote-desktop
variant. So "open a flat app in the headset" = resolve its package/activity,
build a `vrdesktop://` target, and host it.

## 2. DesktopPanelApp: the host that reprojects an app (read)

The host is a `DesktopPanelApp` (`Src/Desktop/DesktopPanelApp.cpp`), built by a
`DesktopPanelAppFactory` and driven by a `DesktopPanelController`. From the
`DesktopPanelApp` constructor symbol it holds a `PanelAppHost`, `ShellConfig`,
`DisplayMetrics`, `HostPlatform`, `ISwapChainApi`, `ILayerApi`,
`ControlBarManager`, a position (`Vector3`), a `ShellEnvController`, an
`IAnimationPlayer` and an `IPanelController`. So a reprojected app is a panel
like any other (spec 37) — a layer VrShell draws — but its content comes from
an **Android app running on a virtual display**, not from a panel app drawing
its own surface.

- `IsReprojectedAndroidApp()` distinguishes a reprojected Android app from a
  native panel app.
- `Package:%s for targetComponent:%s, uri:%s launching as reprojected android
  app` — the launch; a `DesktopPanelApp` hosts the android package's window.
- `Intent launching an invalid panel app package '%s' for reprojected android
  package '%s'` — the host panel-app package and the reprojected android
  package are two different things; a reprojected app needs a valid host.

## 3. Panel state: background, foreground, theater (read)

Panels have a lifecycle state, which is the native side of pause/resume:

- `PanelState::Background` — a panel moved to the background (the pause state).
  A transition asserts about `GetPanelState() == PanelState::Background`,
  `IsAnimating()`, `IsPlayingOnTheaterScreen()`.
- `IsPlayingOnTheaterScreen()` — an app can play on a big "theater" screen.
- `DesktopPanelController::ImmersiveStateViolation` and `InvalidLaunch`, and
  "should not be transitioning apps from/to Invalid `DesktopType`" — the
  controller enforces valid transitions between desktop types/immersive
  states. (The full `DesktopType` set and the resize path were not read; sizes
  come from `DisplayMetrics` and the `layerResize` of spec 37.)

So pause/resume is a panel moving between `PanelState::Background` and the
foreground; the controller gates the transitions and the animation plays
(`IAnimationPlayer`). Resize is the virtual display's metrics driving a
`layerResize` (spec 37); the keyboard over a 2D app is `Keyboard opening for
reprojected app` (hosted by the overlay keyboard flow, spec 42).

## 4. The desktop as an overlay flow (read)

Over a running app, the desktop is an `OverlayDesktopFlow` (spec 42's flow
model), with a `Reset`; OS dialogs over a reprojected app are a
`ReprojectedOSDialogFlow`. So a 2D app window can be shown both in the home
(a `DesktopPanelApp` panel) and over another app (the overlay's desktop flow).

## For Betta

- **Reprojecting a flat Android app is a system capability.** The virtual
  display is created by the framework (owner `android` uid 1000) and VrShell
  forces it secure. Betta cannot reproject an arbitrary Android app's window
  from a non-system process and sample it — the secure layer blocks it. So:
  - For Betta's **own** UI, draw it directly (spec 37) — never route it through
    a reprojected virtual display; that is the empty-frame trap.
  - To host **other** flat apps, Betta needs system/first-party identity (the
    priv-app module) so the framework grants it the display, exactly as it
    grants Meta's VrShell. This is the same wall as the overlay extensions
    (spec 42's headset finding).
- **Keep the model otherwise:** a 2D app is a panel (spec 37) whose content is
  an Android virtual display; `vrdesktop://{package}/{activity}` is a clean
  launch vocabulary; `PanelState::Background`/foreground is the pause/resume
  contract; resize is `DisplayMetrics` → `layerResize`.
- **`debug.oc_shell.force_secure_layer_reprojected_apps`** is worth a headset
  test: if Betta ever needs a reprojected app to be sampleable for a capture
  or a mirror, this is the switch that controls the secure flag — but turning
  it off is a Meta build's debug behaviour, not something Betta should ship on.

## Our deliberate changes

- Drop `DesktopPanelControllerAnalytics` (it flushes telemetry per the string)
  and the remote-desktop/account pieces Betta does not need.
- Keep the secure-layer behaviour for *other* apps Betta reprojects (it
  protects their content); Betta's own UI never uses the reprojection path.

## Headset checks

1. Launch a flat app with `vrdesktop://{package}/{activity}` and capture the
   `DesktopPanelApp` host, the virtual display, and `Forcing secure layer for
   reprojected android app`.
2. Background and foreground it and capture `PanelState::Background` →
   foreground and the animation.
3. Open the keyboard over it (`Keyboard opening for reprojected app`) and
   confirm it is the overlay draggable keyboard (spec 42).
4. Toggle `debug.oc_shell.force_secure_layer_reprojected_apps` and confirm
   whether the reprojected layer becomes sampleable (explains the Betta
   empty-frame directly).
