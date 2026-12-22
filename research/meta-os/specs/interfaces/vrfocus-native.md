# VR focus daemon (vrfocusserver)

Behaviour reference for `vrfocusserver`. It decides which processes get head
tracking, controller input and visibility in VR, and which app counts as the
"immersive app". Its system_server half (VrFocusHelper: the three focus
broadcasts) is in [framework-system-services.md](framework-system-services.md)
§24. Replacement on Lineage: stream 8 (vrfocus), with Monado's session focus
doing the runtime half.

## Source

- Firmware `user-49845030443200410` (v50). `/system/bin/vrfocusserver`,
  `/system/lib64/libvrfocus_interface-cpp.so` (the binder interface).
- **Read:** Ghidra C of both in `meta-native/` (names from MiniDebugInfo).
- **Not read:** the daemon's other callers. VrDriver's side (client
  registration, the runtime's own focused-client choice, the listener that
  watches this daemon) is in `runtime-client-registration-focus.md`. No headset
  capture.
- Marks: **read** = seen in the C; **inferred** = follows from what was read.

## Inputs (read)

On start the daemon connects to system_server and keeps four feeds:

| Feed | From | Used for |
|---|---|---|
| Process observer | `activity` (IActivityManager, `android.app.IProcessObserver`) | which processes have foreground activities / services |
| Window layout observer | `OculusWindowManager` (`oculus.internal.IWindowLayoutObserver`) | which window has focus (one process) |
| Permission checks | `permission` (IPermissionController) | the background permissions below |
| Package names | `package_native` | uid to package name |

It reports back to system_server through `vrfocushelper`
(IVrFocusHelper: top activity changed, immersive app changed). VrFocusHelper
turns those into the broadcasts in §24.

## Focus types (read)

| Value | Name | Background permission |
|---|---|---|
| 0 | HeadTracking | `com.oculus.permission.ACCESS_BACKGROUND_HEAD_TRACKING` |
| 1 | InputTracking | `com.oculus.permission.ACCESS_BACKGROUND_INPUT_TRACKING` |
| 2 | Visibility | `com.oculus.permission.ACCESS_OVERLAY_RENDERING` |

## Who has focus (read)

For a focus type and a list of pids, each pid has focus if any of these hold:

- Its process holds that type's background permission, or runs as root
  (uid 0 gets all three).
- It is on the allow-list. The packages `com.oculus.vrshell`,
  `com.oculus.shellenv`, `com.oculus.guardian`, `com.oculus.systemdriver` and
  `com.oculus.mrservice` always get HeadTracking and InputTracking (not
  Visibility). So does the process `/system/bin/mrsystemservice`, when its uid
  matches the expected one.
- Per type:
  - **HeadTracking:** any process with a foreground activity, any foreground
    panel app, and the process that owns the focused window.
  - **InputTracking:** foreground panel apps and the focused window's process
    only. A background activity loses controller input even while it is drawn.
  - **Visibility:** processes that told the daemon they are rendering
    (`setAppState`) and also have a foreground activity. The focused window
    does not count on its own.
- **Debug override:** on a debuggable build (`ro.debuggable=1`) with
  `debug.ovr.vrfocus.permissive=1`, every pid has focus.

Clients whose process has died are pruned from the caches (read).

## App states and the immersive app (read)

Apps report their render state with `setAppState(pid, state)`. The pid must
be the caller's own; anything else fails with a security exception.

| State | Meaning |
|---|---|
| 0 | rendering (added to the rendering set) |
| 1 | rendering as the immersive app: added, becomes the immersive app, and system_server is told |
| 2 | stopped rendering (removed) |
| 3 | left immersive: if it was the immersive app, the immersive app is cleared (empty name sent to system_server), then removed |

States 1 to 3 also notify the top-activity listeners.

Special case: when `com.oculus.vrshell` reports state 1, the daemon makes
`com.oculus.shellenv` the immersive app instead. Asking for the immersive app
when none is set, while the top activity is the shell (vrshell or shellenv),
also sets shellenv. So with no game running, the home environment counts as the
immersive app.

The top activity is the focused window's package. While the shell has focus it
is reported as `com.oculus.shellenv` (read, partly: the shellenv string is
returned on one path of the top-activity lookup).

## Binder interface (read)

Service name `vrfocus`, descriptor `oculus.internal.IVrFocusService`:

| Code | Call | Arguments → result |
|---|---|---|
| 1 | getClientFocusStatus | focus type, pid list → list of ClientStatus |
| 2 | registerVrFocusListener | listener, focus type → bool |
| 3 | unregisterVrFocusListener | focus type → bool |
| 4 | registerVrTopActivityListener | listener → bool |
| 5 | unregisterVrTopActivityListener | → bool |
| 6 | setAppState | pid, state |
| 7 | getImmersiveApp | → ImmersiveApp, or none |
| 8 | getTopActivity | → package name |
| 9 | getForegroundApps | → package names |

Listeners are kept one per caller pid (a second registration from the same pid
is refused and logged). They are dropped when the caller's binder dies.

- `oculus.internal.IVrFocusListener`, code 1 `onVrFocusChanged(int)`. Called
  when that type's focus changes (inferred: the int is the new focus state).
- `oculus.internal.IVrTopActivityListener`, code 1
  `onTopActivityChanged(package, ImmersiveApp)`.

Parcel layouts (each written after the standard parcelable size header):

- **ClientStatus:** int pid, bool hasFocus.
- **ImmersiveApp:** string package (process name), int pid, int uid, bool
  focused. Focused means the immersive app also owns the focused window.

## Dump (read)

`dumpsys vrfocus [-a]` prints the state for people to read. `dumpsys vrfocus json`
prints it as JSON, with the keys `windowFocus`, `topActivityPackage`,
`foregroundActivities`, `foregroundPanelApps`, `primaryClient`,
`overlayClients` and `allClients`. Each client entry has `process`,
`package`, `backgroundAccess` and `currentFocus`. Optional sections:
`listeners`, `types`, `focusPolicy`.

## What a Lineage replacement needs

- One process gets input: the app with the focused window, plus the shell's
  panel layer. Background apps keep head tracking but not controllers. Overlays
  draw only with a grant.
- An "immersive app" signal, with the home environment standing in when no app
  is immersive. Betta Home plays the shellenv role.
- The three system broadcasts (§24) for apps that listen to them.
- Monado's IPC service already tracks session focus and visibility per client.
  The replacement can be a policy layer over it rather than a second daemon
  (inferred; that is a design choice for stream 8).
