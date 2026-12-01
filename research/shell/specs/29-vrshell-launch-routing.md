# 29: VrShell launching, routing and 2D windows (the Java side)

Written 2026-12-01. Read from VrShell 455911078 (its manifest, the control
broadcast receivers, the navigation router and its content provider, the
intent parser, the Android-intent handlers and the 2D display resolver),
firmware `user-49845030443200410` (v50). Behaviour only. Nothing was tried
on a headset. What happens after a request reaches `libshell.so` is **not
read**; this spec stops at that line. NOTES.md section 5 (in
`meta-apps/com.oculus.vrshell/`) already has the Android settings table and
is not repeated here.

## Purpose

Everything that opens something in the headset (the Library, the bar, a
notification, an Android app asking for Wi-Fi settings, an app opening a 2D
window) ends up as one **launch request** to VrShell. VrShell decides
whether it opens over the running game (the overlay) or in the home, then
hands it to its native side. Betta Home has to take the same requests,
because Meta's apps and the OS keep sending them.

## The three ways in (read)

| Way in | Who uses it | Notes |
| --- | --- | --- |
| Broadcast to `com.oculus.vrshell.ShellControlBroadcastReceiver` | the Library, bar, notifications, Horizon, system activities | actions below; exported through its intent filter, no permission |
| The 2D display resolver (`DisplayResolverService`, bound by the OS with `com.oculus.permission.BIND_VR2D_DISPLAY_RESOLVER_SERVICE`, action `com.oculus.Vr2dDisplayResolverService`) | the OS, whenever any app starts a 2D activity | see "2D windows" |
| `intents/AndroidIntentsRelayActivity` (priority 2 for about 30 `android.settings.*` actions) | Android apps | NOTES.md section 5 |

