# Making VrShell host Betta's dock (v50)

Written 2026-12-01 for Betta step 4 ("redirect Meta's well-known panels"
in Betta's system-replacement plan). Question: how does VrShell create and drive the dock (the
"bar", SystemUX's AnytimeUI panel), and what is the least invasive way to
make it host Betta's dock instead?

Sources: the VrShell Java decompile in this repo
(`meta-apps/com.oculus.vrshell`), the SystemUX Java decompile
(`meta-apps/com.oculus.systemux`), and SystemUX's own native panel library
`libpanelappsdk.so` (arm64, from SystemUX v50; strings, exports and one
disassembled function). VrShell's `libshell.so` was **not** re-read for
this note: its binary isn't in the cloud workspace. Nothing here was tried
on a headset.

Confidence labels as in the VrShell NOTES: **read (Java)**, **read
(native, strings)**, **read (native, code)**, **guess**.

## 1. How a panel is started (read, Java)

The chain, from VrShell's native code down to SystemUX:

1. VrShell's native code picks the component. For the bar it comes from the
   compiled-in well-known table (VrShell NOTES section 4).
2. Native calls Java `ShellApplication.getPanelAppConfiguration(pkg, cls,
   isWellKnown)`, which builds (and caches, keyed `pkg/cls`) a configuration
   from the package's manifest. `isWellKnown` is an argument from native; the
   result's `isWellKnownPanelType` comes from it.
3. Native calls Java `ShellApplication.sendApkPanelLaunchIntent(pkg, cls,
   panelId, surface, extraSurfaces, fd, env[])`. It looks the configuration
   up again by `pkg/cls`, then:
   - service panels: `bindService` to `pkg/cls`, using a
     `PanelServiceConnection`;
   - panel activities: start the activity on a VrDesktop virtual display,
     handing over a messenger binder in the intent.
4. On `onServiceConnected`, **if the panel is a well-known type**, VrShell
   checks the panel app's uid: allowed if it is the system uid (1000) or if
   Meta's first-party verifier says the APK is signed with a trusted
   certificate. Otherwise it logs "Disconnecting unverified panel service"
   and drops it. Non-well-known panels skip this check.
5. Then VrShell sends the panel one Android `Message` (what = 2, "create
   panel app") with a Bundle: `panelServicePFD` (a file descriptor),
   `panelSurface`, `panelSurface:<name>` for extra surfaces, and
   `panelBundle` (the env strings: render scale, density, analytics session
   id, shell version...). An optional what = 3 carries an activity token.

So **which component becomes the bar is passed through Java twice**, as
plain strings, before anything is bound. That is the hook point.

## 2. What the panel side does (read, Java + native)

In SystemUX, every panel service extends a small base class that:

- returns a `Messenger` from `onBind`;
- refuses any message whose sender uid isn't VrShell's (its own check, so
  Betta writes its own);
- on message 2: requires three env keys (analytics session id, shell
  version code and name), creates the panel object, and hands the file
  descriptor to `libpanelappsdk.so` (`nativeInitializePanelInstance`).

From then on everything runs over that descriptor, a socket to VrShell.
What `libpanelappsdk.so` shows about it:

- **Text commands, not a binary format.** (read, native strings) Examples:
  `configure 3 %lu %lu %lu %lu %lu`, `input %f %f %lli %lli %f %f %f`,
  `layeredInput ...`, `frame`, `commitFrame`, `layerShow`, `layerResize %s
  %lu %lu %lu %lu`, `layerVisibility %s %d`, `layerHittestable %s %d`,
  `layerCursor %s %d %s`, `layerSupersample {json}`, `env modulate %f %f`,
  `quitAndHide`, `telemetry oculus_%s %d 1 %s`. Parse errors name the
  incoming kinds: Generic, InputFrame, LayeredInput, UniversalInput,
  DeepLink, OnScreenKeyboardCommand/Compose/Text, SystemDialogResult.
- **Framing**: (read, native code, the one `write()` call, around 0x1bb40)
  queued commands are joined, **each with its terminating NUL byte**, into
  one buffer and sent with a single `write()` per flush (once per frame,
  guess from `commitFrame`). There's a maximum output buffer size (the error
  string says so; value not read). Reading uses `read()` (strings);
  incoming framing is **not read yet** (guess: also NUL-terminated).
- The Java panel layer adds its own commands through the same channel. The
  ones the dock sends (read, Java): `launch {json}`, `systemAction ...`,
  `audio play ...`, `tooltip show/hide`, `keyboard open/close/reset`,
  `cursor 1.0`, `moveToBackground`, `quitAndHide`, `loading complete`,
  `layerResize`, `layerParent`, `layerClipping`,
  `layerTranslateInPanelSpace`, `layerSurfaceGeometryBorderRadius`,
  `accessibilityInfo`.
- Generic messages VrShell sends **to the bar** (read, Java):
  `tooltipShow`, `tooltipHide`, `barVisibility`, `showNotificationToast`,
  `dismissNotificationToast`, `appStatus` (running apps and focus),
  `dragStateEvent`, `objectDragEvent`. Bar-specific state comes this way;
  Library/pins/recents come from SystemUX's own data, not from VrShell.
- The panel draws with ordinary Android Views into the `Surface` it was
  given (read, Java). No Meta GL code is needed on the panel side.

Meaning for Betta: a clean-room panel host is **a Java/Kotlin job**: a bound
service with a Messenger, a socket on the received descriptor, a
NUL-separated text command loop, and Views drawn into a Surface. No need to
ship or load Meta's `libpanelappsdk.so`. The unknowns are protocol details
(the `configure` handshake fields, input event fields, incoming framing),
which a spec can pin down from more reading of `libpanelappsdk.so` and from
logging on the headset.

## 3. The options, bluntly

| Option | What it changes | Feasibility | Risk |
| --- | --- | --- | --- |
| **A. Java hook in VrShell** (Vector/LSPosed, scope `com.oculus.vrshell`, which QE already has) | Rewrite `pkg/cls` for the bar in `getPanelAppConfiguration` and `sendApkPanelLaunchIntent` to Betta's panel service; let the uid check pass for Betta's uid only | **Most likely to work.** Both calls take plain strings (read). Unknown: whether native also uses the original package elsewhere for the bar (e.g. `isPackageFirstPartyTrusted` through JNI, not traced) | Low to medium. Off = stock. If Betta's panel fails, the bar is empty; recover over adb |
| B. Zygisk native hook in `libshell.so` | Swap the well-known table entry in memory | Possible, much harder: 32-bit Thumb, stripped, offsets per build | Medium. Only needed if A hits a native check |
| C. Binary patch of `libshell.so` | Edit the table's strings in the file | Poor: the 22-character package prefix is shared by all entries, so the bar can't be moved to another package alone; fixed string lengths; systemless overlay of a priv-app lib untested | Medium-high, all-or-nothing |
| D. Take over `com.oculus.systemux` (plan step 6) | Betta installed under SystemUX's name | Works only if every ~20 panels exist | High: no home if it fails |
| E. Hook SystemUX's own bar (today's QE way) | Meta's bar process, Betta's logic injected | Works now | Low, but it's still Meta's dock, not a replacement |

