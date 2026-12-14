# 11: How VrShell hosts a panel (the contract Betta must meet)

Read 2026-12-01 from `meta-apps/com.oculus.vrshell/decompiled` (VrShell
455911078), `meta-apps/com.oculus.systemux/decompiled` (SystemUX 455910822)
and `meta-apps/com.oculus.store/decompiled` (Store 386301592), firmware
`user-49845030443200410` (v50). Nothing here was tried on a headset.

This spec describes an **interface**, not a feature. Interop needs the exact
names VrShell looks for, so intent actions, meta-data keys, extra keys,
message numbers and command words are given as they are. No Meta class or
method names, and no code.

How sure each point is: **read (Java)** = seen in the decompiled Java;
**read (notes)** = from [VrShell NOTES](../../../meta-apps/com.oculus.vrshell/NOTES.md)
section 2, where the method jadx could not decompile was re-read with
`--show-bad-code`; **native** = decided in `libshell.so` or
`libpanelappsdk.so`, not read; **guess**.

## Purpose

Every SystemUX screen (the bar, Library, Settings, quick settings,
notifications, profile ...) is a *panel*: something VrShell places in the
3D home and draws. For Betta to be a panel instead of a 2D window (plan
step 2), and later to stand in for SystemUX's panels (steps 4 and 6), it has
to look like a panel to VrShell. This spec says what that takes.

## The two kinds of panel

| | Panel service | Panel activity |
| --- | --- | --- |
| What it is | an exported service | an exported activity |
| Found by | action `com.oculus.vrshell.SHELL_MAIN` | `SHELL_MAIN` + category `LAUNCHER`, **and** meta-data `com.oculus.vrshell.panel_activity` = `panel` or `reprojected` |
| Who uses it on v50 | all 20 SystemUX panels; VrShell's own 7 | **no Meta app on this image** (read: no manifest of the 7 decompiled apps has the key) |
| How VrShell connects | binds the service; the returned binder is the panel's messenger | starts the activity on a virtual display VrShell makes; the activity must send its messenger back |
| Drawing | the panel draws into the Surface(s) VrShell sends | `reprojected`: Android draws the activity into VrShell's surface. `panel`: the display gets a 1x1 dummy surface, so the activity must draw into the Surface it is sent, like a service (read (Java); what that means for input is native) |

Meta's Store has `SHELL_MAIN` on its activities and panel-style meta-data
(`supports_layers`, `layer_definition`, `supports_free_resizing` false,
`free_resizing_limits` `800,1600,500,960`, `<layout>` 1024x640dp), but no
`panel_activity` key. By the rule above it is **not** a panel activity: it
opens as an ordinary VrDesktop 2D window, and those keys are read by the
2D-window path (guess for which keys that path honours; native).

So the panel-activity form exists in VrShell's Java but nothing on the
image exercises it. Treat it as untested by Meta too.

## Which component VrShell picks in a package (read (notes))

When asked for a package with no component named:
1. a service with meta-data `com.oculus.vrshell.is_default_service` = true
   (two such services is an error);
2. otherwise the single service answering `SHELL_MAIN`;
3. otherwise the single activity with `SHELL_MAIN` + `LAUNCHER`.

An activity without `panel_activity` = `panel`/`reprojected` is refused as
a panel. The result is cached per component until the package's uid,
version code or update time changes.

## Meta-data VrShell reads (all prefixed `com.oculus.vrshell.`)