Other receivers: `ShellControlProtectedReceiver` (toast and dismiss
notification, spec 13; needs VrShell's own permission),
`ShellWidgetBroadcastReceiver` (WIDGET), `DesktopForegrounderReceiver`
(`com.oculus.vrshell.action.FOREGROUND_DESKTOP`, needs
`com.oculus.vrshell.permission.FOREGROUND_DESKTOP`: brings the 2D desktop
panel forward when the home is in front; does nothing over a game).

## Actions the control receiver takes (read)

A receiver first checks the action is one its manifest declares (anything
else is logged and dropped). Declared on the main receiver: `LAUNCH`,
`OVERLAY`, `SHELL_ACTION`, `QUEUE_COMMAND`, `SEND_KEYS`, `PANEL_SHOT`,
`DUMPER`, `SEND_TEST_NOTIF`, `ENTITLEMENT_SHARING_WARNING`,
`CONTINUE_ABUSE_REPORT` (all `com.oculus.vrshell.intent.action.*`), plus
Android's Bluetooth `ACL_CONNECTED`, `ACL_DISCONNECTED`,
`BOND_STATE_CHANGED`, `LOCALE_CHANGED`, Horizon's `ACCESS_TOKEN_CHANGED`,
and system activities' `LOCAL_STREAM_PRIVACY_CHECK` and
`CAPTURE_STATE_UPDATE`.

In order:

1. `ACCESS_TOKEN_CHANGED`: refresh the user's Meta token.
2. Work out whether the caller is **trusted** (below).
3. A launch of the 2D desktop (`intent_data` = `com.oculus.vrshell.desktop`)
   from an untrusted caller: ignored.
4. `OVERLAY`: turned into `LAUNCH` and sent to the overlay service.
5. `SEND_TEST_NOTIF`: a test notification. `ENTITLEMENT_SHARING_WARNING`:
   opens the route `APP_LAUNCH_WARNING_ENTITLEMENT_SHARING` with the running
   app as `shared_entitlement_app` (Meta library sharing; Betta drops it).
6. `LOCAL_STREAM_PRIVACY_CHECK`: opens
   `systemux://dialog/local-stream-privacy-check?timestamp=<now>` (spec 18).
7. `CAPTURE_STATE_UPDATE`: remembers the capture state (spec 22).
8. A launch while VrShell's native side isn't running, or while the home is
   not in front: **upgraded** (see "Where a launch opens").
9. A launch that should open over the game: to the overlay service.
10. Otherwise, to the native side: a trusted launch as a "new intent", any
    other broadcast as a "broadcast intent", both as a flat string map (the
    environment, below). Bluetooth actions add the device's `name`,
    `device_class`, `major_device_class`, `type` and, for bonding,
    `bond_state` (`BOND_NONE`, `BOND_BONDING`, `BOND_BONDED`).

## Who is trusted (read; the method is only partly decompiled)

Only a `LAUNCH` action can be trusted. The caller passes a binder in the
extra `extra_key_handshake_binder`; VrShell asks it for the caller's uid
(Meta's caller-identity handshake). Trusted: uid 1000 (system), or an app
signed with Meta's key (the same first-party check as spec 11), or any caller
when Prefs `automation_enable_trusted_app_launch` is true (Meta's test
switch). Requests from the 2D display resolver are always trusted.

Betta: keep the idea (only the system and Betta's own signature are trusted
for the desktop and trusted launches), with its own key in place of Meta's.

## The launch request (read)

Extras and data VrShell reads; all become the **environment**, a flat map
of strings handed to the native side:

| Key | Meaning |
| --- | --- |
| `intent_action`, `intent_type` | the intent's action and MIME type (set by VrShell; an extra can't overwrite them) |
| `intent_data` | what to open: a route (`systemux://...`), a package or `package/class`, or `com.oculus.vrshell.desktop`; taken from the intent's data (for `apk://` data, its host), else from the extra. An extra can't overwrite data the intent already has |
| `intent_pkg` | the app the request is about (an app to open, or the app a route is for) |
| `uri` | a deep link for the target (for the desktop: `vrdesktop://<package>/<class>?displayCallbackId=...`) |
| `intent_cmd` | a JSON command (system failure dialog: `Command`, `vrIntegrationVersion`, `extraData.Message`, `Reason`, `RequiresUpdate`) |
| `launch_in_home` | true: never open over the game |
| any other extra | passed through as text; empty values dropped |

Rewrites before it is handed on: old Meta settings and social links become
routes (NOTES.md section 5); the browser package becomes
`systemux://browser`; the avatar editor goes to the store; a system failure
gets `return_component` and the command's fields as query parameters.

## Where a launch opens (read)

- **Is the home in front?** Asked of Meta's focus service
  (`VrFocusManager.getImmersiveApp()`): the home is in front when the
  immersive app is `com.oculus.shellenv`. So the 3D home is a **separate
  app, ShellEnv**, that VrShell starts; VrShell itself is not the immersive
  app.
- **Open over the game** when all of: no `launch_in_home`; the home is not
  in front; and the target is either an OS dialog shown in a 2D window
  (Android's shutdown confirm, Android's permission grant dialog, Meta's USB
  MTP alert) or a route that works over a game: any
  `systemux://dialog/...` (except Link disconnected), or one of 48
  routes (settings, notifications, keyboard, file manager, storage manager,
  store, browser, Guardian setup, hand tracking intro, lock pattern, date
  and time, bug report, share, people and social pages, TV, remote desktop,
  and others). Over the game goes to `ShellOverlayService`, or
  `ShellEnvOverlayService` when `intent_pkg` is `com.oculus.shellenv`.
- **Otherwise** VrShell starts ShellEnv's launcher activity, copying the
  request's data and extras and adding `forwarded_intent_original_action`.
  If the home wasn't in front, it is started fresh as a new task. A route
  that works over a game, except the keyboard, also gets
  `start_in_min_overlay` (guess: ShellEnv starts small and shows just that
  panel).
- An upgraded request (step 8) takes the same choice.

## Who is in front: the navigation provider (read)

Content provider `com.oculus.common.navigation` (permission
`com.oculus.common.navigation.PERMISSION`):

- `content://com.oculus.common.navigation/primaryPackage`: one row
  `packageName`, `isFocusAware` (always true), `hasFocus` (0/1), `isShell`
  (1 when ShellEnv is in front), `isSystemPackage` (Android, system UI and a
  fixed list of Meta OS services).
- `content://com.oculus.common.navigation/PREF_ACTIVE_PANEL_KEY`: the open
  panels, one per row, SystemUX's own left out.

Betta answers the same two queries with the same columns, so SystemUX's
panels and Meta's apps that ask keep working.

## 2D windows (read, Java side)

When any app starts a 2D activity, the OS asks VrShell which virtual display
it goes on:

1. A panel activity VrShell already placed (identifier
   `com.oculus.vrshell.panel_activity.launch`): its display id, else cancel.
2. An app whose component is a panel app with a valid panel service (spec
   11): cancel the 2D window and launch it as a panel
   (`intent_data` = `package/class`).
3. Anything else: a launch of the desktop panel, `intent_data` =
   `com.oculus.vrshell.desktop`, `uri` =
   `vrdesktop://<package>/<class>?displayCallbackId=<id>&isUiAutomatorTest=<bool>`.
   The native side creates the window and answers the OS through that
   callback id (**not read**).

All three are trusted, and become `OVERLAY` when the home is not in front
(so a 2D app opened during a game floats over it).

## Our deliberate changes

- No telemetry or performance markers (stock marks launches and
  destination opens).
- Drop: entitlement sharing warning, abuse report, the Meta test switch for
  trust, the "Journey of the Gods" demo store rule.

## Headset checks

1. Send `LAUNCH` with `intent_data=systemux://settings` from adb with and
   without the home in front; see where it opens.
2. Query both navigation provider paths as a priv-app; log the rows.
3. Open a plain 2D app; capture the `vrdesktop://` uri in logcat
   (`DisplayResolverService` logs it).
4. Check whether a Betta-signed priv-app passes the trusted test (expected:
   no, unless uid 1000).
