# Egress map: on-device data → the WiFi/Bluetooth radios, through Meta's system apps

Written 2026-12-29. Read-only decompile audit of Meta v50 (firmware
`user-49845030443200410`) from `meta-apps/` (jadx Java) and `meta-native/`
(Ghidra C). **Nothing was run on a headset; no request was ever sent to Meta.**

This is the first pass of a staged egress map requested by the maintainer:
trace **data source → the system app/service that carries it → the egress radio
(HTTP/socket over WiFi, or BLE/GATT over Bluetooth)**, and give a local choke
point for each. It complements the three earlier 12-29 audits, which this file
does **not** repeat:

- `remote-control-map.md` — inbound control levers (push/poll/phone/config).
- `telemetry-map.md` + `telemetry-audit-gaps-2026-12-29.md` + `-part2-` — the
  telemetry/data-collection pipeline (UnifiedTelemetry → FFLogger → pigeon_nest,
  statsd, crash reporter, metacam, mic, geocoder, presence, IMS, deviceauth).
- `perception-upload-audit.md` — camera/SLAM/sensor daemons (local-only except
  spatial_persistence_service cloud anchors).

Everything below marked **[new]** is an egress surface **not** in those files.
Tags: **[read]** seen in the decompile · **[inferred]** follows from code, not
directly seen · **[unread]** body jadx-skipped / native / not in dump.
Credential: **DEV** = device/hardware token, **USER** = account token,
**NONE** = none. Severity: **S** = sensitive personal content leaves the device,
**M** = metadata/identifiers leave, **L** = minor/benign.

---

## 1. Egress capability matrix (every system app, by radio reach)

Derived from each app's `AndroidManifest.xml` permissions + presence of an
OkHttp client in its sources. "INET" = `android.permission.INTERNET`; "BT" =
`BLUETOOTH*`; "LOC" = fine/coarse location; "CAM"/"MIC" = camera/record-audio;
"okhttp" = an OkHttp3 client is linked. [read]

| Package | INET | BT | LOC | CAM | MIC | okhttp | Carries (this audit) |
|---|---|---|---|---|---|---|---|
| com.oculus.horizon | Y | . | Y | Y | Y | Y | account/library/FBNS/telemetry hub (see remote-control-map) |
| com.oculus.assistant | Y | . | . | . | **Y** | . (proxygen) | **voice assistant → facebookvirtualassistant.com [new §3]** |
| com.oculus.fitnesstracker | Y | **Y** | Y | . | . | Y | **fitness/health incl. BLE heart rate [new §4]** |
| com.oculus.backuptransportservice | Y | . | . | . | . | Y | **app-data cloud backup (E2EE) [new §2]** |
| com.oculus.websafety | Y | . | . | . | . | Y | **web-safety / URL path, DEV token [new §5]** |
| com.oculus.explore | Y | **Y** | . | . | . | Y | social/explore (stage 2) |
| com.oculus.presence | Y | . | . | . | Y | Y | presence/social (audited: telemetry part1 2d) |
| com.oculus.metacam | Y | . | . | . | Y | Y | camera/capture (audited: telemetry part1 2a) |
| com.oculus.statscollector | . | . | . | . | . | . | statsd/identifiers hub (audited part2 §1); **360 id refs [new §7]** |
| com.oculus.companion.server | Y | Y | Y | . | . | Y | phone-link BLE + remote wipe (remote-control-map §4) |
| com.oculus.systemdriver | Y | Y | . | . | . | . | tracking/controller + controller FW (stage 2) |
| com.oculus.systemutilities | Y | Y | Y | . | . | Y | system utilities (stage 2) |
| com.oculus.systemux | Y | Y | Y | . | . | Y | shell UI telemetry + settings sync |
| com.facebook.wearable.system.location.service | Y | . | **Y** | . | . | . | **wearable location service [new §6]** |
| com.oculus.ocms | Y | . | Y | . | . | Y | install/update + Wi-Fi location (audited part2 §4) |
| com.oculus.store / gamingactivity / guidebook / systemsearch / yadi / cvp / avatareditor / vrshell* / xrstreamingclient / userserver2 / identitymanagement / updater / appsafety / firsttimenux | Y | some | some | . | some | some | storefront/UI/account/OTA — triaged in stage 2/3 |

Packages with **no** INET and **no** BT (inert at the radio): bodyapiservice,
deviceauthserver*, externalstorage, gatekeeperservice, guardian(resources),
integrity (stub), linefrequencyservice, location.geocoder, micservice,
mrservice, notification_proxy, nux.ota, os.chargecontrol/clearactivity/
vrlockscreen/vrusb, preloader, qplservice, systemactivities, systemresource,
vralertservice. (*deviceauthserver has no INET of its own but mints the DEV
token other apps use — remote-control-map §11.)

