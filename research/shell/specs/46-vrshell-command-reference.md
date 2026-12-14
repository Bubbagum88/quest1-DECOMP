# 46: VrShell command reference — every way in and out of VrShell

Written 2026-12-14. Firmware `user-49845030443200410` (v50); VrShell
`com.oculus.vrshell` 50.0.0.198.257, **versionCode 455911078**. Read from
the VrShell manifest and Java (jadx, kept on the maintainer's PC and in
`meta-apps/com.oculus.vrshell/decompiled/`) and the full Ghidra decompile of
`lib/armeabi-v7a/libshell.so` (32-bit, all 10,633 functions; its
string-to-function index is `meta-apps/com.oculus.vrshell/native/libshell/functions-index.tsv`).
Short string literals that Ghidra shows only as addresses were read from
the same `libshell.so` (APK sha256 `e6a8e2b8…d699cfc`).

This is one place to look up **what VrShell accepts and sends**: broadcast
intents, activities, bound services and binder interfaces, content
providers, the panel-socket command words (both directions), the debug
automation server, the shell actions, and the Java/native bridge. It is
written for people building a replacement shell or talking to the stock one
(Betta, QuestEnhancer, community tools). Behaviour is in our own words;
identifiers other software must use (actions, extras, command words, JSON
keys, permission names, component names) are given exactly, because interop
needs them. No Meta code is reproduced.

Confidence marks: **read (Java)** and **read (native)** were seen in code;
**read (capture)** was seen on a headset (spec 17); **Android rule** is how
stock Android treats the declaration, not checked on the headset;
**not read** means the name exists but its handling was not followed.
Nothing in this spec was newly tried on a headset.

Where an earlier spec already has the detail, this one gives the summary
and links it: launching and routing ([29](29-vrshell-launch-routing.md),
[44](44-native-routing-system-dialogs.md)), notifications and toasts
([13](13-notifications-toasts.md)), dialogs ([18](18-system-dialogs.md)),
keyboard ([30](30-keyboard.md), [38](38-keyboard-rendering.md)), the
ShellEnv and runtime channels ([33](33-runtime-home-overlay-vrdesktop.md) to
[36](36-shellenv-render-server.md)), the socket's bytes
([17](17-panel-wire-protocol.md)), the overlay ([42](42-overlay-app.md)),
Guardian ([45](45-guardian-setup-confirm.md)).

## 0. The map

