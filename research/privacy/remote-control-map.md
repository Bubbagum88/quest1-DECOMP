# Remote-control map: every server/push/phone-triggered lever on the Quest 1

Written 2026-12-29. Read-only decompile audit of Meta v50 (firmware
`user-49845030443200410`) from `meta-apps/` (jadx Java) and `meta-native/`
(Ghidra C). Nothing was run on a headset; no request was ever sent to Meta.

This maps **every server-, push- or phone-triggered action Meta can take on
this headset** — the superset of the three already known (remote wipe, the
anti-piracy adb kill switch, remote developer-mode disable). It extends the
earlier `telemetry-map.md` (which covered data *collection*); this file covers
*control*: things that change device state.

Tags: **[read]** seen in the decompile · **[inferred]** follows from code, not
directly seen · **[unread]** code not in the repo / jadx skipped the body.
Credential: **DEV** = device/hardware token (`DeviceAuth`), **USER** =
signed-in account token, **NONE** = no server credential, **PHONE** = BLE
phone-link session. Severity: **S** destructive (wipe/uninstall), **M** changes
device state, **L** minor.

## 1. The four delivery channels

| Channel | Carrier | Trust model | Entry point |
|---|---|---|---|
| **FBNS push** | Meta's MQTT (`mqtt-mini.facebook.com`) | the message is trusted if it rides the device's authenticated MQTT connection; no per-message signature is checked — a local `PendingIntent` creator-package check + a `token` match is all `FbnsPushNotificationHandler` enforces. The brake on destructive types is a **server round-trip inside the action**, not push auth. [read] | `com.oculus.horizon` `FbnsPushNotificationHandler` → `PlatformPushHandler` / `OVRLibraryPushHandler` / `TvPushHandler` |
| **Poll (GraphQL)** | periodic jobs query Meta and act on the answer | authoritative decision is server-side; device just asks | `RemoteWipeJobService` (2 h), `AntiPiracyJobService` (4 h), `RemovalJobService` (3 day), capability sync |
| **Phone link (BLE)** | companion pairing protocol | per-connection handshake; gate depends on claimed/unclaimed (see §5) | `com.oculus.companion.server` `CompanionServer.dispatch` |
| **Remote config** | gatekeeper / MobileConfig flags refreshed from Horizon | flags gate code paths; they are **not** written into `Settings`/props | `GkService`, `GatekeeperContentProvider`, `oculus.internal.Gatekeeper` |

## 2. Lever inventory

| # | Lever | Channel / trigger | Cred | What it does | Sev | Evidence |
|---|---|---|---|---|---|---|
| 1 | **Remote wipe (poll)** | `RemoteWipeJobService` every 2 h (boot-scheduled) + Horizon `AggressivePoll` 5 min; GraphQL `remote_wipe_status==PENDING` | DEV | `destroyUserKey()` then `wipeData(0)` factory reset | S | [read] |
| 2 | **Remote wipe (push)** | FBNS `oculus_standalone_remote_wipe` → `CompanionManager(PUSH).bindAndSendRemoteWipe()` (re-queries backend first) | DEV | same sink | S | [read] |
| 3 | **Remote wipe (phone)** | BLE `WIPE_DATA` (method 24) → `CompanionService.wipeData()` | PHONE | same sink; accepted on an unclaimed+unlocked headset with no pairing/PIN (§5) | S | [read] |
| 4 | **Anti-piracy adb kill** | `AntiPiracyJobService` 4 h, or FBNS `oculus_standalone_disable_developer_mode`; GraphQL `viewer.is_oculus_developer_blocked` | USER | `adb_enabled=0` + writes `/persist/srt_push/token`; re-enable then fails closed | M | [read] |
| 5 | **Capability adb kill** | identitymanagement `SettingsChangeObserver` (live) + `SyncPreferencesStoreWorker` (one-shot); GraphQL `CapabilitiesQuery` capability `com.oculus.capability.system.sideloaded_app` | USER | if the per-account capability is cached false, forces `adb_enabled=0` the instant adb is turned on | M | [read] |
| 6 | **Remote app removal** | FBNS `oculus_standalone_remote_removal` → appsafety `RemovalJobService` (also self-polls every 3 days); GraphQL spec list | DEV | uninstalls server-listed packages via OCMS `DELETE_PACKAGES` (§3) | S | [read] |
| 7 | **Library app_uninstall** | FBNS `app_uninstall` (`app_id`,`package_name`) → `OVRLibrary.A0B(REMOTE_UNINSTALL, pkg)` | USER | uninstall by package name | M | [read] |
| 8 | **Library app_install** | FBNS `app_install` → `OVRLibrary.A0A(REMOTE_INSTALL, pkg)` | USER | downloads+installs an **entitled** app | L | [read] |
| 9 | **Library app_start** | FBNS `app_start` → deeplink launch | USER | launches app; gated by DeviceConfig `is_mobile_invr_remote_launch_enabled` | L | [read] |
| 10 | **Library refresh** | FBNS `oc_library_update` → `OVRLibrary.A06()` | USER | refetch entitlements | L | [read] |
| 11 | **Refresh users** | FBNS `oculus_standalone_refresh_users` → `OculusUserManager.A02()` | USER | refresh on-device accounts | L | [read] |
| 12 | **TV media download** | FBNS `tv_media_download` → starts `com.oculus.tv/.OmdService` | USER | media download (only if `com.oculus.tv` present) | L | [read] |
| 13 | **OS OTA auto-install** | updater idle job: fetch release (DEV token), apply via `update_engine`, reboot | DEV | replaces system+boot (drops root); already blocked on this headset (2026-11-06) | M–S | [read] |
| 14 | **OTA via phone** | BLE `OTA_MANUAL_UPDATE` (26) → `UpdaterManager.attemptUpdate` | PHONE | triggers OTA install | M | [read] |
| 15 | **Q4B device-owner config** | ocms `Q4BRemoteConfigRetriever` binds `com.oculus.q4bservice/.ocms.RemoteConfigService` | DEV | if enrolled (device owner): lockscreen PIN policy, unknown-sources, guardian mode, update rule, telemetry/crash state, forced app installs | S if enrolled | [read names] / [unread body] — **q4bservice pkg is NOT in this dump** |
| 16 | **Reboot on relogin** | auth `onRelogin` in `OCMSCredentialsManager` | USER | reboot after 3 s | L | [read] / source of event [unread] |