> The four deepest **[new]** findings follow. The rest of the matrix is the
> staged backlog in §8.

---

## 2. [new] App-data cloud backup — `com.oculus.backuptransportservice`  ·  Sev M→S

Meta ships its **own Android `BackupTransport`** (`OculusBackupTransportService`,
`intent-filter android.backup.TRANSPORT_HOST`) and points the platform
`BackupManager` at Meta's cloud. Any app that participates in Android
key-value or full-data backup therefore has its backup set **uploaded to Meta**.

- **Source of data:** the Android BackupManager framework hands this transport
  each app's K/V and full-backup blobs (`plugins/backup/KvBackupPlugin.java`,
  `FullBackupPlugin.java`). Server tells the device which apps are eligible:
  GET `https://www.oculus.com/user-cloud-metadata/backup-eligible-apps?api_version=2`
  with `Authorization: Bearer <USER token>`
  (`plugins/proxy/oculus/OculusStorageServerProxy.java:92-120`). [read]
- **Egress (WiFi):** multipart POST
  `https://graph.oculus.com/user_cloud_backup` — part name `file`,
  `application/octet-stream`
  (`OculusStorageServerProxy.java:221-239`, consts `:41,47,51`). Restore pulls
  `https://www.oculus.com/user-cloud-restore`. OkHttp client. [read]
- **Bundling / encryption (the "masking" angle):** the blob is encrypted
  **client-side before upload** with Meta's hybrid public-key E2EE
  (`crypto/Cipher.java`, `PRODUCT_USE_CASE = "oculus_cloud_backup"`, using
  `com.facebook.privacy.e2ee.encryption.EncryptionClientV2` +
  `DevicePKEKeypairStore`/`PeerPublicKeyStore`, backed by Google Tink AEAD +
  X25519). So on the wire the payload is an opaque `EncryptedBlob` —
  **what is being backed up cannot be read from a network capture**; you can
  only enumerate it from the eligible-apps list and the plugins. A `CustomPinManagerService`
  (`permission com.oculus.permission.MANAGE_CUSTOM_PIN`) manages a user PIN that
  wraps the key. [read]
- **Gate:** `transport/GateKeeperBackupStateService.java:8` =
  `new Gatekeeper("oculus_user_cloud_backup").isEnabled()` **AND**
  `BackupManager.isBackupEnabledForUser(...)`
  (`transport/BackupTransportInitializer.java:30`) **AND** a signed-in account
  (`AuthServerProxy.getUserId()/getAccessToken()`). On a GK-off device
  `BackupStateHandler.java:85` reports `"gk_off"`; accountless headsets never
  authenticate. [read]
- **Local block (no server deception):**
  1. Easiest/owner-safe: keep Android backup off — `bmgr enabled` should read
     `disabled`; `bmgr transport <local/null>` moves it off the Oculus
     transport. (read-only check: `bmgr list transports`, `dumpsys backup`.)
  2. `pm disable com.oculus.backuptransportservice` (or the
     `.transport.OculusBackupTransportService` component) removes the transport
     entirely — the platform then has no Meta transport to hand blobs to.
  3. Host-level: a `graph.oculus.com` block stops the upload but is
     high-collateral (store/library/account share the host).
  Inert today on an accountless headset; **re-arms the moment an account signs
  in and Android backup is enabled.**

---

## 3. [new] Voice assistant — `com.oculus.assistant`  ·  Sev S (audio)

Holds `RECORD_AUDIO` + `INTERNET`. It is the "Hey Facebook / Hey Meta"
assistant runtime ("OACR" = Oculus Assistant Core Runtime).

- **Egress hosts (WiFi):** the assistant backend is
  `https://prod.facebookvirtualassistant.com` (also staging/internal/dev
  variants) — `X/C04630by.java:51-57`, `X/C05200dQ.java:32`, allow-list in
  `X/C0hL.java:12-19`. TTS is fetched from
  `https://shortwave.facebook.com/v2/speak?text=...&format=pcm16&source=Wearable`
  (`X/C11500vE.java:190`). Account/GraphQL via `graph.oculus.com`
  (`X/C05570eV.java:80`). Uses Facebook's **proxygen** native HTTP client, not
  OkHttp. [read]