| Way in | Who can use it | Section |
| --- | --- | --- |
| Broadcasts to `ShellControlBroadcastReceiver` (LAUNCH, OVERLAY, QUEUE_COMMAND, SHELL_ACTION, SEND_KEYS, …) | Anyone for the unprotected actions; the debug actions are protected broadcasts (system senders only); a launch is "trusted" only from uid 1000 or a first-party-signed app | 1 |
| Broadcasts to the overlay process (DIALOG, GUARDIAN, TOAST_NOTIFICATION, WIDGET, …) | Per receiver: some open, some need a signature permission | 1 |
| Activities (`MainActivity`, the settings/URL relay) | Anyone | 2 |
| Bound services and binder interfaces (notifications provider, display resolver, IME callback, ShellEnv's messenger) | Signature/system permissions | 3 |
| Content providers (`com.oculus.common.navigation`, `com.oculus.vrshell.assistant`) | Signature/system permission | 4 |
| Panel socket (a panel service/activity VrShell hosts) | Any hosted panel, but many words only from one well-known panel type | 5 |
| Automation HTTP server | Only when automation mode is on (debug) | 6 |
| JNI bridge (VrShell's Java ⇄ `libshell.so`) | Internal | 7 |
| Runtime, ShellEnv and MR service channels | Internal, see specs 33–36 | 8 |
| System properties that change behaviour | root (`resetprop`/`setprop`) | 9 |

## 1. Broadcast intents

### 1.1 Who receives what (read (Java), manifest)

VrShell targets SDK 29, so every receiver with an intent filter is exported
(Android rule). Six of its own actions are declared **protected
broadcasts** — `DUMPER`, `PANEL_SHOT`, `QUEUE_COMMAND`, `SEND_KEYS`,
`SHELL_ACTION`, `SEND_TEST_NOTIF` — and VrShell is a priv-app, so Android
lets only system senders (root, system uid and a few other system uids)
send them (Android rule). From adb that means `su -c am broadcast …`; a
plain `adb shell am broadcast` as uid 2000 is refused for those six.

| Receiver (process) | Permission to send | Actions |
| --- | --- | --- |
| `com.oculus.vrshell/.ShellControlBroadcastReceiver` (main) | none | `com.oculus.vrshell.intent.action.LAUNCH`, `…OVERLAY`, `…QUEUE_COMMAND`, `…SHELL_ACTION`, `…SEND_KEYS`, `…PANEL_SHOT`, `…DUMPER`, `…SEND_TEST_NOTIF`, `…ENTITLEMENT_SHARING_WARNING`, `…CONTINUE_ABUSE_REPORT`; `com.oculus.systemactivities.LOCAL_STREAM_PRIVACY_CHECK`, `com.oculus.systemactivities.CAPTURE_STATE_UPDATE`; `com.oculus.horizon.ACCESS_TOKEN_CHANGED`; Android's `ACL_CONNECTED`, `ACL_DISCONNECTED`, `BOND_STATE_CHANGED`, `LOCALE_CHANGED` |
| `com.oculus.vrshell/.ShellOverlayBroadcastReceiver` (`:Overlay`) | none | `com.oculus.vrshell.intent.action.DIALOG`, `…GUARDIAN`, `…TOAST_NOTIFICATION`, `…DISMISS_NOTIFICATION`, `…OVERLAY_HANDS_AFFORDANCE`, `…WIDGET`, `…QUEUE_COMMAND`; `com.oculus.vrshell.OVERLAY_COMMAND`, `com.oculus.vrshell.OVERLAY_SHUTDOWN`; `com.oculus.assistant.LAUNCH`, `com.oculus.assistant.COMMAND`, `com.oculus.caption.COMMAND`; `ACCESS_TOKEN_CHANGED`, `CAPTURE_STATE_UPDATE` |
| `.ShellControlProtectedReceiver` (main) | `com.oculus.vrshell.ShellControlProtectedReceiverPermission` (preinstalled or signature) | `…TOAST_NOTIFICATION`, `…DISMISS_NOTIFICATION` |
| `.ShellWidgetBroadcastReceiver` (`:Overlay`) | `com.oculus.vrshell.ShellWidgetBroadcastReceiverPermission` (signature or system) | `…WIDGET` |
| `.AssistantBroadcastReceiver` (main) | `com.oculus.assistant.BROADCAST_PERMISSION` | `com.oculus.assistant.LAUNCH`, `com.oculus.assistant.COMMAND` |
| `.CaptionReceiver` (main) | none | `com.oculus.caption.COMMAND` |
| `.DesktopForegrounderReceiver` (main) | `com.oculus.vrshell.permission.FOREGROUND_DESKTOP` (signature or system) | `com.oculus.vrshell.action.FOREGROUND_DESKTOP` |
| `com.oculus.deviceconfigclient.DeviceConfigClientReceiver` | `com.oculus.permission.DEVICE_CONFIG_PUSH_TO_CLIENT` | `oculus.intent.action.DC_SET_CLIENT_VALUES` (Meta's remote config push; Betta drops it) |

Every receiver first checks the intent really names it (VrShell asks the
package manager which of its receivers declares that action), then hands
the intent to the native side when VrShell is up. The **overlay** process
also listens at run time (not in the manifest) for `SCREEN_ON`,
`SCREEN_OFF`, `USER_PRESENT`, `com.oculus.intent.action.MOUNT_STATE_CHANGED`
(extra `state`, boolean: headset on/off) and
`com.oculus.vrshell.intent.action.PRIMARY_PACKAGE_CHANGED`.

### 1.2 How an intent reaches the native side (read (Java))

The Java side flattens the intent into **key/value text pairs** for
`libshell.so`:

- `intent_action` — the action; `intent_type` — the MIME type. An extra
  cannot overwrite either.
- `intent_data` — the target (the data URI, or for `apk://` data its host).
  An extra of the same name only counts if the intent has no data.
- every other extra, converted to text; null or empty values are dropped.
- A Bluetooth broadcast adds `name`, `device_class`, `major_device_class`,
  `type`, and for a bond change `bond_state` (`BOND_NONE`, `BOND_BONDING`,
  `BOND_BONDED`).
- Old Meta `uri` values of the form `/system_utilities/<what>/…` sent to the
  old SystemUtilities services are rewritten to routes: `globalMenu` →
  `systemux://settings`, `bugReport` → `systemux://bug_report`, and
  `user_block`, `user_unblock`, `user_report`, `inviteFriends`
  (→ `invite_friends`), `share_modal` (→ `share_media`),
  `user_friend_request` → `systemux://<that>` with `intent_pkg`.

The native side then dispatches on `intent_action` (table below). The main
process ignores the overlay-only actions and the overlay ignores the
home-only ones.

### 1.3 The trusted-launch check (read (Java))

A broadcast is **trusted** only if it is a `LAUNCH` and VrShell can prove
who sent it:

1. **Handshake binder:** the sender puts an `IBinder` in the extra
   `extra_key_handshake_binder`. VrShell calls `transact(1, …)` on it,
   passing its own one-shot binder; the sender must call `transact(1)` back
   on that binder, and VrShell records `Binder.getCallingUid()` of that
   call. (One transaction only; any other code is an error.)
2. **Fallback:** a `PendingIntent` in the extra `_ci_`; VrShell takes the
   pending intent's creator uid.
3. Trusted if that uid is **1000** (system) or the uid's APK passes
   VrShell's first-party signature check (spec 11), or if the system
   preference `automation_enable_trusted_app_launch` is set and true.

Untrusted LAUNCHes still work for ordinary routes (they go to the native
side as a plain broadcast), but an untrusted **VrDesktop** launch (a 2D app
window, `intent_data` = `com.oculus.vrshell.desktop`) is dropped. A trusted
launch goes in as a "new intent" (the same path the home uses) instead of a
broadcast.

### 1.4 What each action does

| Action | Extras | What happens | Where |
| --- | --- | --- | --- |
| `com.oculus.vrshell.intent.action.LAUNCH` | `intent_data` (a `systemux://…` route, a package, `package/class`, or `com.oculus.vrshell.desktop`), `intent_pkg`, `uri` (deep link), `intent_cmd` (JSON command for failure dialogs), `_oc_launch_timestamp`, `extra_key_handshake_binder` / `_ci_` (trust) | Opens an app, a panel or a route. If the shell is not in front (an app is running), it is re-sent as `OVERLAY`. `systemux://dialog/…` and Guardian routes are split off to the dialog and Guardian paths | specs 29, 44 |
| `…OVERLAY` | as LAUNCH | Re-labelled LAUNCH and started in the over-game overlay | specs 29, 42 |
| `…DIALOG` | dialog route/id, return component | Overlay shows a system dialog (the home process refuses it: "should not arrive here") | specs 18, 44 |
| `…GUARDIAN` | Guardian dialog data | Overlay shows a Guardian dialog | specs 44, 45 |
| `…TOAST_NOTIFICATION` | `status_bar_notification` key, `toast_duration` | Shows a toast; dropped if the screen is off or the shell is not in front (each drop is reported back through the provider's `updateToastStatus`) | spec 13 |
| `…DISMISS_NOTIFICATION` | the notification | Removes it | spec 13 |
| `…WIDGET` | `widget_id`, `widget_package`, `widget_service`, `widget_position`, `widget_view_duration` | Overlay creates/updates a widget panel; restarts the overlay service if it is not running | not read further |
| `…OVERLAY_HANDS_AFFORDANCE` | — | Overlay shows the hand-tracking affordance | spec 42 |
| `com.oculus.vrshell.OVERLAY_COMMAND` | command strings | Passed into the overlay's native command queue | spec 42 |
| `com.oculus.vrshell.OVERLAY_SHUTDOWN` | — | Stops the overlay | spec 42 |
| `…QUEUE_COMMAND` | `target_panel`, `panel_command`, `command_type` | **Injects one panel-socket command** (section 5). `target_panel` is a panel id number, or `keyboard`, or `taskbar`; anything else goes to the default panel. `command_type` = `panel_to_shell` (VrShell runs it as if that panel had sent it) or `shell_to_panel` (VrShell sends it to that panel). Unknown target → logged and dropped | read (native) |
| `…SHELL_ACTION` | `shell_action`, `action_parameters` (and for `showDialog`: `dialog_uri`, `return_component`) | Runs one **shell action** (table below). An unknown name aborts the shell (it asserts) | read (native) |
| `…SEND_KEYS` | `input_type` = `text` or `command`, `input_keys` | Types text, or sends a keyboard command, into the focused panel through the system keyboard path | read (native) |
| `…PANEL_SHOT` | — | Old way to queue a layer screenshot (logs "deprecated, use the shell action") | read (native) |
| `…DUMPER` | `subsystem`, `options` | Only `subsystem` = `AutomationActions` is known: it logs the list of shell actions. Any other value **aborts** the shell | read (native) |
| `…SEND_TEST_NOTIF` | test fields | Posts a test notification | read (Java) |
| `…ENTITLEMENT_SHARING_WARNING` | — | Opens the entitlement-sharing warning route for the app in front | read (Java) |
| `…CONTINUE_ABUSE_REPORT` | — | Meta's abuse-report flow (dropped by Betta) | not read |
| `com.oculus.systemactivities.LOCAL_STREAM_PRIVACY_CHECK` | — | Opens `systemux://dialog/local-stream-privacy-check?timestamp=…` | read (Java) |
| `com.oculus.systemactivities.CAPTURE_STATE_UPDATE` | capture state | Stores whether recording/casting is on (shown in the shell) | read (Java) |
| `com.oculus.horizon.ACCESS_TOKEN_CHANGED` | — | Account changed: VrShell schedules its own shutdown 5 s later (it restarts with the new user) | read (native) |
| `com.oculus.vrshell.action.FOREGROUND_DESKTOP` | `display_id` | Brings a 2D app window to the front, if the shell is in front | read (Java, native) |
| `com.oculus.caption.COMMAND` | caption fields | Live captions; sent on to the overlay when an app is in front | read (Java) |
| `com.oculus.assistant.LAUNCH` / `COMMAND` | — | Meta's voice assistant (dropped by Betta) | not read |
| `android.intent.action.LOCALE_CHANGED` | — | Reloads text in the shell's own UI | read (native) |
| `android.intent.action.USER_BACKGROUND` | — | User switch: the shell winds down its UI | read (native) |
| Bluetooth `ACL_CONNECTED`, `ACL_DISCONNECTED`, `BOND_STATE_CHANGED` | device fields (1.2) | Updates the Bluetooth/keyboard device list and its toasts | read (Java) |

### 1.5 Shell actions (`SHELL_ACTION`) (read (native))

`shell_action` takes exactly one of these names; `action_parameters` is a
string.

| `shell_action` | `action_parameters` | Effect |
| --- | --- | --- |
| `closeAllApps` | — | Closes every open panel/app window |
| `closeTopApp` | — | Closes the window in front |
| `beginBedMode` | — | Starts "bed mode" (lying-down reorientation) |
| `toggleTaskBar` | — | Shows/hides the bar |
| `closeDialogs` | — | Closes any system dialog |
| `showDialog` | dialog id or `systemux://dialog/…` URI (extras `dialog_uri`, `return_component` also read) | Shows that system dialog; logs if not found |
| `dumpMemoryHandleTables` | — | Debug dump |
| `layerScreenShot` | — | Queues a screenshot of panel layers (written by the automation path) |
| `dumpSceneGraph` | — | Debug dump of the shell's scene graph |
| `shutdown` | — | Stops the shell on its VR thread and ends the process |
| `sendNamedNotification` | notification name | Posts one of the shell's built-in named notifications |
| `togglePassthroughEnvironment` | `on` = passthrough at full, anything else = off | Switches the home background to passthrough |

Example (root): `su -c "am broadcast -a com.oculus.vrshell.intent.action.SHELL_ACTION -n com.oculus.vrshell/.ShellControlBroadcastReceiver --es shell_action closeTopApp"`.

## 2. Activities (read (Java), manifest)

| Activity | Filters | What it does |
| --- | --- | --- |
| `com.oculus.vrshell/.MainActivity` | `MAIN`/`LAUNCHER` (category `com.oculus.intent.category.VR`); `VIEW` with scheme `oculusstore` | The shell's own entry; an `oculusstore://` link opens the store route |
| `com.oculus.vrshell/.intents.AndroidIntentsRelayActivity` | 134 standard settings actions (`android.settings.*`, a few `com.android.settings.*`), and `VIEW` for `http`, `https`, `file` and other schemes, priority 2 | Catches what a phone would send to the Settings app or a browser and relays it into the shell as a LAUNCH (the settings page or the browser), adding `forwarded_intent_original_action` (spec 29) |

## 3. Bound services and binder interfaces

| Service (process) | Bind with | Permission | Interface |
| --- | --- | --- | --- |
| `.ShellEnvOverlayService` (main) | explicit component | `com.oculus.vrshell.OVERLAY_HOST` (signature or system) | A `Messenger`. ShellEnv (the HOME app) binds it; message 1 carries the window token in the bundle key `ShellEnvIPCWindowToken`, then resume/pause messages. Exact contract: spec 34 |
| `.ShellOverlayService` (`:Overlay`, persistent) | explicit component | `OVERLAY_HOST` | Returns no binder; it is a started service that runs the overlay shell (spec 42) |
| `.VrNotificationService` (`:Overlay`) | action `com.oculus.vrshell.notifications.aidl.V2PROVIDER` | `com.oculus.vrshell.VrNotificationServicePermission` (signature or system) | Binder `com.oculus.vrshell.notifications.INotificationProviderV2`: **1** `getAllNotificationKeys()` → list of keys; **2** `getNotification(key)` → a `StatusBarNotification` or null; **3** `cancelNotification(key)`; **4** `updateToastStatus(key, status, bool)`. The notifications panel uses it (spec 13) |
| `.DisplayResolverService` (main) | action `com.oculus.Vr2dDisplayResolverService` | `com.oculus.permission.BIND_VR2D_DISPLAY_RESOLVER_SERVICE` | The framework asks it which display a 2D activity goes on. A panel activity VrShell launched (intent identifier `com.oculus.vrshell.panel_activity.launch`) gets its existing virtual display. A component that is a valid panel service is re-routed as a panel LAUNCH. Anything else becomes a VrDesktop LAUNCH with `uri` = `vrdesktop://<pkg>/<class>?displayCallbackId=<id>&isUiAutomatorTest=<bool>` (`true` when the action was `com.oculus.vrshell.intent.action.UI_AUTOMATOR`); these internal launches are trusted (specs 29, 43) |
| `com.oculus.panelapp.keyboardv2.KeyboardInputMethodService` (`:Overlay`) | `android.view.InputMethod` | `BIND_INPUT_METHOD` | Android's input method (spec 30) |
| `…KeyboardInputMethodService$KeyboardInputMethodCallbackService` (`:Overlay`) | action `com.oculus.panelapp.keyboardv2.IKeyboardInputMethodInterface` | none declared | Binder of the same name: `submitInput(String, String)` and `closeConnection()` — the keyboard panel hands typed text to the input method |
| Panel services inside VrShell: `KeyboardPanelService` (`:Keyboard`), `ShellHomeUXPanelService` (`:ShellHomeUX`, exported), `ShellDebugPanelService`, `ShellDebugMultiInstanceService` (`:DebugPanel`), `DogfoodPanelService` (`:Dogfood`), `GauntletTestPanelService(Secondary)` | action `com.oculus.vrshell.SHELL_MAIN` | — | Ordinary panels VrShell hosts over the socket (spec 11); their manifest meta-data (`supports_layers`, `layer_definition`, `supports_multi_cursor`, `supports_multi_instance`, `supports_ime_composition`, `supports_free_resizing`) is the same set any panel uses |
| `.dumpsys.ShellDumpService`, `OverlayDumpService`, `VrNotificationsDumpService` | not exported | — | `dumpsys` output |

## 4. Content providers (read (Java))

| Authority | Permission | Query |
| --- | --- | --- |
| `com.oculus.common.navigation` | `com.oculus.common.navigation.PERMISSION` (signature or system) | `content://com.oculus.common.navigation/primaryPackage` → one row: `packageName`, `isFocusAware`, `hasFocus` (0/1), `isShell` (0/1), `isSystemPackage` (0/1) — which app is in front. `…/PREF_ACTIVE_PANEL_KEY` → one row per open panel (column `PREF_ACTIVE_PANEL_KEY`), SystemUX's own panels left out. Insert/update/delete do nothing |
| `com.oculus.vrshell.assistant` | `com.oculus.assistant.PANEL` | `…/status` → `status` (always 1), `mode` (the assistant panel's mode). Assistant only |

## 5. The panel socket: command words

Framing, the handshake, and the exact formats the panel SDK writes are in
spec 17. This section is the **vocabulary VrShell itself knows**, read from
the two word tables `libshell.so` builds at start-up and from the handlers
behind them. A word is the start of a NUL-terminated line; some words have
a second word (a namespace), e.g. `video pause`.

### 5.1 Who may send what

VrShell knows every hosted panel's **well-known panel type** (a number it
assigns from the panel's service class; ordinary third-party panels have
none). Several words are refused unless the sender is one particular type.
A refusal is not answered on the socket: VrShell logs "An application has
executed a command to which it does not have permissions." and **closes the
sending panel**. A word VrShell doesn't know closes the panel too. Section
5.4 has what happens on every kind of failure. The types that matter here (the number is what VrShell
stores; service class in brackets):

| # | Well-known panel | # | Well-known panel |
| --- | --- | --- | --- |
| 2 | App menu (`appmenu.AppMenuPanelService`) | 0x2e | Quick settings |
| 4, 0x1b, 0x1c | Avatar editor (`com.oculus.avatareditor.PanelService`, `vrshell.home.AvatarEditorService(V1)`) | 0x30 | Settings |
| 5 | Browser (`com.oculus.browser.PanelService`) | 0x39, 0x3a | Shell debug panels (in VrShell) |
| 7, 0xd, 0x1d | Guidebook NUXes (calibration, co-presence, infinite office) | 0x3c | Shell home UX (in VrShell) |
| 0xb | Control bar | 0x42 | AnytimeUI (the bar) |
| 0xe | Destination UI | 0x1f | System keyboard |
| 0xf | Android dialog panel | 0x11 | VrDesktop (2D windows) |

The full table (66 types → service classes) is the catalog in spec 40.

### 5.2 Panel → VrShell

"Gate" = which senders are accepted (blank = any hosted panel). Arguments
are space-separated unless the word takes a JSON object.

**Housekeeping**

| Word | Arguments | Gate | What it does |
| --- | --- | --- | --- |
| `nop` | — | | Accepted, does nothing. The right per-input-batch reply (spec 17) |
| `swap` | — | | Accepted, does nothing on v50 |
| `configure` | `3 <width> <height> <format> <shape> [<pixel density> [<render thread id>]]` | | Sizes the panel's main surface. Version must be `3`. `shape`: 0 hidden, 1 flat, 2 landscape cylinder, 3 portrait cylinder, 12 equirect 360, 13 equirect 180, 14 screen. Pixel density defaults when left out. **This answers spec 17's open item:** the three numbers after the size are format, shape and density |
| `show` / `hide` | — | | Shows or hides the `#main` layer |
| `cursor` | `<visible 0..1>` | | Cursor on `#main` on/off |
| `cursorShape` | `<shape name>` | | Cursor look on `#main` |
| `quitAndHide` | — | not the bar | Closes this panel |
| `moveToBackground` | — | not the bar | Sends this panel to the background |
| `recoverInstances` | `<monitor flag>` | panels with a per-panel flag set (likely multi-instance; the flag's source not traced) | Re-opens this app's saved windows (web apps as `ovrweb://pwa?packageName=<pkg>`) |
| `telemetry` | `<event name> <timestamp> <extras format> <blob>` | | Logs an analytics event (Betta: ignore) |
| `displayId` | `<display id>` | | Tells VrShell the Android display the panel draws to |
| `contentDisplayName` | JSON `{"displayName": "…"}` | | Title shown for the window |
| `accessibilityInfo` | JSON with `layerName`, `data` (items: `id`, `label`, `type`, `shape`/rect, `interact2dComponent` with a `collider`) | | Accessibility tree for a layer |
| `getPanelPose` | — | guidebook NUX panels only | VrShell answers with the panel's pose |
| `adaptabilityModeRequest` | JSON | | Asks for a different adaptability (size/placement) mode; VrShell answers `adaptabilityModeStatus` |
| `cooperativeState` | `cooperative`, `exclusive` or `immersive` | | Changes how the window shares the space; `immersive` only on an exclusive (or tablet) desktop |
| `navigationRoute` | `<route>` | | Tells VrShell which route the panel is showing (back navigation) |
| `loading complete` | — | | Ends the loading view for this panel |
| `theaterScreen` | (old string form) | | Old theater-screen request; VrShell logs that the JSON form should be used |

**Layers** (spec 37 has the drawing side)

| Word | Arguments | What it does |
| --- | --- | --- |
| `layerResize` | `<layer> <width> <height> <shape> <stereo>` | Sizes a layer; non-zero size required; shape as in `configure` |
| `layerVisibility` | `<layer> <0|1>` | Shows/hides a layer |
| `layerHittestable` | `<layer> <0|1>` | Whether the pointer can hit the layer |
| `layerCursor` | `<layer> <show 0|1> <cursor shape>` | Cursor per layer |
| `layerScaleDensity` | `<layer> <factor>` | Density scale |
| `layerTranslateInPanelSpace` | `<layer> <x> <y>` | Moves a layer inside the panel (not for equirect) |
| `layerOrigin` | `<layer> <origin name> <origin parameters JSON>` | Anchors a layer; only panels allowed to set origins |
| `layerParent` | JSON `{"child": {"layer": …, "order": …}, "parent": {"type": …, "layer": …}}` | Parents one layer to another |
| `layerClipping` | JSON `{"layerName", "u", "v", "width", "height"}` | Clips a layer to a rectangle |
| `layerSurfaceGeometryBorderRadius` | `<layer> <radius type> <radius px>` | Rounded corners (positive radius) |
| `layerSupersample` | JSON `{"layerName": "…", "enabled": true|false}` | Supersampling on/off |
| `layerOptions` | JSON with `layerName` and at most one of `superSample` / `superSampleNormal`, at most one of `sharpenQuality` / `sharpenNormal`, plus `bicubic`, `disableCapture`, `disableProxyLayer`, `viewDependentRendering` | Per-layer quality options; `disableCapture` hides it from recordings |
| `layerWaitForUpdate` | `<layer>` | VrShell waits for the next frame of that layer (do not send it every input batch: spec 17) |

**Launching and the system UI**

| Word | Arguments | Gate | What it does |
| --- | --- | --- | --- |
| `launch` | old form: `<target> [extras…]` (the SDK writes `launch %s _oc_launch_timestamp=%lld`); new form: JSON `{"componentName": "…", "launchTimestamp": <uint64>, "newInstance": <bool>, "skipDestinationUi": <bool>}` | | Opens an app or route, like the LAUNCH broadcast; the JSON form is detected by a leading `{` |
| `launchNew` | `<target>` | Browser only | Opens a new browser window |
| `systemAction` | JSON with `backgroundPanels`, `closePanels`, `foregroundPanels` (lists) | the bar or the app menu | Moves or closes windows |
| `appMenuShow` | JSON `{"componentName": …}` | the bar only | Opens the app menu for an app |
| `resetShellCenter` | — | the bar or quick settings | Recentres the shell's panels |
| `showCentered` | `<axes>` | | Recentres on the named axes |
| `resetCenter` | `[<affected axes>]` | | Recentres |
| `systemux abortDeferredLaunch` / `systemux resumeDeferredLaunch` | — | the bar, destination UI, or a guidebook NUX | Cancels or continues a launch that was held for a check |
| `systemux pauseStateResult` | — | — | In the table but refused on v50: the sender is closed (section 5.4) |
| `systemDialogResult` | JSON dialog result | Android dialog panel only | Returns a dialog's button to its caller (spec 18) |
| `controlBarAction` | JSON | Control bar only | A press on a window's control bar (spec 20) |
| `controlBarState` | JSON | | The panel's control-bar state (spec 20) |
| `drag start` | JSON drag configuration | | Starts dragging content out of the panel |
| `tooltip show` / `tooltip hide` | JSON tooltip config (host layer…) | | Shell-drawn tooltip |
| `dialog show` / `dialog hide` | JSON dialog config | | Panel-owned dialog (spec 18) |

**Keyboard** (spec 30)

| Word | Gate | What it does |
| --- | --- | --- |
| `keyboard open <json>` / `keyboard close <json>` / `keyboard reset` | | Asks for / dismisses the system keyboard |
| `keyboard keycode …` | system keyboard only | Key event from the keyboard |
| `osk text`, `osk compose`, `osk command`, `osk showPopup` | system keyboard only | The keyboard's typed output (spec 38) |

**Audio, video, environment, avatar**

| Word | Arguments | Gate | What it does |
| --- | --- | --- | --- |
| `audioPreload` | `<uri>` | | Loads a sound (`apk://` or `file://`) |
| `audioPlay` | `<uri> <x> <y> <z>` | | Plays a sound at a position |
| `audio play` | key, uri, id, volume, attenuation, x, y, z | | Plays with options (unknown attenuation is an error) |
| `audio param` | id, key, volume, x, y, z | | Changes a playing sound |
| `audio stop` | | | Stops it |
| `suggestedMediaFPS` | `<fps>` | browser, or a panel with the media flag | Hints the display rate for video |
| `video start`, `pause`, `resume`, `step`, `backStep`, `seekDelta`, `setVolume`, `unmute`, `forceMono`, `setPlaybackSpeed`, `selectSubtitle`, `selectVideoTrack`, `setCrop`, `cropPanel`, `fitPanel`, `setLetterbox`, `setScreen`, `setScreenBounds`, `setParam`, `positionUpdateThreshold`, `setClientAnalyticsData`, `reportAnalytics`, `updateMediaSessionCustomAction` | per word | | VrShell's built-in video player (Meta's media/TV apps) |
| `env background`, `env speculativeBackground`, `env resetBackground`, `env audioVolume`, `env modulate` (`<a> <b>` or `DIM <a>`), `env setSceneVisibility`, `env setSceneMaterialParams`, `env enableMultiLayer`, `env disableMultiLayer` | per word | | The home environment: background image, dimming, scene parts (spec 41) |
| `customizableEntity` | | Settings only | Home customisation objects |
| `avatarMirror create` / `delete` / `update <json>` / `setVisibility <v>` / `scale <s>` / `translate <x> <y> <z>` | | avatar editor panels | The avatar mirror |
| `copresence connect <instance-id>` / `copresence disconnect` / `copresence envdownload <json>` | | debug panels, the bar, destination UI | Shared-home sessions (Meta account; Betta drops) |
| `inhibitScreenCapture` / `allowScreenCapture` | — | | Blocks recordings while sensitive content shows |
| `volumeLayerEnabled` | `<0|1>` | | The volume overlay |
| `showController` / `hideController` | — | | Shows/hides the tracked controller model |
| `userUpdated` | — | | Account change (handler not read) |

**Debug only**

| Word | Gate | What it does |
| --- | --- | --- |
| `shellDebug shutdown` | shell debug panels | Ends the shell process |
| `shellDebug setupGuardian` | shell debug panels | Starts Guardian setup |
| `shellDebug clearMaps` | shell debug panels | Clears saved tracking maps |
| `shellDebug crash` | shell debug panels | Crashes the shell on purpose |
| `shellDebug showInMonitor <panel id> <monitor id>` | shell debug panels | Moves a window to another "monitor" slot |
| `shellDebug unlockDemoMode` | the retail demo panel (`com.oculus.questretaildemo/…PanelService`) only | Leaves store demo mode |
| `automationPort <port> <protocol>` / `automationResponse <request id> <json>` | needs `persist.ovr.automation` set | A panel's side of the automation server (section 6) |

### 5.3 VrShell → panel

Words VrShell sends (its outgoing table plus spec 17's capture):

`focusStateChanged {"inputFocus":…}`, `inputFrame {…}`, `input …`,
`layeredInput <layer> …`, `universalInput`, `foreground`, `background`,
`backgroundReason`, `mediaStatusChanged`, `environmentLoading`, `deepLink`
(the SDK's `onDeepLink`), `tooltipConfigure`, `osk text` / `osk compose` /
`osk command` (to the keyboard's target), `keyboard reset` /
`keyboard config` / `keyboard command`, `externalPanelResize`,
`copresence status {"status": "Connected" | "Ready to Connect" | "Status Unavailable from ShellEnv"}`,
`appStatus`, `adaptabilityModeStatus`, `systemDialogResult`,
`controlBarAction`, `modalClosed`, `panelPose`, `appMenu`,
`cooperativeStateChanged` (with `panelOrder`), `nextFrameAction`,
`automation command|activateView|queryView|queryLayer …` (section 6),
`ResetSurface …` (spec 17), `exit`.

### 5.4 When a command fails (read (native))

Nothing in this section is answered on the socket. A panel learns about a
failure only by being closed (below) or by reading logcat.

**How a line is handled.** Each frame VrShell reads what the panel wrote,
splits it at the NULs and runs the lines in order. For each line it:

1. Looks the first word up in the word table. If that word is a namespace
   (`audio`, `avatarMirror`, `dialog`, `drag`, `keyboard`, `loading`,
   `systemux`, `tooltip`, `video`), it reads one more word and looks up
   the pair (`video pause`).
2. If panel-command logging is on (a debug setting with a regular-expression
   filter; which preference sets it was not traced) and the line matches,
   logs `Command from Panel <id> - <service>: <line>`.
3. Runs the word's handler. The handler reads its arguments one at a time
   (string, int, unsigned, float, rest of the line, JSON).
4. If the handler recorded a failure, logs
   `Command failure in Panel with id <id> and service name <service>`,
   then the failure message, then `Original Command: <line>`.

**Only the first failure counts.** A handler stops at its first bad
argument. If code tries to record a second failure on the same line, VrShell
keeps the first and logs "Incorrectly parsing another parameter after
already receiving a failure." A bad argument is recorded as
`Failure to parse parameter <name>`, where `<name>` is the handler's own
label for that argument (e.g. `automation port`, `audio param id`).

**A failure ends the rest of that read.** When a line fails, VrShell stops
running the lines after it from the same read. They are not run later:
the next frame reads the socket afresh. So one bad line can silently drop
the lines a panel sent with it. This is true of every failure, including a
plain bad argument.

**Three failures also close the panel.** Besides the message, a failure
can carry an exit reason. Only three are set by command handlers:

| Exit reason | Number | Set when |
| --- | --- | --- |
| Unknown Command | 6 | The word, or the namespace + second word, is not in the table. Message: "An unknown command was sent by the requesting panel application." |
| Unsupported Command | 7 | `systemux pauseStateResult` (in the table, refused on v50). Message: "An unsupported command was sent by the requesting panel application." |
| Panel Sent Secured Command | 9 | A gated word from a panel that isn't allowed to send it (section 5.1). Message: "An application has executed a command to which it does not have permissions." |

With an exit reason set, VrShell:

- on a build whose `ro.build.type` is **not** `user` (userdebug or eng only;
  retail Quests are `user`), opens a system dialog with id
  `developer-error`, title "Unsupported IPC", and a body of the panel's
  service name, the message and the original line, separated by blank
  lines;
- asks the panel to exit on the next frame with that reason, logging
  "Exiting panel application <id> (<service>) on next frame with reason
  <reason>." For these three reasons it first sends the panel the `exit`
  word (section 5.3). If the panel was already exiting, the new reason is
  dropped and logged ("We are losing an exit reason …").

VrShell's exit reasons, for reading logs (the number is what it stores):

| # | Reason | # | Reason |
| --- | --- | --- | --- |
| 0 | Success | 7 | Unsupported Command |
| 1 | System Defined Closure | 8 | Bad Command Argument |
| 2 | Insufficient Security Privileges | 9 | Panel Sent Secured Command |
| 3 | User Requested Close | 10 | Service Launch Failure |
| 4 | App Closed | 11 | Bad Socket Poll |
| 5 | Bad Layer Size | 12 | Bad Socket |
| 6 | Unknown Command | 13 | Bad Socket During Auth |

The panel is sent `exit` first for every reason except 2 and 10 to 13.
For those, the panel is closed without the word (the socket is already gone,
or the panel was never allowed in). Reasons 5 and 8 are in the table, but no
command handler in v50 sets them.

The permission check can be turned off. The dispatcher has a "skip
permission checks" switch, read from a shell setting at start-up. Which
preference or property turns it on was **not traced**.

**What each word refuses.** These failure messages are recorded (and the
rest of the read dropped) but the panel is **not** closed. Layer words also
fail with "Panel application is not configured to support layers." when the
panel's `supports_layers` is off (spec 11).

| Word | Fails when (message) |
| --- | --- |
| `configure` | version isn't `3` ("Invalid configuration version specified, other than version 3.") |
| `controlBarState` | empty or not JSON ("Empty control bar state JSON." / "Invalid control bar state JSON: …") |
| `contentDisplayName` | empty, not JSON, or no `displayName` |
| `cooperativeState` | not `cooperative`/`exclusive`/`immersive` ("Invalid Cooperative State specified by Panel.") |
| `adaptabilityModeRequest` | no JSON, bad JSON, or the shell has no adaptability support ("Could not get the AdaptabilityController.") |
| `telemetry` | bad extras format; events are kept only from first-party apps ("Log Telemetry for 1st party apps") |
| `drag start` | no or bad drag configuration |
| `tooltip show` | bad JSON → the tooltip is hidden instead; unknown host layer is logged |
| `layerResize` | zero width or height ("Surfaces must be configured to be of non-zero size"); unknown layer ("Failure to resize layer. Most likely layer not found.") |
| `layerOptions` | both `superSample` and `superSampleNormal`, or both sharpen options; `viewDependentRendering` when the shell doesn't support it |
| `layerSurfaceGeometryBorderRadius` | radius ≤ 0; unknown layer |
| `layerScaleDensity`, `layerCursor`, `layerVisibility`, `layerHittestable` | unknown layer |
| `layerTranslateInPanelSpace` | unknown layer; an equirect layer ("No current implementation for pixel to meter for equirect") |
| `layerOrigin` | unknown origin name; this panel may not set that origin ("Panel app cannot configure origin."); unknown layer. One origin kind (number 6) is also behind the permission check, so a disallowed panel is **closed** (reason 9) |
| `layerParent` | bad child, bad parent, bad parent type, or a named layer that doesn't exist |
| `layerClipping` | no JSON, bad JSON, missing `layerName`/`width`/`height`, or unknown layer |
| `getPanelPose` | sender isn't a guidebook NUX: this is the permission check, so the panel is **closed** (reason 9) and "GetPanelPose requested from a non-supported panel" is logged too |
| `launchNew` | sender isn't the browser ("Old-style launchNew only supports browser.") |
| `audio play` / `audioPreload` | bad sound URI ("An invalid sound URI was specified.") |
| `automationPort` | `persist.ovr.automation` not set |
| `automationResponse` | request id doesn't match the open request |
| `recoverInstances` | a failed recovery is logged ("Failed to recover instances for …") |

`keyboard keycode` is a special case. If it reaches the ordinary keyboard
handler, VrShell treats it as impossible and **aborts the whole shell
process** ("Keyboard Keycode should only be emitted from System Keyboard.").
Which senders can reach that path was **not traced**. Don't send it from
anything but a keyboard.

## 6. The automation server (debug) (read (native))

When automation mode is on (boot config `automationEnabled`, the extra
`_oc_shell_automation_enabled` passed to panels; logging with
`debug.oc_shell.automationlogs`), VrShell runs a small **HTTP server**
(libevent) on its own thread and answers JSON. The port is set at start-up
and was not traced. Endpoints in the home shell:

`/GetSupportedCommands`, `/androidUI/activateView`, `/androidUI/command`,
`/androidUI/queryLayer`, `/androidUI/queryView`, `/dialog/action`,
`/dialog/query`, `/flowcontrol/status`, `/multitasking/click`,
`/multitasking/query`, `/shell/clearGaze`, `/shell/gazeAt`,
`/shell/gazeAtInPanelSpace`, `/shell/layerScreenShot`,
`/shell/locomotion/hotspot`, `/shell/locomotion/trackeduserquery`,
`/shell/queryProcesses`, `/shell/queryVersion`, `/shell/sceneGraph`,
`/shellenv/environment/query`. The overlay serves a smaller set (adds
`/widget/query`).

Example bodies, as VrShell documents them to itself:
`{"dialogId": "my_dialog_id", "action": "CONFIRM"}`,
`{"panelId": 1, "layerName": "#main", "viewId": "my_view_id", "idType": "automationId"}`,
`{"panelId": 1, "commandName": "customCommand", …}`,
`{"position": {"u": 1.0, "v": 1.0}}`, `{"position": {"x": 1.0, "y": 1.0, "z": 1.0}}`,
`{"namespace": "locomotion", "index": 0}`. Android-UI requests are passed
to the target panel as `automation activateView|queryView|queryLayer|command …`
lines; the panel answers with `automationResponse`. The server can be
paused; while paused it answers "Automation server is paused".

The preference `automation_ignore_all_launch_checks` and
`automation_ignore_app_upgrade_checks` skip launch checks;
`automation_enable_trusted_app_launch` makes every LAUNCH trusted (1.3).

## 7. The Java ⇄ native bridge (read (Java), read (native))

Useful for anyone hooking VrShell (for example QuestEnhancer):

- **Java → native** (`ShellApplication`): `nativeBroadcastIntent(ptr, String[] pairs)`,
  `nativeDumpsys`, `nativeRefreshWidget`, `nativeDestroyWidget`,
  `nativeLoadingViewIconResponse`, `nativeOnServiceDisconnected`,
  `nativeUserIdentityResponse`. `ShellEnvOverlayService`: `nativeInit`,
  `nativeNewIntent(ptr, trusted, pairs)`, `nativeOnResume`, `nativeOnPause`,
  `nativeOnDestroy`, `nativeKeyEvent`, `nativeJoypadAxis`, `nativeTouch`,
  `nativeTopActivityChanged`. `ShellOverlayService`: the same input calls
  plus `nativeSendOverlayCommand`, `nativeWakeNative`,
  `nativeStartPTKServiceServer` (tracked keyboard),
  `nativeDestroyNativeThread`. The native side queues these as messages:
  `intent`, `broadcastIntent`, `pause`, `resume`, `key`, `joy`, `touch`,
  `topActivityChanged`, `loadingViewIconResponse`, `onServiceDisconnected`.
- **Native → Java** (methods `libshell.so` looks up by name):
  `getPanelAppConfiguration`, `isPackageFirstPartyTrusted` (spec 11),
  `getPackageInfoJson`, `getPackageNameForComponent`,
  `getNativeAppLaunchConfigurationForPackage`, `getImmersiveActivityName`,
  `getShellDialogDefinition`, `getPreferenceString`/`setPreferenceString`,
  `getStringForResourceName`, `getWidgetComponentsToAutoLaunch`,
  `getAppStatus`, `getConnectedBluetoothDeviceInfos`, `isPackageInstalled`,
  `isPackageSideloaded`, `isSideloadedAppMvanRestricted`,
  `doesPackageHaveRevokedCapabilities`, `checkIsPWA`, `isDeviceLocked`,
  `isInLockTaskMode`, `isMicrophoneMuted`, `toggleMicrophoneMute`,
  `sendLaunchIntent`, `sendPackageLaunchIntent`, `sendApkPanelLaunchIntent`,
  `sendLaunchShellActivityIntent`, `sendWidgetLaunchIntent`,
  `sendNamedNotification`, `sendNotifyExitToShell`,
  `sendNotifyExitToAllNonSystemPackagesExcept`, `setRequestForegroundAppPaused`,
  `killBackgroundProcesses`, `notifyOsSetPanelState`, `notifyOsPanelResized`,
  `notifyPanelAppDestruction`, `notifyWidgetDestruction`, `refreshWidget`,
  `requestLoadingViewIcon`, `requestRemoteKeyboard`, `setOverlayInputFocus`,
  `requestAudioFocus`/`abandonAudioFocus`/`hasAudioFocus`, `adjustVolume`,
  `openFileContentUri`, `startVideoShot`/`endVideoShot`/`isCapturingVideoShot`,
  `broadcastBugReportScreenshotIntent`, `broadcastLocalStreamPrivacyCheckResult`,
  `installPackagePrioritized`, `uninstallPackage`, `updatePackage`,
  `restoreOfficialPackage`, `updatePackageCurrencyInLibrary`,
  `getPackageApplicationId`, `updateToastStatus`, `activateAssistant`,
  `forwardClientUxRouteToAssistant`, `updateAssistantPanelMode`.

### Launch extras VrShell gives every panel it starts

`_oc_launch_timestamp`, `_oc_analytics_session_id`, `_oc_shell_host`,
`_oc_shell_panel_id`, `_oc_shell_panel_session_id`,
`_oc_shell_valid_panel_session_ids`, `_oc_shell_panel_app_index`,
`_oc_shell_pixel_density`, `_oc_shell_render_scale`, `_oc_shell_ux_policy`,
`_oc_shell_feature_sets`, `_oc_shell_version_code`,
`_oc_shell_version_name`, `_oc_shell_automation_enabled`,
`_oc_shell_back_navigation_enabled`, `_oc_shell_view_id_…`, and per-window
`oc_shell_session_id`, `oc_shell_mount_session_id`, `oc_shell_in_overlay`,
`oc_shell_active_input`. (Read as strings; which ones a panel must read is
in spec 11.)

## 8. Channels to the runtime, ShellEnv and the MR service (summary)

- **Runtime → VrShell:** the Oculus button and `start_shell`/`start_aui`
  end in a LAUNCH broadcast (spec 35); what the runtime sends the home and
  overlay is spec 33.
- **ShellEnv → VrShell:** ShellEnv binds `ShellEnvOverlayService` with a
  messenger (spec 34) and then draws VrShell's panels through the
  `shellenvipc` RuntimeIPC surface: `createSwapChain`, `destroySwapChain`,
  `acquireSwapChain`, `releaseSwapChain`, `setSwapChainParameters`,
  `setSwapChainSamplerState`, frame submit, anchors, environment (spec 36).
  VrShell sends `com.oculus.vrshell.SHELL_ENV_NEW_INTENT` and
  `com.oculus.vrshell.SHELL_ENV_START_SERVICE` to ShellEnv internally.
- **MR service (passthrough/Guardian), as a client:** VrShell calls
  `MrCompositionLayer…` (configure, pause, set style, hands intensity,
  shader operation, uniforms, geometry instance), `MrPassthroughStart`,
  `MrPassthroughRequestShader`, `MrSessionIpcOperationOnPassthrough`,
  `MrSessionIpcOperationOnFreespace`, `MrFreespaceSetGuardianBoundary`,
  `MrFreespaceSetGuardianSurfaces`, `MrFreespaceSendGuardianEvent`,
  `MrFreespaceGetGridSettings`, `MrFreespaceGetPlayspaceScanOutput`,
  `MrIntrusionDetectionSetConfigV2`, `MrPresentationOperation`,
  `MrSetJsonConfig`. Each can fail with "not permitted" — the MR service
  checks the caller (not read further here).

## 9. System properties and preferences that change VrShell (read (native))

| Name | Effect |
| --- | --- |
| `debug.oc_shell.force_secure_layer_reprojected_apps` | Forces a secure (uncapturable) layer for reprojected 2D apps (spec 43) |
| `debug.oc_shell.automationlogs` | Automation server logging |
| `debug.oc_shell.dbg_panelshot`, `dbg_watchdog`, `dbg_movement`, `dbg_opengles` | Debug switches |
| `debug.multi_app.enable_custom_app_launch_parameters` | Custom launch parameters for multi-window |
| `debug.nux.disable_automatic_startup` | Skips the first-run NUX at start |
| `persist.ovr.automation` | Needed before a panel may send `automationPort` |
| `persist.oculus.custom_panels` | Custom panels allowed |
| `persist.oculus.guardian_disable` | Guardian off |
| `persist.ovr.nux_flow_version` | Which first-run flow |
| `persist.ovr.shellenv.layers` | ShellEnv layer mode |
| System preference `automation_enable_trusted_app_launch` | Treat every LAUNCH as trusted (1.3) |
| System preferences `automation_ignore_all_launch_checks`, `automation_ignore_app_upgrade_checks` | Skip launch checks |

(VrShell reads about 120 more system preferences; they are the Settings
values specs 24–28 already list.)

## Our deliberate changes (Betta)

- Betta keeps the broadcast actions, extras and socket words other apps
  and Meta's own panels already send, so SystemUX panels keep working
  under Betta.
- Betta does not run the automation server or the `shellDebug` words in
  release builds; the debug words stay behind a developer switch.
- Account-only words (`copresence …`, `telemetry`, `userUpdated`, the
  assistant) are accepted and ignored.
- An unknown `shell_action` or `DUMPER` subsystem is logged and ignored, not
  a crash.

## Headset checks

1. `su -c am broadcast` `SHELL_ACTION` with `closeTopApp`, then
   `toggleTaskBar`: the window closes; the bar toggles.
2. `QUEUE_COMMAND` with `target_panel=taskbar`, `command_type=shell_to_panel`,
   `panel_command=nop`: logged as enqueued for the taskbar, no error.
3. The same broadcast without root: refused by Android (protected).
4. From Betta's panel, send `configure 3 1024 640 0 1 0`: the panel sizes
   with shape flat (confirms the field order in 5.2).
5. Send `resetShellCenter` from a non-bar test panel: logcat shows the
   permissions message and "Exiting panel application … with reason Panel
   Sent Secured Command", and the panel closes (5.4).
6. From a test panel, send a made-up word: logcat shows "An unknown command
   was sent …" and "Exiting panel application … with reason Unknown
   Command", and the panel closes (5.4).
7. From a visible test panel, send `layerResize #main 0 0 1 0` and then
   `hide` in one write: the failure is logged, the panel stays visible
   (the `hide` was dropped) and stays open (5.4).
8. Query `content://com.oculus.common.navigation/primaryPackage` as root:
   one row naming the app in front.