Negative result, repo-wide: no `DevicePolicyManager` use of `lockNow` /
`resetPassword` / `setCameraDisabled` / `setApplicationHidden` /
`setPackagesSuspended` anywhere under `com/oculus/` [read]. The **only** DPM
sink is companion `wipeData`. No FBNS push type reboots or writes arbitrary
settings [read, within the 3 handlers].

## 3. Remote app removal, in full (lever 6)

The chain: FBNS push → Horizon rebroadcasts the internal intent → appsafety
`RemovalJobService` (job 127) → GraphQL spec fetch → per-package
server-confirmed signature/version match → hand off to **OCMS**, which is the
privileged component that actually uninstalls. appsafety itself never calls
`PackageManager`. [read]

- **Trigger (two ways in):** FBNS `oculus_standalone_remote_removal`
  (`PlatformPushHandler` → broadcast `com.oculus.horizon.platformpush.REMOTE_REMOVAL`,
  guarded by a signature-level permission → `RemoteRemovalReceiver` →
  `RemovalJobService.scheduleJob`), **and** a periodic poll: `RemovalJobService`
  schedules itself every **3 days** (`POLL_PERIOD_IN_MILLIS`, job id 127). So
  the push is optional; it re-checks the server on its own. [read]
- **Gate:** `oc_remote_removal_service_enabled` is the master switch (job
  skips entirely if off). `oc_remote_removal_package_removal_enabled` only
  flips **dry-run vs real** — off ⇒ `what_if=true` (no uninstall), on ⇒ real.
  Spec fetch needs a **device/hardware token** (`GraphQLAuthToken` /
  `APPSAFETY_HW_CLIENT_TOKEN`). [read]
- **Spec source:** persisted GraphQL `GetRemovals` (query id `4779559412109511`),
  parsed `data → me → hwm_device → remote_removals[]` — per-account,
  per-device, server-authored. Each entry carries an arbitrary server-supplied
  `android_app.package_name`. **No installer-source / sideload filter and no
  store-entitlement filter** exists in the client; the only constraint is a
  signature/version match the **server** adjudicates (`PackageRemovalChecker`
  sends the installed signing cert + versionCode via `MatchAppRemovalMetadata`
  / query id `4690783344322401`; uninstalls only on `SUCCEEDED_MATCHED`). So a
  sideloaded package can be targeted if Meta's recorded metadata matches what
  is installed. [read]
