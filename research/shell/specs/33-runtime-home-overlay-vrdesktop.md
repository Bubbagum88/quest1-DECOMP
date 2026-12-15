# 33: What the runtime and the framework expect of the home, the overlay and 2D windows

Source: VrDriver `com.oculus.systemdriver` 455911129 (50.0.0.198.257), firmware `user-49845030443200410` (v50): its Java and the strings of `libvrruntimeservice.so` and `libvrapiimpl.so`; plus the framework jars pulled from the headset. The versionCodes are the ones in `tracker/versions.csv` for the apps named here; they were not re-read from the libraries.

Written 2026-12-01 for the VrShell rewrite thread's two questions: what makes
the runtime treat an app as the home or the overlay, and what the framework's
`VrDesktopManager` / `IContainer` are. Read from VrDriver (`VrDriver.apk`
from the v50 system image: its Java side, and the strings of
`libvrruntimeservice.so` and `libvrapiimpl.so`), and from
`com.oculus.os.platform.jar` and `oculus-system-services.jar` pulled from the
headset (`artifacts/dumps/framework/`). Decompiles were done in a scratch
folder, not added here. Behaviour only. Nothing was tried on a headset.
"Strings" below means a name found in a native library, not code that was
read.

## 1. The home (read, partly from strings)

- The home is **ShellEnv** (spec 32), Android's HOME activity. Nothing in
  VrDriver's Java side picks a home; Android's HOME resolution does.