- **Audio upstream:** the request/response bodies that would carry recorded
  microphone audio to the ASR endpoint are in obfuscated `X/*`/native proxygen
  code and were not fully decompiled; the endpoint set + `RECORD_AUDIO` +
  `source=Wearable` strongly imply voice is streamed to
  `facebookvirtualassistant.com` for recognition. **[read endpoints] / [inferred
  audio upstream]** — flagged for a stage-2 body trace.
- **On-device learning:** `learning/ExecutionJobService.java`,
  `PapayaExecutionFalcoLogger.java` — a "Papaya"/federated-learning path logs
  assistant execution ("Papaya" = Meta's on-device FL framework). Derived
  signals, not raw audio, by design; confirm in stage 2. [read names]
- **Local block:** `pm disable com.oculus.assistant`; and/or host-block
  `*.facebookvirtualassistant.com` + `shortwave.facebook.com` (dedicated
  assistant hosts, **low collateral** — nothing else on the headset uses them,
  unlike graph.*). The hardware "Hey Meta" mic is separate (see micservice,
  already audited benign). [read/inferred]

---

## 4. [new] Fitness / health tracker — `com.oculus.fitnesstracker`  ·  Sev S (health + BLE)

Holds `INTERNET` + `BLUETOOTH`/`BLUETOOTH_ADMIN` + `ACCESS_FINE_LOCATION`
(the latter is what Android requires for BLE scanning). It is the Move/fitness
panel and it both **pulls data off a Bluetooth heart-rate monitor** and
**uploads fitness data to Meta**.

- **Bluetooth source:** `FitnessWidget.java:38-40`
  (`mHeartMonitoringDeviceConnected`, `mHeartrateSyncingEnabled`) + the
  BLE perms → it connects to an external BLE heart-rate strap and reads live
  heart rate. [read]
- **Data carried:** `datasharing/FitnessSharedData.java` — `calories`,
  `caloriesGoal`, `activeTime`, daily summaries; the widget adds heart rate.
  Content provider `com.oculus.fitnesstracker.fitnessdata`
  (`provider/FitnessDataProvider`) exposes it to other apps. [read]
- **Egress (WiFi):** `datasharing/FitnessDataSharingWorker.java:109,140,182` —
  `uploadFitnessSharedData(...)` multipart POST to path
  `fitness_shared_data_upload` (`:59`), plus a GraphQL
  `FitnessSharedDataDeleteMutation` (`FitnessDataSharingDeleteWorker.java`).
  A WorkManager worker, so it runs in the background. [read]
- **Encryption / key handling (masking angle):** `e2ee/FitnessE2EEKeypairUtils.java`
  uploads the device's E2EE **public key** to
  `https://graph.facebook.com/wearable_key_upload` or
  `https://graph.oculus.com/e2ee_device_public_key_upload`
  (`:112-119`, caller class `PublicKeyUploaderImpl`), tracking `last_upload_ts`.
  Combined with `com.facebook.privacy.aptcrypto.SymmKeyEncryption`, the uploaded
  fitness blobs are **E2EE-wrapped** — again opaque on the wire. [read]
- **Gate:** server safety switch
  `oculus_fitness_tracker:data_syncing_upload_safety_switch`
  (`FitnessDataSharingWorker.java:65`) + account. Also holds
  `com.oculus.permission.DEVICE_CONFIG_PUSH_TO_CLIENT` (server can push its
  config). [read]
- **Local block:** `pm disable com.oculus.fitnesstracker` (removes both the BLE
  reader and the uploader). If the panel is wanted but not the upload, disabling
  only `.datasharing.FitnessDataSharingWorker` is possible but WorkManager jobs
  are awkward to pin — prefer disabling the package, or leave the GK off (it is
  a server-pushed safety switch, so not a durable block on its own).

---

## 5. [new, needs stage-2 read] Web safety — `com.oculus.websafety`  ·  Sev M→S (URLs)

Holds `INTERNET` + OkHttp. Its one GraphQL host is
`graph.facebook-hardware.com` (**DEV/device token**, not the user token) —
`graphapi/GraphQLQuery.java:39` — the same hardware-token host used by remote
wipe and keybox. `utils/URLUtils.java` normalizes URLs; the package name and a
cert-pinned client suggest a **supervision / URL-allow-or-report** path. Whether
it **uploads visited URLs** or only **downloads a policy/blocklist** was not
established this pass (the request builders are obfuscated). Flagged as a
stage-2 body trace because a browsing-history upload would be high severity.
Local block candidate: `pm disable com.oculus.websafety` and/or host-block
`graph.facebook-hardware.com` (already the recommended block for the DEV-token
levers). [read host] / [unread direction]

---

## 6. [new] Wearable location service — `com.facebook.wearable.system.location.service`  ·  Sev M (location)

Holds `INTERNET` + `ACCESS_FINE_LOCATION`. A Facebook-branded system service
(distinct from `com.oculus.location.geocoder`, already audited). This pass only
confirmed its permissions and that it links the FB QPL/ACRA stack; the
source is heavily obfuscated and no explicit upload host was isolated yet.
Because it holds fine location **and** internet in one service, it is a
candidate location-egress path and is queued for a stage-2 trace. Local block
candidate: `pm disable com.facebook.wearable.system.location.service` (confirm
nothing user-facing depends on it first). [read perms] / [unread body]

---

## 7. [new, seed] Identifiers attached to uploads — fingerprint surface

The identifier/fingerprint category (serial, MAC, Bluetooth address,
advertising/device IDs, `ANDROID_ID`) is where "anonymous" uploads become
linkable. Count of files referencing those APIs, by package (grep seed for
stage 2) [read]:

```
360  com.oculus.statscollector      38  com.oculus.systemux
 26  com.oculus.backuptransportservice   25 com.oculus.companion.server
 18  com.oculus.vrshell             18  com.oculus.socialplatform
 16  com.oculus.firsttimenux        15  com.oculus.systemresource
 14  com.oculus.systemutilities     12  com.oculus.fitnesstracker
 11  com.oculus.updater / .metacam / .horizon
```

`com.oculus.statscollector` (360) is the hub — already mapped for statsd in
telemetry part2 §1, but the **identifier set it attaches to each metric** has
not been enumerated. Stage 2 will pull the exact id keys each uploader stamps
onto its payload (e.g. `device_id`, `machine_id`, serial) so we can say which
of the above egress paths are personally linkable vs. device-scoped.

---

## 8. Staged backlog (the maintainer's widened category list)

This file is pass 1 (the radio-reach scaffold + the four deepest new content
paths). Remaining categories, each to be worked as a ranked section in a
follow-up PR, same rules (local block point, no server spoofing):

1. **Sensor / biometric capture & on-device analysis** — eye/gaze, hand/body,
   face/expression, IPD, VAD/keyword audio, camera frames: where *derived*
   signals are retained or leave the device (bodyapiservice, mrservice, the
   native perception daemons re-examined for derived-signal egress, not just
   raw-frame egress).
2. **Local inference / profiling** — code that derives engagement, dwell,
   session analytics or fingerprints from raw signals (assistant Papaya FL,
   any `*Insights`/`*Analytics` on-device models).
3. **Identifiers & fingerprinting** — finish §7: enumerate the stable IDs each
   uploader attaches, and any cross-app linkage.
4. **Batching / spool stores** — the sqlite/protobuf/scribe/pigeon queues that
   accumulate events before upload, and what rows sit in them
   (`analytics2` batch dirs, UnifiedTelemetry spool, statscollector DBs).
5. **Logging / metrics pipelines** — QPL markers, perfetto/statsd gatekeepers,
   A/B exposure logging (`QuickPerformanceLogger`, `FalcoLogger`, mobileconfig
   exposure).
6. **Harvest of adjacent data** — location, nearby WiFi/BT scans, clipboard,
   contacts/account graph (explore, systemutilities, companion BT scan).
7. **Deeper body traces** flagged above: assistant audio upstream (§3),
   websafety direction (§5), wearable location service (§6).

## 9. Sources

`meta-apps/com.oculus.backuptransportservice/decompiled/sources/com/oculus/backuptransportservice/`
(`transport/`, `plugins/`, `crypto/Cipher.java`, `crypto/KeyManager.java`).
`meta-apps/com.oculus.fitnesstracker/decompiled/sources/com/oculus/fitnesstracker/`
(`datasharing/`, `e2ee/FitnessE2EEKeypairUtils.java`, `FitnessWidget.java`).
`meta-apps/com.oculus.assistant/decompiled/sources/X/` (C04630by, C05200dQ,
C0hL, C11500vE, C05570eV), `learning/`.
`meta-apps/com.oculus.websafety/decompiled/sources/com/oculus/graphapi/GraphQLQuery.java`.
`meta-apps/com.facebook.wearable.system.location.service/decompiled/`.
Capability matrix: each package's `decompiled/resources/AndroidManifest.xml`.
Cross-refs: `remote-control-map.md`, `telemetry-map.md`,
`telemetry-audit-gaps-2026-12-29.md` (+ `-part2-`), `perception-upload-audit.md`.
