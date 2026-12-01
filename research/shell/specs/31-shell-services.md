# 31: VrShell's two runtimes: the home service and the overlay service (Java side)

Written 2026-12-01. Read from VrShell 455911078 (its manifest, the shared
overlay base, the home service `ShellEnvOverlayService`, the overlay service
`ShellOverlayService`), firmware `user-49845030443200410` (v50). Behaviour
only. Nothing was tried on a headset. Everything past the native calls is in
`libshell.so` (**not read**). ShellEnv (`com.oculus.shellenv`) is not in
`meta-apps/` yet, so its side is inferred from what VrShell expects of it.

## Purpose

VrShell's native code runs in one of two places: **in the home**, driven by
ShellEnv, or **over a game**, as a service of its own. Spec 29 says which
one a request goes to; this spec says how each one starts, what it is told
and when it stops. Betta Home has to offer the same two places (or tell
ShellEnv to use Betta's).

## The home: ShellEnv plus `ShellEnvOverlayService` (read)

- **ShellEnv** is the immersive app the runtime sees as "the home" (spec
  29's focus check). VrShell starts its launcher activity for launches in
  the home.
- ShellEnv **binds** VrShell's `ShellEnvOverlayService` (exported, needs
  `com.oculus.vrshell.OVERLAY_HOST`, which is signature-or-system; same
  process as VrShell's main app) with action
  `com.oculus.vrshell.SHELL_ENV_START_SERVICE` and a session id
  `extra_instance_session_id` (in the data uri's query, or as an extra).
  - The first bind stores the session id. A later bind with a different id
    kills VrShell's process (it expects one ShellEnv at a time).
  - On the first bind the native side is started (below) with the bind
    intent as its environment.
  - The bind returns a messenger. ShellEnv sends: **1** = its window token
    (`ShellEnvIPCWindowToken`), **2** = resumed, **3** = paused.
  - Unbinding pauses the native side.
- ShellEnv can also **start** the service: `SHELL_ENV_START_SERVICE` (start
  native if needed, else pass the intent on) or
  `com.oculus.vrshell.SHELL_ENV_NEW_INTENT` (pass it on; dropped if ShellEnv
  hasn't bound yet). An intent with `forwarded_intent_original_action` (spec
  29) is first checked as a trusted launch under its original action; if
  trusted it starts the native side, or goes to it, as a trusted launch.
  Redelivered starts are refused.
- **Native start**: VrShell's boot configuration, a cache folder in internal
  storage, the environment map (spec 29), and whether it is a trusted
  launch. Then it registers as the app's active client (so spec 29's
  receiver can reach it) and a captive-portal handler (Wi-Fi sign-in pages).
- While the home is in front, **volume keys** go to the native side instead
  of Android (guess: so the home's own volume display shows).
- Android's "user went to background" (user switch) is passed to the native
  side.
- On destroy: pause, destroy native, forget the session id.
- The service tells the OS it is a panel (`notifyOsSetPanelState`) when it
  is created.

## Over a game: `ShellOverlayService` (read)

- Exported, needs `OVERLAY_HOST`, runs in process `:Overlay`, marked
  `com.oculus.persistent_service` (meta-data; guess: Meta's OS restarts it if
  it dies). Spec 29 starts it with `startService` for every over-the-game
  request.
- Runs as a foreground service with a notification on channel
  `com.oculus.shell.overlay` (marked not to persist in the bar).
- Each start: the first starts the native side; every start with an action
  is handed to it as a broadcast intent (environment map), then the native
  thread is woken.
- **Events it reports to the native side** (overlay commands, name plus
  key/value pairs): `primaryPackageChanged`, `screenStateChanged state 0|1`,
  `mountStateChanged state 0|1` (guess: headset on or off), `deviceUnlocked`, `topActivityChanged topActivity <component>`,
  `onMemoryPressureUpdate level <level>`, `onDestroy`.
- Input devices added, removed or changed are tracked (Bluetooth keyboards
  and gamepads, spec 30's physical keyboard).
- Its receiver `ShellOverlayBroadcastReceiver` (same process) takes:
  `com.oculus.vrshell.OVERLAY_COMMAND` (for example `command` =
  `keyboard_close`, spec 30), `OVERLAY_SHUTDOWN`, `intent.action.DIALOG`,
  `GUARDIAN`, `QUEUE_COMMAND`, `DISMISS_NOTIFICATION`,
  `OVERLAY_HANDS_AFFORDANCE`, the caption and assistant commands, Horizon's
  token change and the capture state. **Its body did not decompile**; what
  each does is not read.

## Shared by both (read)

- Each creates a 1 by 1 pixel window of the "application overlay" type,
  titled `Shell.EventInterceptor`, that can take focus. Key, touch and
  gamepad-axis events that reach it are forwarded to the native side
  (touch with pointer id, position, action, extra axes and the source
  device), and its window token is what native panels attach to.
- Both listen for screen on/off, headset mount state
  (`com.oculus.intent.action.MOUNT_STATE_CHANGED`, extra `state`), user
  present (unlock) and `com.oculus.vrshell.intent.action.PRIMARY_PACKAGE_CHANGED`.
- Both use one HTTP client with VrShell's user agent (for Meta's servers;
  Betta drops it).

## Our deliberate changes

- Betta's equivalent of `OVERLAY_HOST` stays signature-or-system.
- No Meta HTTP client, no telemetry.

## Headset checks

1. Pull ShellEnv (`pm path com.oculus.shellenv`) into `meta-apps/` and
   read its bind call and messenger use.
2. `dumpsys activity services com.oculus.vrshell` with the home in front and
   with a game in front: which of the two services is running and bound.
3. Logcat `ShellEnvOverlayService` across a pause and resume (take the
   headset off and on).
