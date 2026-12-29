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
| 13 | **OS OTA auto-install** | updater idle check (4 h, AlarmManager): fetch release (DEV token), apply via `update_engine`, reboot after ~1 h idle | DEV | replaces system+boot (drops root); **a release can carry `POWERWASH=1` → factory wipe**; already blocked on this headset (2026-11-06) | S | [read] (§9) |
| 14 | **OTA via phone** | BLE `OTA_MANUAL_UPDATE` (26) → `UpdaterManager.attemptUpdate` (skips idle gate); `OTA_ENABLED_SET` re-enables OTA remotely | PHONE | triggers OTA install | M | [read] (§9) |
| 15 | **Q4B device-owner config** | ocms `Q4BRemoteConfigRetriever` binds `com.oculus.q4bservice/.ocms.RemoteConfigService` | DEV | if enrolled (device owner): lockscreen PIN policy, unknown-sources, guardian mode, update rule, telemetry/crash state, forced app installs | S if enrolled | [read names] / [unread body] — **q4bservice pkg is NOT in this dump** |
| 16 | **Reboot on relogin** | auth `onRelogin` in `OCMSCredentialsManager` | USER | reboot after 3 s | L | [read] / source of event [unread] |
| 17 | **Idle shutdown** | GK `oculus_mobile_enable_idle_shutdown[_two_day]` → `IdleShutdownService` | server | server timer powers the headset OFF when idle+undonned+unplugged (12 h / 26 h) | M | [read] (§12) |
| 18 | **Remote keybox provisioning** | GK `oc_enable_quest_remote_keybox_provision` → appsafety `PlatformAttestation` | DEV | server installs a key into TrustZone; drives device integrity attestation | M | [read] (§12) |
| 19 | **Local test/wipe harness** | `com.oculus.rc` provider (adb-gated), `WIPE_DEVICE` | NONE (local) | factory reset + pre-authorizes a caller adb key; auto-adb on boot. Not a server channel (§10) | S | [read] (§10) |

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

## 9. OS OTA, in full (levers 13/14)

`com.oculus.updater` is the **OS/firmware A/B** path (not the app-store updater;
apps update separately). Everything funnels into `OSUpdateService` (an exported
IntentService guarded by the `signatureOrSystem` permission
`com.oculus.updater.core.os.OTA_OPERATION`), dispatched by action string. [read]

- **Triggers:** no JobScheduler and no FBNS/push. An internal `IdleUpdateManager`
  (AlarmManager) checks every **4 h** (server-overridable `update_interval`,
  capped 3 days) when idle ≥2 min + Wi-Fi + policy-allowed; plus boot
  (`LOCKED_BOOT_COMPLETED` resumes in-flight OTAs). The **remote lever** is the
  companion/BLE bridge: `OTA_MANUAL_UPDATE` → `ext_check_updates`,
  `OTA_CHECK_AVAILABILITY` → `check_ota_availability`, reboot-into-update →
  `ext_boot_into_update` (via `UpdaterManager`, as the system user). `ext_*`
  requests bypass the idle/period gate. [read]
- **Server source + credential:** GET `https://graph.oculus.com/firmware_ota_update`
  with a **device/hardware token** (`DeviceAuth.fetchToken` — see §11) in the
  `device-access-token` header, plus an app-scoped access token. Pulls
  `download_uri`, `target_version`, `file_checksum`, `extra_install_options`.
  The Java layer does **not** verify a package signature; it hands the uri +
  metadata to native `update_engine` (`OsUpdateMonitor.applyPayload`), which
  verifies against the OTA key in `/system` [read Java; native verify unread].
- **Apply + wipe flag:** A/B via `update_engine`. **If `extra_install_options`
  contains `POWERWASH=1` the upgrade guards are skipped and a factory-reset
  flash proceeds** — i.e. a server release can carry a wipe. Headset reboots
  only after ~1 h idle + normal battery (`PowerManager.reboot("upgrade")`);
  `ext_*` requests skip the wait. Delta by default, full-OTA fallback on a
  source-hash error. [read]
- **Control flags:** system property `persist.ovr.ota.enabled` ("false" disables)
  and `persist.debug.oculus.disableota`. The phone can flip `persist.ovr.ota.enabled`
  remotely via BLE `OTA_ENABLED_SET` — so a prop-only block is defeatable by a
  paired phone. Also an enterprise `enterprise_auto_ota` gate. [read]
- **Block point:** `pm disable com.oculus.updater` (or
  `.core.os.OSUpdateService` + `.core.boot.BootCompletedReceiver`) kills both
  the idle check and the BLE `ext_*` entry, with low collateral (OS-only).
  Prefer this over the prop, which the phone can re-enable. A `graph.oculus.com`
  host block is high-collateral and misses the in-box local-HTTP controller
  path. [read/inferred]

## 10. "Remote control" service is LOCAL, not a server channel

`oculus.internal.RemoteControlService` / `rc.RemoteControlProvider` (framework)
sounds like a Meta-operated remote-assist facility; it is **not**. It is a
**local USB/adb-driven test & provisioning harness ("SFT" = Setup For Test)**:
no server polling, no push, no screen view, no input injection. Its one GraphQL
call is a read-only "is the logged-in account a Meta test user / dev-blocked"
check against `graph.oculus.com`. [read]

