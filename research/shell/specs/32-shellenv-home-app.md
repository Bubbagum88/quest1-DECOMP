# 32: ShellEnv, the home app

Source: ShellEnv `com.oculus.shellenv` 455910949 (50.0.0.198.257), firmware `user-49845030443200410` (v50), as the text below says. The versionCode is the one in `tracker/versions.csv` for the app named here; it was not re-read from the APK.

Written 2026-12-01. Read from ShellEnv (`com.oculus.shellenv`, the APK in
the maintainer's `research/meta-settings/`, firmware v50): its manifest, its Java
side (about 250 classes, mostly Meta libraries; ShellEnv's own code is the
activity and a small connection manager), and the list of libraries and
OpenXR / VrApi names its native library uses. The decompile was done in a
scratch folder and is **not** in this repository. Behaviour only. Nothing
was tried on a headset. What `libshellenv.so` (21 MB, arm64) does inside is
**not read**.

## Purpose

ShellEnv is **the home**. It is Android's home activity, the immersive app
the runtime shows when no game is running, and the 3D world (the
environment) around VrShell's panels. Spec 31 is VrShell's side of the
same connection. For Betta to *be* the system, Betta Home takes this slot
(or keeps ShellEnv and replaces only VrShell, see "For Betta").

## What it is (read)

- One activity, `com.oculus.shellenv.ShellEnvActivity`: exported,
  `singleTask`, landscape, fullscreen black theme, a native activity
  running `libshellenv.so`. Intent filters: `MAIN` with categories **HOME**,
  LAUNCHER, DEFAULT and `com.oculus.intent.category.VR`; and
  `com.oculus.shellenv.SHELL_ENV_CMD`.
- Manifest meta-data: VR only, all devices, `supports_per_user_connections`
  true, a data version for Meta's "Clay" app framework, hand tracking.
- Libraries it loads: its own `libshellenv.so`, plus both of Meta's VR
  APIs (`libvrapi.so` and `libopenxr_loader.so`), Meta's platform SDK
  (user, entitlement, group presence, microphone), the avatar libraries and
  Meta's logging. The native library imports the full VrApi frame loop
  (`vrapi_EnterVrMode`, `SubmitFrame2`, swapchains, input, hands) **and** the
  full OpenXR frame loop (`xrCreateSession` ... `xrEndFrame`); which one runs
  is **not read** (guess: chosen at start by a device setting).
- OpenXR extensions named in the native library: hand tracking (EXT, FB
  aim and mesh), performance settings, display refresh rate, colour space,
  common events, composition layer image layout, settings, secure content,
  colour scale and bias, cube, cylinder, equirect2, **composition layer
  proxy**, **external swapchain**, **overlay**, Android surface swapchains
  (KHR and FB create), swapchain update state (Android surface, Vulkan),
  render model, face tracking, Android create instance and thread settings,
  Vulkan, common reference spaces, and Meta's private
  **`XR_FBI_system_application_internal`**. The bold ones are the ones a
  home that shows other apps' panels needs; whether a non-Meta app is
  allowed them is what betta-quest #8 (xr-probe) measures.

## Connecting to VrShell (read)

On create (when it has an intent), ShellEnv starts its VrShell connection:

1. Pick VrShell's service: `com.oculus.vrshell.ShellService` if VrShell has
   one (newer builds, guess), else `com.oculus.vrshell.ShellEnvOverlayService`
   (the one in this firmware, spec 31).
2. **Start** it with action `com.oculus.vrshell.SHELL_ENV_START_SERVICE`,
   a fresh random session id in `extra_instance_session_id`, and the
   activity's own launch intent's data and extras copied in.
3. **Bind** it with the same intent, data
   `shellenv://bind?extra_instance_session_id=<id>`, bind flag `0x1000`
   (not interpreted). A 3 second timer rebinds if no connection arrives.
   A security refusal retries every 5 seconds, 5 times, then ShellEnv quits
   its process.
4. Connected: send message **1** with the activity's window token
   (`ShellEnvIPCWindowToken`, taken from the activity by reflection), then
   **2** (resumed) if the activity is resumed.
5. Activity lifecycle: resume sends **2**, pause sends **3**, stop unbinds,
   start binds again, destroy unbinds and stops VrShell's service, then
   ShellEnv exits its process.
6. VrShell's side dropped: rebind and report it.

New intents (a launch arriving while ShellEnv is up, spec 29's "open in the
home" path):

- A plain launch of ShellEnv itself (`MAIN`, ShellEnv's component, no data,
  no `intent_data`, no `forwarded_intent_original_action`): kept for
  ShellEnv, not forwarded.
- A launch of the 2D desktop from an untrusted caller: dropped (the same
  trust test as spec 29, done again here).
- Everything else: forwarded to VrShell's home service as
  `com.oculus.vrshell.SHELL_ENV_NEW_INTENT`, extras copied.

At start it also reads Meta's device configs (JSON) for its native side.

## For Betta

Two ways, both worth keeping open until the probe logs are in:

- **Betta Home replaces ShellEnv** (takes the HOME slot). Then Betta's own
  activity is the immersive home, renders the environment, and either talks
  to Meta's VrShell exactly as above (VrShell keeps drawing the panels) or
  to Betta's own VrShell replacement. Talking to Meta's VrShell needs
  `OVERLAY_HOST`, which is signature-or-system: Betta as a priv-app with
  that permission granted, or a QE hook (guess; headset check 2).
- **Keep ShellEnv, replace VrShell's service** with Betta's under the same
  name: needs Betta to own `com.oculus.vrshell` (it can't, without
  replacing the APK). So the first way is the realistic one.

Environment loading itself (the `apk://<package>/assets/scene.zip` of spec
28) is inside the native library: **not read**.

## Our deliberate changes

- No Meta platform SDK, avatars, group presence, or session telemetry
  (stock reports connect time, reconnects, timeouts and session lengths).

## Headset checks

1. `dumpsys package com.oculus.shellenv` and `cmd package resolve-activity
   -c android.intent.category.HOME`: confirm ShellEnv is the home.
2. As a priv-app holding `com.oculus.vrshell.OVERLAY_HOST`, bind VrShell's
   home service the same way from a test activity; check it accepts.
3. Logcat tag `ShellServiceConnectionManager` across a headset sleep and
   wake.
4. Read which VR API ShellEnv starts (logcat `VrApi` vs OpenXR runtime
   lines when the home starts).
