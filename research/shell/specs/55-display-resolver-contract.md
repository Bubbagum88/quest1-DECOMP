# 55: The 2D display resolver: the wire contract between the framework and a shell

Source: framework jar `oculus-system-services` and platform jar
`com.oculus.os.platform` pulled from firmware `user-49845030443200410` (v50),
plus VrShell `com.oculus.vrshell` 455911078 (50.0.0.198.257) (versionCodes as in
`tracker/versions.csv`). **Read (Java)**: the resolver's two interfaces, the
service base class and the framework's client of it, and VrShell's own
implementation. **Not read**: how the framework resumes the held launch once an
answer comes (the pending-intent part), and the VrShell native side that answers
late by callback id.

Behaviour only. Identifiers another implementation has to use (action, bind
permission, interface descriptors, transaction numbers) are given exactly.
Fills the gap left by specs 29 and 46 (which named the service and its three
answers but not its wire form) and by spec 43 (the display itself).

## 1. The idea

Whenever any app starts a 2D activity, the framework asks one bound service,
**before** the activity starts, which virtual display it goes on. The service
can answer with a display id, cancel the start, or not answer (the start then
times out). Any shell that implements this service gets every 2D launch;
that is the whole hook. Apps cannot see it.

## 2. Finding and binding the service

- Action: `com.oculus.Vr2dDisplayResolverService`.
- The service must require the bind permission
  `com.oculus.permission.BIND_VR2D_DISPLAY_RESOLVER_SERVICE`; the framework
  binds it as the system.
- The framework keeps the binding while requests are pending and lets it go
  after **5000 ms** idle.

## 3. The interface (the framework calls the shell)

Descriptor `com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverService`,
one method, **transaction 1, one-way**:

`onResolveDisplay(Intent intent, int userId, callback, String id)`

Wire order: a flag int (1 when the intent is present, 0 when null), the Intent
parcelled with flags 0 if present, `userId`, the callback as a strong binder,
the id string. The interface token comes first as usual.

- `intent`: the activity about to start. VrShell cancels when it has no
  component (an implicit intent that the framework did not resolve).
- `id`: an opaque request id. The shell may keep it and answer later through
  the callback (section 5), which is how VrShell's native desktop answers once
  it has created the window.

## 4. The callback (the shell calls the framework)

Descriptor
`com.oculus.service.vr2ddisplayresolver.IVr2dDisplayResolverServiceCallback`,
both calls synchronous (reply with the usual exception status):

| Transaction | Method | Meaning |
| --- | --- | --- |
| 1 | `onCancellable(cancellationSignal)` | the shell hands the framework a cancellation signal for this request; the framework uses it to cancel on timeout |
| 2 | `onResult(int displayId)` returns boolean | place the activity on that display; the boolean is whether the framework accepted it |

A shell must call `onCancellable` first thing, with a cancellation signal it
then watches. A cancelled request must be dropped without an answer.

## 5. The three outcomes

1. **Answer with a display id**: `onResult(displayId)`. The activity starts
   on that display. This may come late (within the timeout), from any thread.
2. **Cancel**: cancel the signal. The framework drops the start. VrShell does
   this when it re-routes the launch itself (a panel app, section 6) and when it
   has no answer.
3. **Say nothing**: after **5000 ms** (`RESOLVE_DISPLAY_TIMEOUT`) the framework
   cancels through the same signal and reports a timeout.

Only the newest answered request matters: once one request is answered,
**older pending requests are cancelled**.

The framework can be asked for a request's callback by its id (the activity
task manager has `getDisplayCallback(id, user)`), so a component other than the
service itself can answer. This is how VrShell's native side answers a
`vrdesktop://...?displayCallbackId=<id>` launch (spec 29).

## 6. What VrShell answers (read (Java))

1. Intent identifier `com.oculus.vrshell.panel_activity.launch` (a panel activity
   VrShell itself placed): answer with that panel's display id; cancel if none.
2. The component is a valid panel service (spec 11): cancel, and launch it as
   a panel (`LAUNCH`, data `<package>/<class>`).
3. Anything else: do not answer yet; send the desktop launch
   (`vrdesktop://<package>/<class>?displayCallbackId=<id>&isUiAutomatorTest=<bool>`,
   spec 29), whose native side answers by id.

Launch intents it builds use `LAUNCH`, or `OVERLAY` when the shell is not in
front, with the no-animation flag.

## 7. For Betta

- Implement the same service: same action, same permission, same two
  descriptors and transaction numbers. Then the framework side is the stock
  one, and a Lineage framework only needs the bind and the pending-launch
  machinery that stock has (not read).
- A Betta answer is: `onCancellable` first; for a normal 2D activity make a
  display and `onResult(displayId)`; for a VR app or a Home/system component,
  cancel is **wrong** here (cancel drops the launch). The stock shell never
  has to say "open it on display 0"; presumably the framework only asks for 2D
  activities. Whether a VR app is ever asked is **not read**. Until it is,
  Betta must answer a VR app with the default display id (0) rather than cancel.
- Keep the 5 s budget in mind: creating a display and a swapchain must finish
  well inside it.

## Headset checks

1. With logcat on the framework's tag for the resolver, open a plain 2D app and
   see the request, the answer path and the time it took.
2. Open a VR app and check whether it is asked at all.
3. Answer from a test service with display 0 and confirm the activity starts
   normally; answer with a second virtual display and confirm it moves there.
4. Cancel and confirm the start is dropped without a crash.
