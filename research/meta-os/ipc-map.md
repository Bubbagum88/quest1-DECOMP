# How Meta's system apps talk to each other (Quest 1, v50)

Written 2026-12-01. Firmware `user-49845030443200410` (v50, system apps
50.0.0.198.257). Read from the seven decompiled apps in
[`meta-apps/`](../../meta-apps/README.md): Horizon 455911393, OCMS 455911499,
Store 386301592, SystemActivities 455911121, SystemUX 455910822, OSUpdater
455911438, VrShell 455911078. Nothing here was tried on a headset.

This adds the wiring between apps to
[meta-vr-setup-overview.md](meta-vr-setup-overview.md), which covers the
layers. The full tables (every provider, service, receiver and permission,
and which apps name it) are generated:
[ipc-interfaces.md](ipc-interfaces.md), by `python3 tools/ipc_map.py`.

**How it was read.** Each app's manifest gives what it offers to others.
Then each name was searched as an exact string in the other apps' sources.
A hit means the other app knows the name (it builds an intent or URI with
it). It does not prove the call happens at run time, and a name built from
pieces at run time is missed. Apps not decompiled yet are not searched.

## The picture

```
                     Meta servers (GraphQL, mobileconfig, FBNS push, Store)
                                        |
   +------------------------------------+-----------------------------+
   | Horizon (com.oculus.horizon, shared uid com.oculus.uid)          |
   |  account + login:   AuthService (21 actions), auth.control       |
   |  profile/user data: content://com.oculus.horizon                 |
   |  feature flags:     MobileConfigService + its content provider   |
   |                     -> pushes values to every app (DC_SET_...)   |
   |  push notifications (FBNS/MQTT), parties, social, platform SDK   |
   +---+-----------------+---------------------+----------------------+
       | login/logout    | flags               | ACCESS_TOKEN_CHANGED,
       | broadcasts      | (each app's         | toasts, LAUNCH
       v                 |  DeviceConfig-      v
   OCMS (store library,  |  ClientReceiver)  VrShell (the 3D home)
   installs, updates)    |                    - finds panels by SHELL_MAIN
    content://...ocms.library <------------- - LAUNCH / OVERLAY broadcasts
    LibraryService (bound by VrShell)          from every other app
       ^                                     - Vr2dDisplayResolverService
       |                                       (bound by the framework)
   SystemUX (~20 panels) --- socket (libpanelappsdk.so) --- VrShell
    reads Horizon's providers, OCMS's library, VrShell's notification
    service; sends LAUNCH to VrShell; never starts apps itself

   All of them, inside their own process:
     com.oculus.os.PreferencesManager / SettingsManager  (settings storage)
     com.oculus.os.UnifiedTelemetryLogger / AnalyticsEvent (telemetry)
     com.oculus.os.VrAccountManager / DeviceAuth           (account, tokens)
   These are framework classes on the boot class path that talk to Meta's
   31 system services in system_server (meta-framework-map.md).
```

## Hub by hub

### Horizon: the account and flag hub

- It runs as the shared user id `com.oculus.uid`, the only one of the seven
  that does. 102 components, 17 permissions declared.
- **Login.** `AuthService` takes 21 `com.oculus.auth.ACTION_*` intents
  (login, logout, device-scoped credentials, two-factor, Facebook linking).
  OCMS and SystemUX name them all; OSUpdater names only
  `ACTION_FETCH_HORIZON_DEVICE_SCOPED_CREDENTIALS` (it needs a token to ask
  for OS updates). After a login or logout Horizon broadcasts
  `com.oculus.auth.BROADCAST_LOGIN` / `_LOGOUT`, which OCMS and SystemUX
  listen for, and `com.oculus.horizon.ACCESS_TOKEN_CHANGED`, which VrShell
  listens for.
- **User data.** `content://com.oculus.horizon` (no permission in the
  manifest) is named by the five other apps that hold an account-side role (all but
  SystemActivities), most by SystemUX
  (23 files). Social, parties, linked accounts, Facebook connect, SSO and
  gatekeepers each have their own provider.
- **Feature flags.** Horizon hosts `MobileConfigService` and
  `content://com.facebook.mobileconfigservice.contentprovider` (named by
  OCMS, Store, SystemUX and VrShell). It pushes flag values to each app with
  the broadcast `oculus.intent.action.DC_SET_CLIENT_VALUES`. Horizon, OCMS,
  Store, SystemUX and VrShell each have a `DeviceConfigClientReceiver` for it,
  guarded by `com.oculus.permission.DEVICE_CONFIG_PUSH_TO_CLIENT`, which
  Horizon declares. That cached copy is what an app reads offline: it is the
  `systemux-deviceconfig.xml` dumped on 2026-11-29. With no account the push
  carries no server values, so flags fall to their defaults (the accountless
  Pin-to-dock bug).
- **Push.** FBNS/MQTT receivers start on boot and on network change. Horizon
  then posts notifications to the shell (`AUI_NOTIFICATION_*`, named by OCMS,
  SystemUX and VrShell) and toasts through VrShell's protected receiver.

### OCMS: the library and install hub