- The runtime knows ShellEnv by package name: `libvrapiimpl.so` (the
  runtime inside every VR app's process) logs `Detected VrShellEnv - %s`
  and has `com.oculus.shellenv` among its strings; so does the runtime
  service. What it does differently for it is **not read** (guess: system
  app treatment and the home's own frame timing).
- `start_shell` / `ovrSystemUtils::StartShell` sit next to
  `com.oculus.vrshell` in `libvrruntimeservice.so`'s strings. Guess: what
  the runtime calls on the Oculus button or when no app is in front; it
  ends in the LAUNCH broadcast below. **Not read** (needs Ghidra on
  `libvrruntimeservice.so`, arm64, 4.5 MB).
- VrDriver's list of trusted system apps (with Meta signatures): Horizon,
  VrShell, ShellEnv, SystemUX, system utilities, the home shell and the
  assistant. A Betta app isn't on it.

## 2. How the runtime talks to VrShell (read)

From inside any VR app, the runtime sends broadcasts through VrDriver's
helper:

- Action `com.oculus.vrshell.intent.action.LAUNCH` (or `OVERLAY`, or
  `com.oculus.vrshell.OVERLAY_COMMAND`), extras `intent_data`, `intent_pkg`
  (the app it came from) and `intent_cmd`, sent as the current user. A
  LAUNCH is restricted to package `com.oculus.vrshell`. If neither VrShell
  nor ShellEnv is in front (that check is only partly decompiled) it adds "new task" and reports that the app will
  lose focus.
- The keyboard overlay: `vrapi_ShowKeyboardOverlay` and the OpenXR
  equivalent open `systemux://keyboard` this way; closing sends
  `OVERLAY_COMMAND` with `keyboard_close` (spec 30).
- To all users, package `com.oculus.vrshell`:
  `com.oculus.vrshell.intent.action.FOREGROUND_PACKAGE_CHANGED` and
  `PRIMARY_PACKAGE_CHANGED` (spec 31's overlay service listens).
- Hand tracking: `com.oculus.vrshell.intent.action.OVERLAY_HANDS_AFFORDANCE`.

So anything that wants these requests has to receive broadcasts addressed
to package `com.oculus.vrshell`: Betta can't, without a hook in Meta's
VrShell forwarding them (QuestEnhancer's role while VrShell is Meta's).

## 3. The overlay client (strings only)

The compositor treats one client as the **overlay** (drawn over the running
app):

- It registers it by process name: `com.oculus.vrshell:Overlay`
  (`RegisterOverlayClientByProcessName`), the process of spec 31's overlay
  service.
- Otherwise a client needs "overlay permission"
  (`CreateClient: client does not have overlay permission`), checked
  natively per uid (`nativeClientHasOverlayPermission`, not read).
- A debug switch lifts it: `persist.oculus.multiclient`
  (`MultiClientDebugEnabled: allowed client %s as overlay`).
  **Headset result (2026-12-04, runtime Oculus 50.198.0):** setting
  `persist.oculus.multiclient=1` with root changed nothing for a user-app
  xr-probe — byte-identical extension output, no `MultiClient` line in
  logcat. So on this build the property alone does **not** grant an overlay
  client; it needs more, or is not read. Do not rely on it as Betta's overlay
  path — the working unlock is being a first-party/system app (priv-app) or a
  custom runtime. (See spec 42's headset finding.)

## 4. VrDesktop: 2D windows on virtual displays (read)

A system service named `vrdesktop` (`com.oculus.vrdesktop.IVrDesktopService`,
client `com.oculus.os.VrDesktopManager.getInstance()`).

**One call:** `startActivity(callerToken, surface, width, height, dpi,
intent)` returns an `IContainer` (`com.oculus.vrdesktop.IContainer`).

**Who may call:** uid 1000 (system); or an app with Meta's apps signature
named `com.oculus.vrshell` or `com.oculus.vrshell.desktop`; or the Oculus
TV signature on `com.oculus.tv` or `com.oculus.livingroom` (plus Meta's dev
keys on non-release builds); or a Meta-signed app declaring the "FB
permission" `com.oculus.vrdesktop.fbpermission.CREATE_ACTIVITY_CONTAINER`.
Anyone else gets "Insufficient privileges to use this API". **Betta can't
use it** without a hook in the system server.

**What the service does for a container:**

- Creates a virtual display `VrDesktopDisplay@<n>` of that size and dpi on
  the caller's surface, flags public, secure, own content only, destroy
  content on removal; turns on the soft keyboard for that display.
- `startActivity(intent)`: starts it on that display as a new task (as the
  system, so any activity can go there).
- `injectEvent(event)`: sets the event's display id and injects it
  (asynchronous).
- `pauseActivities()` / `resumeTopActivity()`: suspend or resume the
  display's activities.
- `resize(w, h, dpi)`, `getDisplayId()`, `isActive()` (a visible stack on
  the display), `addBackgroundSurface()` (an opaque surface behind the app's
  windows), `finish()` (release the display).
- `setCallerToken(binder)`: when the caller dies, the container is
  finished.
- `setVolume`, `clear`, `setInputFocusEnabled`: do nothing in this build.
- After a pause, if a task on that display comes to the front (or the app
  starts a new task), it broadcasts
  `com.oculus.vrshell.action.FOREGROUND_DESKTOP` with `display_id` to
  VrShell's `DesktopForegrounderReceiver` (permission
  `com.oculus.vrshell.permission.FOREGROUND_DESKTOP`; spec 29).

**For Betta:** the same result is reachable without this service: a
virtual display Betta Home owns, `am start --display <id>` and input
injection with a display id through a root helper (what betta-quest #13
does). Differences to copy from stock: own-content-only and
destroy-on-removal flags, the soft keyboard on that display, suspend and
resume on pause, finish when the owner dies. The secure flag needs a system
permission; without it, secure windows (DRM video, password fields marked
secure) show black.

## Headset checks

1. `setprop persist.oculus.multiclient 1` (root), reboot, start a test
   OpenXR app as an overlay; logcat for `allowed client ... as overlay`.
2. `dumpsys vrdesktop` (or `service list | grep vrdesktop`) with a 2D app
   open: confirm the service and its display.
3. Press the Oculus button with logcat on `VrRuntimeService` and
   `SystemUtilities`: capture the broadcast `start_shell` ends in.