| Key | Value | Default | Meaning (our words) |
| --- | --- | --- | --- |
| `panel_activity` | `panel` / `reprojected` | none: activity refused | marks an activity as a panel |
| `is_default_service` | bool | false | pick this service when a package has several |
| `supports_layers` | bool | false; always on for `reprojected` (notes) | the panel can have more than one surface (layers) |
| `layer_definition` | array resource | none | the layers: each item is a string array with `name:<surface>` (one must be `name:#main`) plus option words `zerocopytw`, `securelayer`, `inhibitcapture`, `removecaptureproxy`, `doublebuffered`, `bicubicsampling`, `offscreen` (read (Java)). No `#main` = the definition is ignored |
| `required_panel_surfaces` | comma list | none | extra named surfaces; names must be letters then letters/digits, or the panel is marked invalid (read (Java)) |
| `supports_multi_instance` | bool | false | more than one copy can be open |
| `supports_ime_composition` | bool | false | text input with composing (keyboard) |
| `supports_free_resizing` | bool | **true** (read (bytecode), spec 47) | user can resize |
| `free_resizing_limits` | 4 ints | none | resize limits: min width, max width, min height, max height (read (native), spec 47); clamped to 320..1600 wide and 500..960 high |
| `supports_loading_state` | bool | false | VrShell shows a loading placeholder until the first frame |
| `loading_state_size` | `w,h` | 0,0 | size of that placeholder |
| `initial_cooperative_state` | string | none | `exclusive`, `cooperative` or `immersive` (deprecated) (read (native), spec 47) |
| `supports_drop_target_move_event` | bool | false | receives drag-over events (the bar and internal settings use it) |
| `supports_multi_cursor` | bool | false | both controllers can point at it (bar, Library) |

Also seen on SystemUX's bar, not in VrShell's reader: `com.oculus.persistent_service`
= true (guess: the panel stays alive when hidden; native or framework).

For a panel activity the starting size comes from the activity's `<layout
android:defaultWidth/defaultHeight>` times the render scale; with none,
800x500 times the scale (read (Java)).

## The connection, step by step

### Panel service (read (Java))

1. VrShell binds the service.
2. On connect it takes the returned binder as the panel's messenger.
3. If the panel is a **well-known type** (see below), the first-party check
   runs. Failure: VrShell disconnects ("unverified panel service").
4. VrShell sends message **2** with a bundle:
   - `panelServicePFD`: a file descriptor, the panel's end of the socket;
   - `panelSurface`: the main Surface;
   - `panelSurface:<name>`: one per extra surface;
   - `panelBundle`: the launch environment (strings; below).
   VrShell then closes its copy of the descriptor.
5. Only for two hard-coded components (Meta's TV app and VR desktop panels)
   it also sends message **3** with `panelToken`, the activity token.

### Panel activity (read (Java))

1. VrShell creates a virtual display (`reprojected`: backed by the panel's
   surface; `panel`: by a 1x1 dummy surface).
2. It starts the activity with the intent identifier
   `com.oculus.vrshell.panel_activity.launch` and an extra
   `panelMessengerBundle` (a Bundle) holding binder `panelMessenger`. The
   environment adds `panelActivityWidthPx` and `panelActivityHeightPx`.
3. Android asks VrShell which display to use (VrShell's display resolver
   service). For that identifier VrShell answers with the display from
   step 1.
4. The activity must send message **0** to `panelMessenger`, with its own
   messenger as binder `messenger` in the data.
5. VrShell then runs the same check and sends the same messages 2 (and 3)
   as for a service.
6. If the activity's process dies, VrShell treats the panel as
   disconnected.

Also: when any app calls `startActivity` on a component that is a valid
panel activity, the display resolver turns it into a VrShell launch of that
panel (`LAUNCH`, or `OVERLAY` when the shell is not in front, with data
`<package>/<class>`) instead of a 2D window (read (Java)). So opening Betta's
panel activity needs no special call.

### The panel's side (read (Java), SystemUX)

On message 2 the panel first checks that the sender's uid is VrShell's, and
closes the descriptor if not. It hands the descriptor, surfaces and
environment to the native panel library, which runs the session from then
on. On message 3 it keeps the token.

### Does a panel activity need the socket?

**It gets one** (message 2 carries the descriptor either way). Whether
VrShell needs anything sent on it (frames, "ready", input acknowledgements)
before it shows the panel is **native, not read**. For `reprojected`,
Android draws the activity, so drawing does not need the socket; input and
layout may. The fastest answer is a headset test (check 3).

## The socket (what is known)

All of it goes through `libpanelappsdk.so` on the panel side; the wire
format is **not read**. From the Java side (read): the panel queues text
commands, one word then usually a JSON object, sent with each frame. Words
seen in SystemUX: `launch` (fields `componentName`, `uri`,
`skipDestinationUi`, `newInstance`, `timestamp`; targets self, modal or
other), `quit`, `quitAndHide`, `moveToBackground`, `audio`, `loading`,
`keyboard`, `cursor`, `tooltip`, `env`, `video`, `showCentered`,
`resetCenter`, `resetShellCenter`, `layerOrigin`, `layerVisibility`,
`layerResize`, `layerClipping`, `systemAction`, `controlBarAction`,
`customizableEntity`, `systemux`, `adaptabilityModeRequest`,
`accessibilityInfo`, `inhibitScreenCapture`, `allowScreenCapture`.

So a panel never starts an app or opens a route itself: it asks VrShell
with `launch`. Betta as a panel service would have to speak this protocol;
writing a clean-room version needs a native read of `libpanelappsdk.so`
first. We can't ship Meta's library.

## The launch environment

`panelBundle` holds string pairs from native code. Keys seen in Java:
`_oc_shell_render_scale`, `panelScreenScale` (multiplied together; default
1), `panelDensity` (default 160), and for activities
`panelActivityWidthPx` / `panelActivityHeightPx`. Others: native, not read.

## The first-party check (read (Java))

- It runs **only for well-known panel types**: the ones compiled into
  VrShell's table (bar, Library, Settings, quick settings, notifications,
  profile, ... [VrShell NOTES section 4](../../../meta-apps/com.oculus.vrshell/NOTES.md)).
  Native code tells the Java side whether a request is well-known.
- It passes if the panel's uid is the system uid (the uid of package
  `android`, normally 1000), or if the package is signed with a certificate
  Meta trusts (debug certificates count on debug builds).
- Each check sends a telemetry event (`oculus_server_auth`) with the
  package, the result and, on failure, the signature.
- Any other panel (not well-known) is **not checked** in Java.

What this means for Betta:
- As an ordinary panel (plan step 2), Betta passes: no check.
- Standing in for a well-known type (plan steps 4 and 6) **fails** this
  check: Betta is neither uid 1000 (needs the platform key) nor Meta-signed.
  Either path needs the check answered "trusted" for Betta's package, which
  means a hook in VrShell (QuestEnhancer already hooks VrShell), or Betta
  running in the system uid. This is new input for the plan's step 4: a
  config redirect alone gets the panel disconnected.
- A failing check also reports Betta's signature to Meta's telemetry, so a
  hook should also keep that event from being sent.

## States and edge cases

- Two services with `is_default_service`: error, no panel.
- A bad name in `required_panel_surfaces`: panel invalid.
- `layer_definition` without `#main`: ignored (logged), single surface.
- An activity without `panel_activity`: not a panel; opens as a 2D window.
- Opening a panel activity whose panel id is already open: VrShell logs an
  error, makes no second display, and still starts the activity (read
  (Java); what the user sees: native).