- **Action:** `PackageRemover` sends `Intent("com.oculus.ocms.BINARY_REMOVAL")`
  to `com.oculus.ocms` (`BinaryRemovalIntentService`, guarded by the
  `com.oculus.ocms.BINARY_REMOVAL` signature permission). OCMS holds
  `DELETE_PACKAGES` / `INSTALL_PACKAGES` and uninstalls via its
  `installer2/UninstallTask` (`PackageInstaller.uninstall` [inferred from the
  permission + the `@SuppressLint` on a jadx-skipped body]). `what_if_mode`
  defaults to **true** (safe) if absent. Status is reported back via GraphQL
  `UpdateRemovalStatus` (query id `6627742153935097`). [read]

## 4. Companion server: the full phone-link surface

`com.oculus.companion.server` runs as `android.uid.system`, `persistent=true`.
Exported components [read, AndroidManifest]:

- `CompanionServer` service — **no permission guard**; publishes binder
  `CompanionService` into `ServiceManager` (`ICompanionServer.Stub`).
- `CompanionService` service — guarded `...permission.SEND_INTENTS`
  (`preinstalled|signature`).
- `CompanionDeviceAdmin$...Receiver` — `BIND_DEVICE_ADMIN`.

**Binder methods** (`LocalBinder extends ICompanionServer.Stub`): `getUserId`,
`performRemoteWipe`, `sendRemoteWipe`, `claimDevice`,
`performAntiPiracyKillSwitchAction`, `getLegacyPreOtaComplete`,
`getLegacyNuxOtaState`. Gated by `TrustedCallerVerifier` (signatures of
`com.oculus.horizon` and `com.oculus.alpenglow` only): `claimDevice` always,
`getUserId`/`performRemoteWipe` when the caller isn't self. **Ungated:**
`sendRemoteWipe`, `performAntiPiracyKillSwitchAction`,
`getLegacyPreOtaComplete`, `getLegacyNuxOtaState` — these rely only on
ServiceManager/SELinux visibility + system UID, not an app permission. [read]

**Wire protocol** (`CompanionServer.dispatch`, a switch on `Protocol.Method`):
~100 commands. State-changing ones worth listing beyond wipe/adb:

- Account/claim: `OCULUS_SET_USER_SECRET` (**claims** the headset),
  `OCULUS/META_SET_ACCESS_TOKEN[_COMBINED]` (signs the account in),
  `OCULUS/META_SECONDARY_ACCOUNT_LOGIN`, `SECONDARY_USER_ADD/REMOVE`.
- Dev/USB: `DEV_MODE_SET`, `ADB_MODE_SET`, `MTP_MODE_SET` (all write
  `adb_enabled` / USB function; blocked if `/persist/srt_push/token` exists).
- Lock: `PIN_SET` (sets/updates the device credential), `PIN_UNLOCK`,
  `PIN_VERIFY`.
- Wi-Fi: `WIFI_CONNECT/FORGET/ENABLE/DISABLE/RECONNECT` (provisions + joins).
- OTA: `OTA_MANUAL_UPDATE`, `OTA_ENABLED_SET`.
- Device config: `LOCALE_SET`, `TIME_SET`, `NAME_SET`, `AUTOWAKE_SET`,
  `AUTOSLEEP_TIME_SET`, `MANAGED_MODE_SET`, `LINE_FREQUENCY_SET`,
  `CRASH_REPORTS_ENABLED_SET`, `PHONE_NOTIFICATION_SET`, ~20 `AX_*`
  accessibility writes.
- VR state: `RESET_GUARDIAN` (clears the boundary), `RESET_HEADSET_VIEW`,
  `TOGGLE_PASSTHROUGH`, `APP_LAUNCH` (remote launch), `START_CASTING`.
- Pairing: `START_WIRELESS_PAIRING_SERVER` (stands up a TCP pairing server),
  controller scan/pair/unpair. [read]

**Device admin** (`CompanionDeviceAdmin`): self-reactivates
(`setActiveAdmin` whenever not active, called at server init), and **resists
removal** — intercepts `DEVICE_ADMIN_DISABLE_REQUESTED` with `abortBroadcast()`
("Logging out not supported"). Only DPM calls invoked are `setActiveAdmin` and
`wipeData(0)` (preceded by `destroyUserKey`). The declared policy XML
(`@xml/device_admin_policies`) is **not** in this dump; from the invoked APIs
it must at least declare `wipe-data`. [read; policy XML unread]

## 5. The phone-link auth gate (who can send these)

