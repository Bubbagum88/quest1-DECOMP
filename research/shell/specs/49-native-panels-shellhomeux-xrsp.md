# 49: VrShell's two small native libraries — the home name-tag panel and the Link toast check

Written 2026-12-14. Firmware `user-49845030443200410` (v50); VrShell
`com.oculus.vrshell` 50.0.0.198.257, **versionCode 455911078**. Read from the
two libraries in VrShell's `lib/armeabi-v7a/` (`libshellhomeuxpanel.so`,
69,500 bytes; `libvrshell_notifications.so`, 5,932 bytes): their exported
symbols, imports and strings, plus a disassembly of the one small exported
function of the second; and the Java that loads them (jadx, and the Dalvik
bytecode where jadx gave up). Our own words; identifiers kept for interop.
These were the last two VrShell native libraries no spec had opened.

## 1. `libshellhomeuxpanel.so` — the ShellHomeUX panel (name tags in the home)

### What it is (read (Java), manifest)

`com.oculus.panelapp.shellhomeux.ShellHomeUXPanelService`, a panel service
inside VrShell, in its own process `:ShellHomeUX`, **exported**, found by
action `com.oculus.vrshell.SHELL_MAIN`, with `supports_layers` = true and a
`layer_definition` array `nametag_layers`. It loads this library and creates
the panel at **450 × 120** pixels. On start it asks VrShell to round the
corners of `#main` with the tablet border radius
(`layerSurfaceGeometryBorderRadius #main <all> <px>`, spec 46).

It draws **floating labels over people in a shared home** (Meta's
co-presence "home with friends"), and the "mirror" prompt:

- Up to **10 slots**. Slot 0 is the layer `#main`; slots 1..9 are layers
  `nametag1`..`nametag9`.
- Each slot gets a **NametagDefinition** with: alias text, handle text,
  casting (bool), passthrough visible (bool), alias icon (int), user id
  (64-bit) and `content` (default `nametag`).
- A slot with any alias or handle text shows a **name tag**: the handle if
  there is one, else the alias, with three small icons: muted,
  in-passthrough, casting. A slot without text but with `content` =
  `mirrorcta` shows the **mirror call-to-action** view instead. Otherwise
  the slot's layer is destroyed.
- Each slot layer is flat, not hit-testable, not resizable by the user,
  450 × 120 to start, and grows to fit its text (width only for a name
  tag, width and height for the mirror prompt). The theme follows the
  system's light/dark mode and theme version.
- A debug flag paints the tag background bright green.

### Where the data comes from (read (native), strings and imports)

The native side does not draw. It is a **ShellEnv IPC client**: it loads
Meta's runtime IPC library (`libripcclient.oculus.so`, through the
exported "default" namespace, falling back to `dlopen`), connects to the
server named with the `shellenvipc-` prefix in package
`com.oculus.shellenv` (logs "ShellEnvIPC connected"/"failed to connect"),
and uses the reflected structures of `shellenv_ipc` (spec 34, spec 36):

| Structure / call | Fields seen | Use (our reading) |
| --- | --- | --- |
| `NametagDefinitions` (server state `nametags`, `setNametags`, `updateNametags`) | `aliasText`, `handleText`, `isCasting`, `passthroughVisible`, `aliasIcon`, `userId`, `content`, `debugMode` | ShellEnv publishes who is in the home; the library hands the list to Java's `updateNametags(NametagDefinition[], boolean)` |
| `AnchorDefinitions` (`anchors`, `setAnchors`) | `transform` | where each tag layer floats (above each person) |
| `CollisionShapeDefinitions` (`shapes`, `setCollisionShapes`) | `collisionShapeID`, `shapeType`, `transform` | hit shapes in the shared home |
| `PortalActivation` (`activatePortal`) | `destinationUri`, `destinationConnectionGuid` | stepping through a portal to another destination |
| other state | `copresenceConnectionState` (e.g. `NoResponse`), `serverAssignedSpawnPoint`, `customAvatar`, `launchingApp`, `requestUILayerContent`, `needUIRendering` | shared-home session state and a request for the panel to render |

The exact RPC directions and which fields the library writes back were not
followed in code (strings only).

### For Betta

This is a **social, account-bound** feature (it needs Meta's co-presence
service and logged-in friends). Under Betta's account-free stance it is a
placeholder, like spec 16's account half and the dropped
`notificationinspector`. If Betta ever has its own multi-user home, the
useful pattern is: one panel, ten pre-named layers, a list of label
definitions pushed from the 3D side, and anchors that place each layer.

## 2. `libvrshell_notifications.so` — "is Link streaming?" for toasts

### What it does (read (native), disassembly)

One JNI function, `XrspStatusHelper.shouldToast()` (Java class
`com.oculus.vrshell.notifications.xrsp.XrspStatusHelper`). It loads
`libossdk.oculus.so` (Meta's OS SDK, through the exported "default"
namespace), creates an **XRSP broker** (`createXrspBroker`, interface
version 2; XRSP is the protocol of Link / Air Link PC streaming), asks it
for its status, destroys it, and returns **false (do not toast) only when
the status is 5**, true otherwise. We
read status 5 as "a PC is streaming to the headset"; the status numbers
were not read from the SDK.

### Where VrShell uses it (read (bytecode))

`VrNotificationListenerService` loads this library and calls it first
when deciding whether a new notification may pop up as a **toast**. Only
**social** notifications are affected: the notification's extras must have
`oculus_category` = `social` (any case). The full order of checks, which
fills in spec 13's one-line summary:

1. Link streaming (status 5) and the notification is `social` → blocked
   ("by link").
2. The notification is for a user other than the primary user → blocked
   (multi-user).
3. Do-not-disturb: if OS preference `do_not_disturb` is on, or
   `immersive_do_not_disturb` is on while an app other than ShellEnv
   (`com.oculus.shellenv`) is in front — unless the notification's
   `oculus_notification_type` is in the bypass list, is high priority, or
   is marked to override toast suppression → blocked (DND or immersive
   DND). The blocked reason carries a small JSON: `dnd_is_enabled`,
   `should_block_by_immersive_dnd`, `should_bypass_dnd`,
   `should_bypass_toast_suppression`.
4. Toasts suppressed: before first-time setup is done
   (`first_time_nux_complete` false), or while toasts are otherwise
   suppressed, unless the notification overrides suppression → blocked.
5. Screen off → blocked.
6. Otherwise the toast is sent (`VrNotificationToastGenerator`).

Each outcome is logged to analytics (`toasting_blocked_by_link`, …).

### For Betta

Betta's toasts can follow the same order without the XRSP call (Betta has
no Meta account, so no `social` notifications to hide during Link), or ask
the same question through the OS SDK if Link support matters. The DND
preferences are OS preferences Betta can read (spec 13, spec 27).

## 3. Checks on a headset

1. Start Link from a PC and send a test notification with extra
   `oculus_category` = `social`: no toast; without the extra: toast.
2. Turn on `immersive_do_not_disturb`, open a game, post a notification:
   no toast; back in the home: toast.
3. ShellHomeUX in a shared home needs a Meta account and a friend; not
   planned.