- `content://com.oculus.ocms.library` is the list of store apps the account
  owns. Horizon, Store, SystemUX and VrShell name it. No permission in the
  manifest.
- `LibraryService` (permission `...libraryservice.permission.ACCESS`) is
  bound by VrShell.
- Installs and uninstalls report back to Horizon through
  `com.oculus.ocms.installer2.PACKAGE_INSTALL_STATUS` / `_UNINSTALL_STATUS`.
- Auto-updates, anti-piracy (developer status, asked of Horizon) and the
  Q4B (Quest for Business) remote config also live here.
  [update-blocking.md](../updates-and-flags/update-blocking.md) has the update
  side.

### VrShell: the launcher everyone asks

- `com.oculus.vrshell.intent.action.LAUNCH` is the most-named interface of
  all: Horizon (9 files), SystemUX (9), OCMS (6), Store and
  SystemActivities. It and 9 other `vrshell.intent.action.*` broadcasts (17
  actions in all) go to `ShellControlBroadcastReceiver`. The manifest gives that receiver no
  permission, but its code asks `isTrustedAppLaunch` (a first-party check)
  before treating the intent as a trusted launch. What an untrusted sender
  gets was not traced; the native side decides.
- Panels are found by the service action `com.oculus.vrshell.SHELL_MAIN`.
  SystemUX has 20 such services and VrShell 7 of its own (keyboard, home
  UX, debug, dogfood, test panels). Store uses the same action on 4
  activities (in-app purchase, rate-and-review, newsletter).
- `DisplayResolverService` (action `com.oculus.Vr2dDisplayResolverService`)
  is bound by the framework: this is how a 2D app gets a virtual display
  ([meta-framework-map.md](meta-framework-map.md)).
- `VrNotificationService` (`notifications.aidl.V2PROVIDER`) is bound by
  SystemUX for the notifications panel.
- `content://com.oculus.common.navigation` (protected) is the router behind
  `systemux://` links.

### SystemUX: panels only

- Its panels talk to VrShell over the panel socket, not through intents.
- Outward it reads Horizon (account, social, parties, Facebook connect),
  OCMS's library and VrShell's notification service, and sends LAUNCH and
  OVERLAY to VrShell.
- `SettingsService` (action `com.oculus.common.settings.aidl.MAIN`) is
  exported with no manifest permission. Its code checks the caller: its own
  uid or an app its `SettingsServiceCallerVerifier` trusts. Rules not read.

### OSUpdater, Store, SystemActivities

- **OSUpdater** offers one protected `OSUpdateService`
  (`...OTA_OPERATION`, named by SystemUX and VrShell, so the Settings update
  page and the shell can start an update) and asks Horizon for a token.
- **Store** is a regular app with panels; it listens for
  `com.oculus.ocms.updates.intent.action.UPDATE_NOW` and for shutdown tasks. Its copy here is an updated one
  (341.0.0.4.301), newer than the factory copy.
- **SystemActivities** has one activity and no IPC of its own in the
  manifest; it sends LAUNCH to VrShell.

## The framework layer every app uses

Files importing each `com.oculus.os.*` class (full table in
[ipc-interfaces.md](ipc-interfaces.md#framework-classes-used-comoculusos)):

| Class | What it is for | Biggest user |
| --- | --- | --- |
| `PreferencesManager` | Meta's key-value store (`oculuspreferences`), e.g. dock pins | SystemUX, 104 files |
| `SettingsManager` | system settings such as `telemetry_state` | SystemUX, 34 |
| `UnifiedTelemetryLogger`, `AnalyticsEvent` | telemetry events | in 6 of the 7 apps (not SystemActivities); SystemUX 62 / 70 |
| `VrAccountManager`, `DeviceAuth` | the account and device tokens | SystemUX 11 and Store 9 (`VrAccountManager`); Horizon 6, OCMS 5, OSUpdater 4 (`DeviceAuth`) |
| `LockscreenManager`, `NightShiftController`, `Backlight` | lock screen, night shift, brightness | SystemUX |

So telemetry is not one app to remove: every system app calls the
framework logger in-process. Replacing it means a framework-side switch or
a replacement of the logger's service, which ties into
[../privacy/telemetry-map.md](../privacy/telemetry-map.md).

## Named but not decompiled yet

Providers other apps name whose owners we have not decompiled:
`com.oculus.socialplatform.*` (parties, messenger), 
`com.oculus.identitymanagement.capabilities.contentprovider` (Horizon and
SystemUX), `com.oculus.hzosgallery.provider` (Store). Also not decompiled:
ShellEnv (the 3D home environments), VrDriver (`com.oculus.systemdriver`,
the runtime) and CompanionServer (phone link). They are the next decompiles
for this map.

## What this means for replacing Meta's apps

- An accountless system needs stand-ins for only a few interfaces to keep
  the shell happy: Horizon's profile provider and login status, OCMS's
  library provider, and the mobileconfig flags. Everything else hangs off
  those.
- VrShell is the one app everyone depends on to launch anything. Quest
  Shell launches through plain `startActivity` today (spec 01); whether a
  third-party app may use the LAUNCH broadcast depends on the first-party
  check above, not read yet.
- The cleanest cut for telemetry is the framework logger, not the apps.