- `HELLO` is always accepted (plaintext ECDH) and reports `isDeviceManaged` /
  `deviceNeedsToBeUnlocked` to the phone.
- `kNotAllowdWhenUnclaimedList` (the only unclaimed deny-set) =
  {`PIN_REAUTH_STATUS`, the 4 `*_ACCESS_TOKEN`/`*_SECONDARY_ACCOUNT_LOGIN`}.
  **`WIPE_DATA`, `DEV_MODE_SET`, `ADB_MODE_SET`, `PIN_SET`, Wi-Fi, OTA and
  controller pairing are NOT in it** — so on an **unclaimed + unlocked**
  headset a nearby phone that completes `HELLO` can send them with no claim, no
  pairing, no PIN. [read, bytecode-verified in the earlier wipe trace]
- On a **claimed** headset, privileged commands additionally need
  `AUTHENTICATE` (a signed challenge against the stored `secret_key`), and the
  user must be unlocked.
- `METHODS_REQUIRING_OWNER_USER_AS_FOREGROUND` = {`DISCOVER_CASTING_DEVICES`,
  `MIRROR_REQUEST`, `PIN_UNLOCK`, `START_CASTING`}.

## 6. Remote config: what actually changes state

Gatekeeper / MobileConfig flags (`oculus_shared_horizon:<name>`) are read at
each call site via `Gatekeeper.isEnabled()`; **no fetcher writes them into
`Settings.Global/Secure` or `SystemProperties`** [read, grep empty]. They gate
*code paths*, not OS state. State-relevant flags: `ENABLE_REMOTE_REMOVAL_SERVICE`
/ `..._PACKAGE_REMOVAL`, `ENABLE_IDLE_SHUTDOWN[_TWO_DAY]`, `ENABLE_RETAIL_DEMO`,
`ENABLE_LOCATION_PROVIDER`, `ENABLE_REMOTE_KEYBOX_PROVISIONING`,
`ENABLE_MIRACAST`, `ENABLE_PHONE_NOTIFICATIONS`,
`ENABLE_PACKAGE_INTEGRITY_SYNC_SERVICE`, `ENABLE_CLOUD_SYNC`.

The one server-config path that **does** mutate OS state is the per-account
capability in lever 5 (writes `adb_enabled`). `oculus.internal.RemoteControlService`
(framework) observes `adb_enabled` and is a Meta "remote control" surface tied
to adb state — only the observers were read this pass; its full command set is
a **follow-up** [read/partial].

## 7. Horizon account/GraphQL + companion phone-sync (prior open item #5)

- Hosts: **`graph.facebook-hardware.com`** (DEV token, `DeviceAuth`
  `HW_CLIENT_TOKEN`) is used **only** for remote-wipe status
  query+mutation. Everything else is **`graph.oculus.com`** with a USER token
  (+ `graph.facebook.com/logging_client_events` for telemetry).
- Down (commands/config pulled): `ActiveEntitlement` (entitled apps + per-device
  `signed_token(machine_id:)` license tokens, `is_launch_restricted`,
  `auto_update_mode`, download URIs), `CapabilitiesQuery` (lever 5),
  `viewer.is_oculus_developer_blocked` (lever 4), remote-wipe status.
- Up (device state reported): `SyncDeviceManifestData` mutation uploads the
  device's installed-app manifest + per-app `play_time` keyed by `device_id`;
  `FRLDeviceConsentMutation` (`set_rl_device_consent`); `add_push_token`.
- No explicit device-registration mutation was found; device identity comes
  from the `DeviceAuth`/`deviceauthserver` token path [inferred].
- **companion phone-sync:** the only HTTP host in the whole companion package
  is `graph.facebook-hardware.com` (remote wipe). `BatteryCycleService` writes
  the battery cycle count to a **local** file only (no upload — resolves the
  prior open question). Line-frequency/timezone comes from IP geolocation via
  ocms `LocationService` and is stored **locally**. [read]

## 8. Block-point table (local only — no server deception)

Each is an on-device block that does not lie to Meta's servers (same category
as the owner-control adb/wipe-handler work). Prefer `pm disable` of the
component over flipping a server-pushed gatekeeper, which Meta can flip back.