**Recommendation: option A**, in three steps, each needing the maintainer's OK:

1. **Logging-only VrShell hook** (no behaviour change). Log every
   `getPanelAppConfiguration` and `sendApkPanelLaunchIntent` call (package,
   class, isWellKnown, env keys) and every first-party check result. This
   gives the bar's exact component (it also settles the 22-character
   prefix), the env Betta must accept, and whether native asks anything else
   about the package.
2. **A clean-room panel spec** (spec 11) for the panel protocol, from the
   reading above plus the log, then Betta's panel host module. Test it
   first as a **non-well-known** panel (e.g. launched by `systemux://`-style
   route or a debug launch), where no signature check applies.
3. **The redirect**, behind a switch that is off by default
   (a property, like `persist.qe.dock_library_questshell`), only for the bar
   component, and with the uid check passed only for Betta's uid.
   Answering the check in the hook itself (returning "trusted" for Betta's
   uid before Meta's verifier runs) also keeps VrShell from sending its
   `oculus_server_auth` telemetry event for Betta (read, Java: the check
   reports that event every time it runs the verifier).

The binding and Message 0/2/3 side is specced separately (spec 11, panel
hosting, in the Betta specs); the socket wire protocol gets its own spec
number.

Where the hook lives: QuestEnhancer already loads into VrShell, so the hook
fits there (QE is a hooks project; Betta stays free of Meta code). A
separate small module is the alternative if the maintainer wants Betta independent
of QE.

## 4. Headset effects to warn about

- A Vector module only loads into processes started after it is enabled.
  VrShell starts at boot, so trying a VrShell hook needs **a VrShell restart
  or a reboot**. A VrShell restart blanks the view for a few seconds
  (guess) and returns to home.
- If the redirected bar fails, the home has no bar. Recovery: adb (port
  5555), turn the switch off, restart VrShell. Test only with adb connected.

## 5. Still not read

- `libshell.so` native: whether anything besides the two Java calls uses
  the bar's package (needs the VrShell binary, or the step-1 log).
- `libpanelappsdk.so`: incoming framing, the `configure` and `input`
  fields, the output buffer limit.
- What VrShell does when a well-known panel is dropped by the uid check
  (retry loop? empty bar?).
