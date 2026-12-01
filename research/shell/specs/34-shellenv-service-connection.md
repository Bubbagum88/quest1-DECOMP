# 34: The exact ShellEnv-to-VrShell connection, and the two channels that make the home draw

Written 2026-12-01 for the VrShell rewrite thread, which is building Betta
Home to take the HOME slot and asked for the precise bind-and-messenger
format of spec 32 step 2 to 5. Read from VrShell 455911078
(`ShellEnvOverlayService` Java, firmware v50) and, for the render handoff,
from the strings of `libshell.so` (VrShell, 32-bit) and `libshellenv.so`
(ShellEnv, arm64). Behaviour only; the decompile was done in a scratch
folder and is **not** in this repository. Nothing was tried on a headset.
"Strings" means a name found in a native library, not code that was read.

This spec is the companion to spec 31 (the service's lifecycle) and spec 32
(ShellEnv's side). Where this spec and spec 31/32 overlap, this one is the
exact wire format.

## 1. The bind intent (read)

`onBind` returns null unless the intent's action is exactly
`com.oculus.vrshell.SHELL_ENV_START_SERVICE`. With that action it:

1. checks the session id (below); a bad one calls `System.exit(0)`;
2. if the native side isn't up yet (`mNativeAppPtr == 0`), starts it from
   this same intent (so a bind with the START action is enough to start the
   native side; stock also `startService`s it first, and doing both is
   fine);
3. returns a fresh `Messenger`'s binder.

The session id is `extra_instance_session_id`, a **String**. On a bind it is
read from the data URI's query parameter when the intent has data, else from
a string extra; on a **rebind** only from the data URI. The first valid
connection stores it. Any later bind or rebind whose id does not equal the
stored one makes the service call `System.exit(0)` — the service serves
exactly one ShellEnv at a time. So the binding client must keep one id for
the whole life of the binding.

Nothing else in the intent is required beyond that action, the session id,
and the launch extras the client copies in (those are turned into the native
side's environment array by `IntentParser.ToEnvironment` and passed to
`nativeInit`). The bind flag spec 32 noted, `0x1000`, is
`Context.BIND_INCLUDE_CAPABILITIES`; it is the binding client's choice and
`onBind` never inspects the flags.

Redelivered start commands are refused (`onStartCommand` returns without
acting when the redelivery flags are set).

## 2. The messenger messages (read)

The binder returned from `onBind` is a `Messenger`. Its handler switches on
`message.what` only, and **sends nothing back** — there is no `replyTo` use
and no reply message anywhere. The channel is one way, ShellEnv to VrShell.

| `what` | meaning | payload |
| --- | --- | --- |
| 1 | window token | `message.getData().getBinder("ShellEnvIPCWindowToken")` — in `msg.data` (a Bundle), under that key, a plain `IBinder` put with `Bundle.putBinder`. Not a Parcelable, not in `msg.obj`. |
| 2 | resumed | none. Calls the native resume once (guarded by an `mIsResumed` flag). |
| 3 | paused | none. Calls the native pause. |

The window token (message 1) is ShellEnv's **activity window token**
(spec 32: ShellEnv reads it from its activity by reflection). The service
stores it and exposes it to its native side through its `IVrClient`
interface (`getWindowToken`); VrShell's native panels attach to it. A
message that arrives before the native side exists is dropped with a log.

So Betta Home, standing in for ShellEnv, must: start/bind
`SHELL_ENV_START_SERVICE` with a stable string `extra_instance_session_id`
and the launch extras; on connect, send message 1 with its own activity
window token in the Bundle key `ShellEnvIPCWindowToken`; send 2 on resume
and 3 on pause. That is the whole messenger contract.

## 3. Why the messenger alone will not draw the panels (read for the Java, current reading for the IPC)

The messenger does not carry any pixels. It carries a window token and two
lifecycle pings. The home draws because of **two** things ShellEnv is, that
the service is not:

- **ShellEnv owns the window and the session.** ShellEnv is the HOME
  `NativeActivity` (spec 32): it has the Android window and Surface and runs
  the OpenXR / VrApi frame loop and the compositor. VrShell's
  `ShellEnvOverlayService` is a *service* with no window of its own — all it
  has of the display is the window token ShellEnv hands it in message 1.
  This is certain from the Java.
- **A separate Meta RuntimeIPC channel carries the panels.** VrShell's
  native side and ShellEnv's native side talk over Meta's internal
  RuntimeIPC, not over the messenger. Current reading of the strings:
  `libshellenv.so` runs the IPC **server** (`ShellEnv IPC:
  InitServerInternal`; `bind port and address for ShellEnv dev IPC`), and
  VrShell's `libshell.so` is the **client** that pushes its panels'
  geometry and swapchains to it (the `shellenv_ipc` namespace;
  `createSwapChain`, `setSwapChainParameters`, `setAnchors`), with ShellEnv
  sending panel placements back (`ShellEnvHomeController: received
  setAnchors`). The server/client labelling is from the strings and is still
  being confirmed against the native code; the fact of a second channel, and
  that ShellEnv owns the surface, are not in doubt.

## For Betta

Betta Home, as the HOME activity, will own the XR session itself. The
consequence for Meta's VrShell:

- Binding Meta's `ShellEnvOverlayService` the way section 1 and 2 describe
  will make it initialise and run, but with nothing standing in as the
  `shellenv` RuntimeIPC server to receive its swapchains, **its panels will
  not appear**. The bind is not the hard part; the IPC server is.
- Making Meta's panels show would mean reimplementing that RuntimeIPC
  server — Meta's internal RPC schema — which is a large piece and ties
  Betta to Meta's VrShell.
- The realistic path stays spec 32's: Betta Home draws Betta's own panels
  and binds nothing of Meta's VrShell. The messenger contract above is still
  worth matching **in reverse** for Betta's own home-to-panel-service split,
  if Betta keeps one, so the two halves stay swappable.

## Headset checks

1. From a test priv-app holding `com.oculus.vrshell.OVERLAY_HOST`, bind
   `SHELL_ENV_START_SERVICE` with a session id and send messages 1 to 3;
   confirm the service accepts and does not `System.exit`, and logcat
   `ShellEnvOverlayService` shows resume/pause.
2. With the stock home in front, `dumpsys activity services
   com.oculus.vrshell` and look for the RuntimeIPC service (the `shellenv`
   dev IPC port) to confirm which process is its server.