| Lever | Best local block point | Note |
|---|---|---|
| Remote wipe (all 3 routes) | Neutralize `com.oculus.companion.server` wipe surface: `RemoteWipeJobService` + `performRemoteWipe`/`CompanionService.wipeData` + `CompanionDeviceAdmin.wipeData` (all routes, incl. push, converge here). Belt-and-suspenders: network-block `graph.facebook-hardware.com` (even push re-confirms there). | the companion-services-stay-running design is the `wipeguard` sink-patch plan (`wipeguard-plan.md`); services must keep running for Private Quest pairing |
| Anti-piracy adb kill (lever 4) | `pm disable` ocms/companion `AntiPiracyJobService`, or stub `performAntiPiracyKillSwitchAction`; re-enable adb via SystemUX's own USB-debugging toggle or root `settings put global adb_enabled 1` (the unconditional writer) | `/persist/srt_push/token` already present ⇒ remove it as part of restore (owner device) |
| Capability adb kill (lever 5) | Neutralize identitymanagement `SettingsChangeObserver.onChange` + `SyncPreferencesStoreWorker` so they never write `adb_enabled=0` (or make the `SIDELOADED_APP` capability read enabled). Accountless/no-user headsets are unaffected. | only bites accounts Meta marks without the capability (youth/supervised) |
| Remote app removal (lever 6) | **`pm disable com.oculus.appsafety/.RemovalJobService`** (both push + 3-day poll funnel through it). Also `.RemoteRemovalReceiver` (push leg) and, terminal, `pm disable com.oculus.ocms/.library.service.BinaryRemovalIntentService` (the only thing that actually uninstalls). | leaving the gatekeeper "off" is **not** reliable — it is server-pushed |
| Library uninstall/install/launch (7–10) | runs only with a signed-in account; disable the FBNS leg via `OVRLibraryPushHandler`, or stay accountless | needs the account token |
| OS OTA (13/14) | block OTA host / disable `updater` idle job (already blocked on this headset) | |
| Companion phone-link (3,14,16, §4) | Bluetooth off + no phone pairing; disabling `CompanionServer` stops the listener but also breaks Private Quest pairing (owner's call) | unclaimed+unlocked is the exposed state (§5) |
| Q4B (lever 15) | only acts on an enrolled device-owner install; check `dpm list-owners` / `pm list packages | grep q4b`; not enrolled ⇒ no effect | push-applier binary not in dump |

## 9. Gaps / follow-ups (need a headset pull or further read)

1. `com.oculus.q4bservice` (`RemoteConfigService` device-owner push) is **absent
   from the dump** — the pin/unknown-sources/guardian/update-rule enforcement
   path can't be traced without pulling the package from a headset.
2. `@xml/device_admin_policies` (the companion admin's declared policy set) and
   the AIDL `com.oculus.os.ICompanionServer` stub are not in the dump.
3. `oculus.internal.RemoteControlService` command set — only the `adb_enabled`
   observers were read; its full surface is unread.
4. The bodies of `SecureConnection.processRequest`,
   `FbnsPushNotificationHandler.A03` (type→handler router) and
   `RemoteWipeMethods.A00` are jadx-skipped; routing/decrypt semantics are
   inferred from constants, not the body.
5. Whether an accountless / no-login headset has a live device entId/token (so
   the DEV-token poll paths can actually fire) is untested — needs on-device
   `dumpsys`, not decomp.

## 10. Sources

Companion inventory: `meta-apps/com.oculus.companion.server/decompiled/`
(`CompanionServer.java`, `CompanionService.java`, `CompanionDeviceAdmin.java`,
`connection/SecureConnection.java`, `remotewipe/`, `trustedcallerverifier/`).
FBNS: `meta-apps/com.oculus.horizon/decompiled/.../push/`,
`.../platformpush/PlatformPushHandler.java`, `.../library/push/`, `.../tv/push/`.
Removal: `meta-apps/com.oculus.appsafety/decompiled/.../removal/` +
`meta-apps/com.oculus.ocms/decompiled/.../library/service/BinaryRemovalIntentService.java`.
Config/capability: `meta-apps/com.oculus.identitymanagement.service/`,
`meta-apps/com.oculus.horizon/.../config/service/GkService.java`,
`meta-apps/framework/oculus-system-services/.../Gatekeeper.java`.
Account GraphQL: `meta-apps/com.oculus.horizon/.../library/net/LibraryQueries.java`,
`.../library/sync/LibrarySyncQuery.java`, `.../api/graphql/GraphQLQuery.java`,
`.../ocms/antipiracy/internal/GraphQLQuery.java`. Prior traces:
`/mnt/project-files/meta-stock/remote-wipe-trace.md`, `remote-disable-trace.md`,
`developer-mode-trace.md`, `remote-capability-inventory.md`.