- A package update changes the cached configuration.

## Data

| Need | Stock source | Ours |
| --- | --- | --- |
| How VrShell sees Betta | Betta's manifest meta-data (table above) | the same keys, in Betta's manifest |
| Size and density | `<layout>` + environment | the same |
| Commands to VrShell | native socket library | none yet (panel activity, `reprojected`, plain Android) |

## Permissions

None for an ordinary panel (no signature check, no permission on the
binding, read (Java)). A well-known stand-in needs the first-party check
hooked (see above).

## Our deliberate changes

- Betta tries the **panel activity, `reprojected`** form first: plain
  Android drawing, no socket code. It still answers message 0 and keeps the
  descriptor open in case VrShell expects it.
- No telemetry event in Betta's own code. The hook for step 4 should
  suppress `oculus_server_auth` for Betta.
- Betta does not claim `is_default_service` or any Meta package name until
  plan step 6.

## Headset checks

1. `dumpsys package io.github.bubbagum88.betta` shows the panel activity
   with `com.oculus.vrshell.panel_activity` = `reprojected`.
2. `am start` of that activity: logcat from VrShell shows it routed as a
   panel activity ("Routing panel activity intent"), not "Routing VrDesktop
   intent".
3. Betta shows as a panel and stays up for a minute. If it closes or never
   shows, note the last VrShell lines: that is the socket question.
4. Betta receives message 2: log the bundle's keys and the environment
   values (render scale, density, width, height).
5. Pointing and clicking work in the panel; the keyboard opens for a text
   field.
6. Repeat 1-5 with `panel` instead of `reprojected` and note the
   difference.