It still matters as a **local** surface: the provider (authority
`com.oculus.rc`, `exported=true`, **no permission**, system UID) is gated only
by `adb_enabled != 0`, so it is inert on a retail headset with adb off, but
with adb on, a local caller can `SETUP_FOR_TEST` (auto-login a test account,
pause Guardian, disable autosleep, fake proximity "worn"), `SET_PROPERTY`, and
**`WIPE_DEVICE`** — which factory-resets *and* records a caller-supplied adb
public key so the host is **pre-authorized for adb after the wipe with no
on-device prompt**. `WIPE_DEVICE` needs a PIN only if a user is logged in; on a
logged-out device it takes none. A boot path then auto-enables adb and injects
the stored key. In this build `TokenHelper.v2Enabled()` is hardcoded `true`, so
the old `/persist/rc/rcenb` gate no longer applies. [read]

- **Block:** keep adb/dev-mode **off** (the whole surface goes dormant); or
  disable the `com.oculus.rc` provider / neutralize the `RemoteControlService`
  boot auto-adb logic; or ensure `/persist/rc/rc1|rc2` never exist. [read/inferred]

## 11. Device token source + integrity

- `com.oculus.deviceauthserver` mints the **single device/hardware token** that
  the DEV-token levers (remote-wipe poll, OTA) authenticate with. It
  challenge-signs with a hardware-backed `device_identity` key and logs in to
  `graph.facebook-hardware.com` (hardcoded `HW|430457441064115|...` client
  token) for an `access_token` + `device_ent_id`, cached in device-protected
  prefs (also `SettingsManager device_ent_id`), valid only within the same boot
  count and >10 min before expiry. Exposed via `IDeviceAuthService`
  (`getDeviceAuthToken` etc.), caller-gated to system UID / `USE_DEVICE_AUTH`.
  [read] **Blocking `graph.facebook-hardware.com` (DNS) starves this mint** →
  no new device token → the wipe poll and OTA lose their credential, but a
  cached token survives until expiry+reboot, and the block also breaks OTA and
  entitlements. [read/inferred]
- `com.oculus.integrity` is an **empty stub** (manifest + `R.java` only, no
  code). The Play-Integrity-style work (attestation, remote keybox, root
  reporting) actually lives in `com.oculus.appsafety` — see §12 #2 and the root
  note below. [read]

## 12. Server-driven gatekeeper levers that change device STATE

Most gatekeepers are telemetry/feature toggles, but these change device state or
enable a server-driven action (flag strings from `Gatekeeper.java`):

| GK | Device effect | Cred | Block |
|---|---|---|---|
| `oculus_mobile_enable_idle_shutdown[_two_day]` | **server timer powers the headset OFF** when idle+undonned+unplugged (12 h / 26 h); `PowerManager.shutdown("idle_shutdown")` in `IdleShutdownService` (seacliff/hollywood only) | server | force the GK false / no-op the shutdown call |
| `oc_enable_quest_remote_keybox_provision` | **server provisions a key into TrustZone** + device integrity attestation: appsafety `PlatformAttestation.doAttestationCertProvisioning` fetches a keybox from `graph.facebook-hardware.com` and installs it via `ovrtzKeyBoxProvision` | DEV | force GK false + host block |
| `oc_enable_package_integrity_syncservice` | **server-driven package-trust gate**: appsafety `PackageIntegrityProvider` answers per-package trust from server-synced cert data (and syncs installed certs up). **Fails OPEN** (everything trusted) when the GK is off | DEV | leave GK off (fails open) |
| `oculus_coremobileservices_location` | network/cell location servicing via OCMS; `NetworkLocationProvider` also force-sets `Settings.Secure location_mode` precise as a side effect | USER | force GK false + neuter the force-on |

Toggles (not state levers): `oculus_user_cloud_backup` (cloud backup of user
data), `oculus_mobile_enable_phone_notifications` (phone→headset mirroring over
BLE), `oculus_miracast_enabled` and `oculus_vrshell_core_quest_retaildemo` (no
Java consumer in the dump — native, unread). [read; miracast/retail = guess]

**Root-detection telemetry (appsafety).** `SafetySignalCollector` reports
*up* to `graph.facebook-hardware.com` the device's `ro.secure`, `ro.debuggable`,
`verifiedbootstate`, adb-root props, and which su packages
(`com.topjohnwu.magisk` etc.) / binaries (`/system/*/su`) exist, bundled into
the attestation payload. appsafety does not itself refuse features on root; the
signed attestation token is handed to callers and enforcement is server-side.
[read]

## 13. Gaps / follow-ups (need a headset pull or further read)

1. `com.oculus.q4bservice` (`RemoteConfigService` device-owner push) is **absent
   from the dump** — the pin/unknown-sources/guardian/update-rule enforcement
   path can't be traced without pulling the package from a headset. Read-only
   pull: `pm path com.oculus.q4bservice` then `adb pull <apk>` and decompile.
2. `@xml/device_admin_policies` (the companion admin's declared policy set) and
   the AIDL `com.oculus.os.ICompanionServer` stub are not in the dump.
3. The bodies of `SecureConnection.processRequest`,
   `FbnsPushNotificationHandler.A03` (type→handler router) and
   `RemoteWipeMethods.A00` are jadx-skipped; routing/decrypt semantics are
   inferred from constants, not the body. Native `update_engine` package-verify
   is likewise unread.
4. Whether an accountless / no-login headset has a live device entId/token (so
   the DEV-token poll paths can actually fire) is untested — needs on-device
   `dumpsys`, not decomp.
5. `oculus_miracast_enabled` / `oculus_vrshell_core_quest_retaildemo` device-side
   enforcement is in native vrshell/VrCastService, not in the Java dump.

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
