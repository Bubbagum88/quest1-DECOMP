# 35: The runtime's side of the Oculus button, start_shell and start_aui

Source: VrDriver `com.oculus.systemdriver` 455911129 (50.0.0.198.257), `libvrruntimeservice.so`; firmware `user-49845030443200410` (v50). That the library is in VrDriver comes from `research/meta-os/map/system-apps.md` and `research/meta-os/specs/interfaces/vrdriver-runtime.md`, not from re-reading the library. The versionCodes are the ones in `tracker/versions.csv` for the apps named here; they were not re-read from the libraries.

Written 2026-12-01. Read from `libvrruntimeservice.so` (the VR runtime
service, arm64, firmware v50) in Ghidra — the functions reached from the
strings `start_shell`, `start_aui`, `ovrSystemUtils::StartShell`,
`ServiceInputManager::ProcessSystemButtonEvent` and
`ClientMgr::SystemButtonEventRequest`. This is the piece spec 33 section 1
marked "not read" (needs Ghidra on the runtime service). Behaviour only; the
decompile was done in a scratch folder and is **not** in this repository.
Nothing was tried on a headset. Function names below are Meta's own, from
the log strings compiled into the library.

## What this answers

Who decides, when the Oculus (system) button is pressed or an app asks, that
the home or the quick menu should open — and in what form the request
reaches VrShell. The answer is: the **runtime service**, not VrShell. VrShell
only receives the broadcast this spec ends in (spec 33 section 2). Betta's
runtime is Meta's; Betta cannot change this. It matters because it is what
hands control to the shell, and Betta Home must expect exactly this
broadcast.

## 1. A client asks: the authorisation gate (read)

`ClientMgr::SystemButtonEventRequest` is how a VR app (a runtime client)
asks the runtime to treat a system-button press. The runtime:

- finds the calling client by its id;
- checks the client's stored **authorised** bit (set when the client
  registered). Only an authorised client passes;
- an unauthorised client is dropped with
  `SystemButtonEventRequest app is not authorized, ignoring`; an authorised
  one logs `Authorized app, firing event` and goes on to section 2.

So an ordinary app cannot make the runtime open the shell; the bit is a
system/trusted-client property. (Which exact property sets it is in the
client-registration path, not read here.)

## 2. The runtime decides which transition (read)

`ServiceInputManager::ProcessSystemButtonEvent` turns the press into one of
a few transitions, by a transition-type field it already holds:

- **start_shell** — open the shell (the home menu over the current app).
  The else branch: logs `transitioning WITHOUT a memory of the app name`
  and builds the command string `start_shell`.
- **start_aui** (Anytime UI, the quick menu) with command `confirmQuit` —
  when the transition remembers the current app's name (logs
  `transitioning with a memory of the app name`). This is the "hold to quit
  / quick actions" path.

Either way it attaches one argument built from the live input state: the
string **`controllers`** normally, or **`hands`** when hand tracking is the
active input (a device-state bit the runtime holds). This tells the shell
which input affordance to show. The result is also tagged
`transition_result`.

`ServiceInputManager::FireSystemButtonEvent` is the step before: it logs
`queueing launch intent from service` and
`'%s' Transition Type: %d`, then tells the client to fire the event (it is
the app's own process that ends up sending the broadcast, so the runtime
"telling client to fire event ... just send the message to the app").

## 3. How it reaches VrShell (read)

`ovrSystemUtils::StartShell` (and `...::StartAnytimeUI` for the quick menu)
build an Android broadcast intent with action
**`com.oculus.vrshell.intent.action.LAUNCH`** and send it through a JNI
helper named `sendBroadcastIntent`. The command (`start_shell`,
`start_aui`, `confirmQuit`) and the `controllers`/`hands` argument ride as
the intent's data (the `intent_cmd` / command extras spec 29 and 33
describe). The broadcast is addressed to VrShell (package
`com.oculus.vrshell`), which is why spec 33 section 2 notes the LAUNCH
action is restricted to that package.

There is also **`ovrSystemUtils::LaunchAssistant`** — the same shape but
action `com.oculus.assistant.ACTIVATE_ASSISTANT` — the long-press / assistant
path, sent to Meta's assistant app, not VrShell.

## For Betta

- The Oculus button and the "open the home / quick menu" decision live in
  Meta's runtime service. Betta does not replace the runtime, so Betta Home
  inherits this: pressing the button makes the runtime broadcast
  `com.oculus.vrshell.intent.action.LAUNCH` with `start_shell` (or
  `start_aui`) to package `com.oculus.vrshell`.
- This is the same wall spec 33 section 2 named: the broadcast is addressed
  to `com.oculus.vrshell`, so only something receiving broadcasts as that
  package sees it. While Meta's VrShell owns that package, Betta needs
  Meta's VrShell (or a QuestEnhancer hook) to forward the open-home event to
  Betta; Betta cannot receive this broadcast directly.
- The `controllers` / `hands` argument is worth copying: Betta's home menu
  should pick its pointer affordance from the same live input state.

## Our deliberate changes

- None here — this is Meta's runtime, read so Betta knows what to expect.
  Betta adds no telemetry around the button (stock logs each transition with
  the app name and type).

## Headset checks

1. With logcat on `VrRuntimeService` / `SystemUtilities`, press the Oculus
   button over a running app and capture the `start_shell` transition log and
   the broadcast (confirms action and the `controllers`/`hands` arg).
2. Hold the button / trigger the quick menu and capture the `start_aui`
   `confirmQuit` path.
3. From an unauthorised test app, call the system-button request API and
   confirm `app is not authorized, ignoring`.
