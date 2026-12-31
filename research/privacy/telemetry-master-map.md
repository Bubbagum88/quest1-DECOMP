# Master telemetry map: every Meta data-collection source on the Quest 1, ranked

Date: 2026-12-30. Read-only decomp synthesis; **nothing was run on a headset for
this map.** Source: this repo — `meta-apps/` (jadx Java), `meta-native/` (Ghidra
C + `functions-index.tsv`) — firmware `user-49845030443200410` (v50). Per-app
versionCodes are in [`tracker/versions.csv`](../../tracker/versions.csv) (e.g.
`com.oculus.appsafety` code 29, `com.facebook.spatial_persistence_service` code 1,
`com.facebook.wearable.system.location.service` code 454885602).

This is the **single consolidated, ranked map** of all of Meta's telemetry and
data egress. It folds together, cross-references, and does **not** re-derive the
detailed audits already in the repo and project set:

- [`telemetry-map.md`](telemetry-map.md) — the original switch/endpoint overview.
- First-pass data-collection audit — `/mnt/project-files/audits/meta-decomp-data-collection-audit-2026-12-18.md`
  (the pipeline, appsafety, VRS Rewind, crash, consent sync; Appendices A–E).
- [`telemetry-audit-gaps-2026-12-29.md`](telemetry-audit-gaps-2026-12-29.md) +
  [`-part2-`](telemetry-audit-gaps-part2-2026-12-29.md) — native daemons,
  crash config, personal-data apps, statsd/incidentd, OCMS WPS.
- [`telemetry-state-map.md`](telemetry-state-map.md) — the one native off switch.
- [`perception-upload-audit.md`](perception-upload-audit.md) — camera/SLAM/sensor
  daemons (local-only except cloud spatial anchors).
- [`egress-map.md`](egress-map.md) +
  [stage 2](egress-map-stage2-identifiers-biometrics.md) +
  [stage 3](egress-map-stage3-adjacent-harvest.md) — radio-reach matrix,
  backup, assistant, fitness, websafety, identifiers, nearby-WiFi harvest.
- [`crashreporter-upload-map.md`](crashreporter-upload-map.md) +
  [`remote-control-map.md`](remote-control-map.md) — the crash leak and the
  inbound control levers (the latter is *inbound* control, cross-referenced only).

Tags: **[read]** seen in decompiled code (path:line cited) · **[inferred]**
follows from code, not directly seen · **[not read]** body not in this repo ·
**[device]** confirmed on the maintainer's live headset.

Severity: **S** = sensitive personal *content* leaves the device · **M** =
identifiers/metadata leave · **L** = minor/benign. Status: **ACTIVE** = runs on
a signed-in headset · **ACCOUNTLESS-INERT** = needs an account/USER token, so
dormant on a signed-out headset · **ALWAYS** = runs with no account.

---

## 1. The shape of it: one native pipe + a handful of side uploaders

Two facts organise everything below:

1. **Most telemetry rides one pipe.** Java apps call `UnifiedTelemetryLogger`,
   which binds the native `TelemetryService` daemon (`bin_telemetry`). The daemon
   spools events to SQLite, runs them through a **fixed guard chain** — order
   `AccountCheckpoint → DynamicTelemetry → RateLimiter → EventFilter →
   TelemetryStateGuard` — then uploads with Meta's FFLogger (libcurl + OpenSSL,
   zstd/zlib) to `https://graph.facebook.com/pigeon_nest` (health counters to
   `pigeon_health_metrics`). Upload every 15 min, schema fetch daily, dynamic
   config every 4 h. **[read: 12-18 audit §0, Appendix 0b]** Producers on this
   pipe: perfstream, statscollector (statsd bridge), metacam/presence/IMS/
   userserver2 metadata events, device-config events. **`telemetry_state="off"`
   stops this whole pipe** (TelemetryStateGuard drops with error 0x16 when the
   value ≠ "on"). **[read]**

2. **The side uploaders do NOT pass through that chain**, so `telemetry_state`
   does not stop them. Each is its own OkHttp/proxygen client: the native crash
   reporter, the Java `ErrorReporter`, Facebook `analytics2`, the `rupload`
   paths (appsafety package-parts, VRS Rewind), fitness, assistant, cloud
   backup, OCMS WPS location, and spatial-anchor cloud. These are the paths that
   need their own block points. **[read]**

"Encrypted" across the board = **TLS only** for the transport; a handful of
paths (cloud backup, fitness, spatial anchors) add **client-side E2EE** so the
*payload* is opaque on the wire. No other payload-level encryption was found —
Meta reads the rest server-side. **[read]**

---

## 2. Master ranked table

Ranked by severity, then by whether it is active without an account. "Block
point" is the local, no-server-deception lever (host block, `pm disable`,
gatekeeper off, or `telemetry_state=off`). Full detail for each is in the
cross-referenced doc.

| # | Source (pkg / daemon) | Data collected | Egress → host | Cred | Gate | `tel_state=off`? | Local block point | Sev / Status | Evidence (file:line) | Detail |
|---|---|---|---|---|---|---|---|---|---|---|
| 1 | **assistant** `com.oculus.assistant` | **voice/mic audio** (ASR), TTS text | `prod.facebookvirtualassistant.com`, `shortwave.facebook.com/v2/speak` | USER | app launch + mic | No | `pm disable com.oculus.assistant`; host-block `*.facebookvirtualassistant.com` + `shortwave.facebook.com` (low collateral) | **S** / ACTIVE | `X/C04630by.java:51`, `X/C11500vE.java:190` **[read host]/[inferred audio]** | egress §3 |
| 2 | **metacam abuse-capture** `com.oculus.metacam` | forced **screen+mic MP4** via exported binder, no caller check | native/webrtc (stream URL from GraphQL); `graph.oculus.com/graphql` | USER | **none in-app** (`onBind` no UID/sig check) | metadata: Yes; media: No | `pm disable`/host-block; **verify inert on-device** (SELinux may still gate) | **S** / ACTIVE | `capture/FileCapture.java:335-347`, `capture/CaptureService.java:147-151` **[read]** | gaps §2a |
| 3 | **spatial anchors / VegaMap** `com.facebook.spatial_persistence_service` `libjni.so` | **SLAM room map + cloud anchors** | Meta cloud (Tigon/GraphQL) | USER | save/erase: flag `oculus_spatial_anchor_cloud` **AND** pref `anchor_persistence_cloud_anchor_service_enabled`; **map upload: flag `oculus_vps_upload_lsa_upon_post_processing` ALONE at first step** | No (own native path) | leave flag/pref off; `pm disable`; confirm post-processing gate (OPEN) | **S** / ACTIVE (if loaded) | Appendix D1–D4 (12-18); `libjni.so` **[not read]** downstream | perception §"one cloud upload" |
| 4 | **fitness** `com.oculus.fitnesstracker` | **heart rate (BLE strap)**, calories, activeTime | `graph.*/fitness_shared_data_upload`; pubkey → `wearable_key_upload` | USER | GK `oculus_fitness_tracker:data_syncing_upload_safety_switch` + account | No | `pm disable com.oculus.fitnesstracker` (removes BLE reader + uploader) | **S** / ACCOUNTLESS-INERT | `datasharing/FitnessDataSharingWorker.java:109,140,182`, `e2ee/FitnessE2EEKeypairUtils.java:112-119` **[read]** (E2EE blob) | egress §4 |
| 5 | **VRS Rewind** `com.oculus.systemux` bug-reporter | **SLAM cam images, RGB, depth, face, hands, IMU** in 25 MB chunks | `rupload.facebook.com/machine_perception` | DEV | `vrs_rewind_enabled` (default **false**) **and** user files a bug report + ticks "include VRS" | No | user-initiated only; leave `vrs_rewind_enabled` false; don't tick include-VRS | **S** / user-triggered | `VrsRewindUploader.java:23`, `BugReporterUtil`/`VrsRewindRgbSettings.java:21-24` **[read]** | 12-18 §B, B-excerpts |
| 6 | **OCMS Wi-Fi positioning (WPS)** `com.oculus.ocms` | **every nearby AP's BSSID + level + frequency** (neighbours incl.), cell signals | `graph.oculus.com` GraphQL `wireless_positioning_oculus(signals)` → "Ursa"; returns lat/long/floor/country/tz | USER | GK `oculus_coremobileservices_location` + account | No | GK off / `pm disable` OCMS `locationservices`; neuter `location_mode` force-on | **S / M** / ACCOUNTLESS-INERT (scan+tz fallback to confirm) | `locationservices/wps/OcmsWpsWifiSignalProvider.java:94-117`, `LocationService.java:371-410` **[read]** — the scan list is sent with the positioning query ([citations](v50-findings-citations.md) §9) | egress stage3 §1, gaps part2 §4 |
| 7 | **app-data cloud backup** `com.oculus.backuptransportservice` | each app's K/V + full-data **backup blobs** | multipart POST `graph.oculus.com/user_cloud_backup` | USER | GK `oculus_user_cloud_backup` **AND** Android backup on **AND** account | No | `bmgr transport <local/null>` / keep `bmgr` disabled; `pm disable` the transport | **S** / ACCOUNTLESS-INERT (E2EE opaque) | `plugins/proxy/oculus/OculusStorageServerProxy.java:92-120,221-239`; `transport/GateKeeperBackupStateService.java:8` **[read]** | egress §2 |
| 8 | **appsafety — installed-app manifests** `com.oculus.appsafety` | every package's `AndroidManifest.xml` + `META/MANIFEST.MF` + SHA-256 (incl. sideloaded) | `rupload.facebook.com/oculus_package_parts` | DEV | GK `oculus_package_telemetry_use_parts_uploader` | No (own rupload) | host-block `rupload.facebook.com`; `pm disable com.oculus.appsafety`; GK off | **M** / ALWAYS (DEV token) | `PackagePartUploader.java:38`, `PackagePartsUploadJobService.java:50-72,193-198` **[read]** | 12-18 §A1 |
| 9 | **appsafety — root/su detection** `com.oculus.appsafety` | daily: which **su packages/binaries** exist, `is_device_secure` (lock-screen set) | unified pipe → `pigeon_nest`; also the attestation upload | — | GK `oc_collect_safety_signal`, daily; attestation GKs | **Daily path only** ([detail](tactic-scan-meta-v50.md)) | `pm disable` (both paths); `telemetry_state=off` or GK off (daily only) | **M** / ALWAYS (**flags YOUR root**) | `SafetySignalCollectorJobService.java:59,107-113`, `SuperUserSafetySignal.java:74-98`, `SystemPropsSafetySignal.java:37-43` **[read]** | 12-18 §A2 |
| 10 | **native crash reporter** `ovr_crashreporter` / `ovr_crashuploader64` / `libovr_crashreporter_remote.so` | minidumps / crash reports | `b-www.facebook.com/mobile/reliability_event_log_upload/` | — | config schema has **NO consent key**; `crash_reports_enabled` (default false) not referenced by it | **No** | **MERGED module**: `/system/etc/hosts` → `b-www.facebook.com`→127.0.0.1 (PR #127); daemon body gate **[not read]** | **M** / ALWAYS (runs pid913) | `libpreferencesservice.so part001.c:13772` (config), `libsyncboss part001.c:16554` (dlopen) **[read]**; daemon body **[not read]** | crashreporter-upload-map |
| 11 | **Java crash reporter (ErrorReporter)** — every Oculus app | Java exceptions, **android_id**, `is_employee` (from `is_trusted_user`) | `www.facebook.com/mobile/generic_android_crash_logs/` | — | **no consent check found** in the class | No | host-block (shared with login path — opt-in); Betta/QE hook | **M** / ALWAYS | `com.oculus.ocms/.../errorreporting/ErrorReporter.java:23,35-45`; `acra/ErrorReporter.java:945,1736` (android_id) **[read]** | 12-18 §F |
| 12 | **presence** `com.oculus.presence` | green-dot status, current app/destination, home/zone id, party uids, calling pkg, deeplink | `graph.facebook.com/graphql`, `graph.oculus.com/graphql`; realtime `gateway.facebook.com`; errors `b-www.facebook.com` | USER | server feature flags; **no local consent gate**; mitig: strips `users` array | partly (metadata via pipe) | `pm disable com.oculus.presence` if green-dot not wanted | **M** / ACCOUNTLESS-INERT | `logging/TelemetryUtils.java:306-315`, `realtimeinfra/dgw/DgwMnsClientConfig.java:9` **[read]** | gaps §2d |
| 13 | **statscollector → statsd/incidentd** `com.oculus.statscollector` | battery/LMK/low-storage/boot/dock/display/suspend/thermal/UFS atoms; **`disk_io_by_uid`** (per-app I/O) | no own INET → unified pipe → `pigeon_nest` | — | config it registers; shared guards | **Yes** | `telemetry_state=off`; (also the identifier hub — 360 id refs) | **M** / ALWAYS | `StatsdManager.java:38,59-93` **[read]**; `statsd`/`incidentd` bodies **[not read]** | gaps part2 §1, egress §7 |
| 14 | **perfstream** `bin_perfstream` | device health: battery, thermal, CPU residency, storage, memory, threads, boot reason, swap | no own endpoint → unified pipe | — | shared guards | **Yes** | `telemetry_state=off` | **L→M** / ALWAYS (pid920) | `bin_perfstream/functions-index.tsv` (`createTelemetryEvent`); `lib64_libperfstreamcore.so tsv:53` **[read]** | gaps §1a |
| 15 | **IMS** `com.oculus.identitymanagement.service` | account + capabilities, **app-usage stats** (`PACKAGE_USAGE_STATS`), parental/youth flags, mic-usage | `graph.oculus.com/graphql` `Authorization: OAuth <userToken>` | USER | server-pushed capability flags | partly | `pm disable` breaks capability gating — leave; block host | **M** / ACCOUNTLESS-INERT | `OkHttpNetworkTransport.java:182` **[read]** | gaps §2g |
| 16 | **userserver2** `com.oculus.userserver2` | account sync, **profile add/remove counts**, auth actions, register_hmd | `graph.oculus.com`, `graph.facebook.com`, `meta.graph.meta.com` | USER | holds the Java `telemetry_state` reader (fail-open ON) | Yes (events on pipe) | `telemetry_state=off` for its events; host block for auth | **M** / ACCOUNTLESS-INERT | `http/core/endpoint/EndpointModule.java:18-20`, `OumsTelemetry`/`AuthLogger` **[read]** | gaps §2f |
| 17 | **metacam capture metadata** `com.oculus.metacam` | capture start/stop/type, mic-muted flag, session id, duration (no raw media) | unified pipe | — | shared `ENABLE_TELEMETRY_DROP_ALL_CLIENT_EVENTS` kill-switch | **Yes** | `telemetry_state=off` | **L→M** / ACTIVE | `capture/CaptureTelemetry.java` **[read]** | gaps §2a |
| 18 | **Facebook analytics2** (Store, Horizon, socialplatform) | client UI events | `graph.facebook.com/logging_client_events` | USER | own uploader | No | host-shared (store/library) — Betta/QE hook, not host block | **M** / ACCOUNTLESS-INERT | `OkHttp3AnalyticsUploader`; `socialplatform analytics_endpoint` **[read]** | telemetry-map, 12-18 §C |
| 19 | **device-config / QE events** (firsttimenux, many) | A/B experiment + config-fetch telemetry (`qe_fetch_*`, `oculus_device_config_event`) | unified pipe | — | — | **Yes** | `telemetry_state=off` | **L** / ALWAYS | `com.oculus.firsttimenux` `qe_fetch_*`; `DeviceConfigSystem` forwards via logger **[read]** | gaps §2e, 12-18 §G |
| 20 | **websafety** `com.oculus.websafety` | URL normalisation; **direction unknown** (uploads visited URLs vs downloads policy) | `graph.facebook-hardware.com` GraphQL | DEV | — | No | `pm disable com.oculus.websafety`; host-block `graph.facebook-hardware.com` | **M→S (if upload)** / **OPEN** | `graphapi/GraphQLQuery.java:39`, `utils/URLUtils.java` **[read host]/[not read direction]** | egress §5 |
| 21 | **wearable location service** `com.facebook.wearable.system.location.service` | fine location + INET; 2nd WPS consumer; body obfuscated | not isolated yet | ? | — | No | `pm disable` (confirm nothing depends on it) | **M** / **OPEN** | manifest `:16-20`; links `com.facebook.location.platform.wps` **[read perms]/[not read body]** | egress §6, stage3 §1 |
| 22 | **deviceauthserver** `com.oculus.deviceauthserver` | mints the **DEV token** other uploaders use (not itself telemetry) | `graph.facebook-hardware.com:443` | — (issuer) | `enforceTrustedCaller()` signature allowlist — enforced | n/a | don't block (OS-update/Horizon depend on it); it enables #8/#10/#20 | infra / ALWAYS | `DeviceAuth.java:181-183`; static token `Constants.java` `HW\|430457441064115\|…` **[read]** | gaps §2h |

### Identifiers stamped on the above (makes "anonymous" linkable) — Sev M
- **Hardware serial + android_id on EVERY request** via `NetworkHeaders.getHeaderMap`
  (`com.oculus.systemux/.../device/NetworkHeaders.java:42-51`): headers
  `X-OC-Selected-Headset-Serial` (`Build.getSerial()`) + `X-ANDROID-ID`, attached
  **even signed out**. Users: explore, firsttimenux, fitnesstracker,
  gamingactivity, systemsearch, systemutilities, systemux, vrshell.home. No clean
  strip-hook without a native/Xposed patch. **[read]** (egress stage2 §A1)
- Serial also written into payloads: voice-history GraphQL
  (`VoiceActivityGraphQLUtil.java:53,95`), PTC, device-cert, casting, OTA. **[read]**
- **`family_device_id` (FDID)** — native cross-app device id,
  `MobileConfigManagerHolderImpl.getFamilyDeviceId()` (`libmobileconfig`,
  **[not read]**). Payload id keys across the dump: `device_id` (47 files),
  `machine_id` (37), `hmd_serial` (5), `FAMILY_DEVICE_ID` (4), `ad_id` (1). **[read names]**

---

## 3. Negative results (audited, not a leak) — do not chase these

- **bodyapiservice** — no INTERNET; raw hand/head/body pose stays local. Eye/face
  perms are forward-compat; **Quest 1 has no such sensors**. **[read]**
- **micservice** — no INTERNET, no RECORD_AUDIO; it is a mic *mute controller*,
  it *reduces* exposure. **[read]**
- **Perception daemons** (mrsystemservice, libtrackingengines/SLAM, sensors HAL,
  camera HALs, libsyncboss, calibrationserver, vrapiserver, cameramuxmodeservice)
  — **no off-device network primitive**; frames go up to local consumers only.
  **[read]** (perception-upload-audit)
- **xrspd (Link/Air Link)** — streams to the **user's own paired PC** (mDNS/USB,
  cert-pinned, STUN/TURN, E2E crypto), **not to Meta**. List separately, not as
  telemetry. **[read]**
- **Bluetooth, clipboard, contacts** — BT scans are functional (pairing/HR strap,
  not harvest); no clipboard-contents uploader; contacts live in socialplatform
  and are account-gated. **[read — negative]** (egress stage3 §2-3)
- **geocoder** `com.oculus.location.geocoder` — no INTERNET; only relays to OCMS
  (#6) by binder, and force-enables the network location provider. **[read]**

---

## 4. Switches Meta already ships (the levers that already exist)

| Switch | Key / where | Effect | Default | On device (12-01) |
|---|---|---|---|---|
| `telemetry_state` | `oculuspreferences` / `SettingsManager` | gates the **whole native pipe** (TelemetryStateGuard) | Java reader: absent/garbled = ON. Native gate: passes only on "on" ([citations](v50-findings-citations.md) §1) | `"on"` **[device]** |
| "Share additional data" | pref `non_essential_data_opted_in_value` | Horizon syncs consent `NON_ESSENTIAL_TELEMETRY`; local enforcement only if a server gatekeeper turns on the EventFilter | false | `false` **[device]** |
| Browser analytics | pref `browser_analytics_opted_in_value` | browser's own analytics | — | `true` **[device]** |
| Crash reports | pref `crash_reports_enabled` | read by companion-server + VrShell debug tab; **NOT** by the native uploader | false | `false` **[device]** |
| VRS Rewind | `vrs_rewind_enabled` | enables the sensor recorder (bug-report only) | false | — |
| Voice storage | `voice_interaction_storage_enabled` | stores voice activity | false | — |

The red flag the maintainer already flagged: the EventFilter (consent-category
enforcement) is only active if a **server gatekeeper** enables it, and
the Java reader of `telemetry_state` fails **open**. So consent is Meta-controlled unless you pin
the value. That is why the shipped fix is a boot-time re-assert module, not a
one-time write ([`telemetry-state-map.md`](telemetry-state-map.md), module
`modules/telemetry-state-guard/`).

---

## 5. Block-point summary, ranked by leverage

1. **`telemetry_state=off`, held at boot** — one lever closes the entire native
   pipe: unified events, perfstream, statscollector/statsd bridge, appsafety
   su-detection, metacam/device-config metadata (#9,13,14,17,19 and the metadata
   half of 2,12,15,16). Shipped: `modules/telemetry-state-guard/` (re-assert
   because it fails open). Does **not** touch the side uploaders.
2. **Crash host block** — `b-www.facebook.com`→127.0.0.1 systemless hosts overlay
   stops the native crash uploader (#10); shipped PR #127,
   `modules/crashreporter-upload-block/`. (`b-www` = crash/lacrima only, not
   functional.) The Java `generic_android_crash_logs` path (#11) shares
   `www.facebook.com` with login, so left opt-in.
3. **`pm disable` the non-essential uploader apps** — assistant (#1), fitness
   (#4), websafety (#20), wearable location (#21), appsafety (#8/#9), explore/
   gamingactivity/systemsearch (the non-essential NetworkHeaders fingerprinters).
   Dedicated hosts (`*.facebookvirtualassistant.com`, `shortwave.facebook.com`)
   are low-collateral host blocks.
4. **Gatekeeper-off** levers (server-pushed, so not durable alone, pair with a
   disable): `oculus_coremobileservices_location` (#6), `oculus_user_cloud_backup`
   (#7), `oculus_package_telemetry_use_parts_uploader` (#8),
   `oc_collect_safety_signal` (#9), `oculus_spatial_anchor_cloud` /
   `oculus_vps_upload_lsa_upon_post_processing` (#3).
5. **Account-gated paths are inert accountless** (#1,4,6,7,12,15,16,18) but
   **re-arm on sign-in** — note that in any privacy posture.
6. **No clean lever**: the serial/android_id in `NetworkHeaders` and the native
   FDID need a native/Xposed patch; otherwise block the apps/hosts that send them.
7. **Shared-host caution**: `graph.oculus.com` / `graph.facebook.com` carry the
   store, library and account too — blocking them is high-collateral. Prefer
   per-app disable or the dedicated hosts.

No lever here forges or spoofs a status to Meta's servers — they are all local
owner-control (set a value, block a host, disable a package, flip a gatekeeper).

---

## 6. Gaps still needing a read-only headset pull (owner runs these himself)

Each block starts with its `cd`. These **read only** — they pull binaries/values
to a folder on the PC and change nothing on the headset. No reboot. Paste the
output back and the matching entry above closes. (Pulled Meta binaries stay
local — not committed to the public repo.)

**G1 — native crash + telemetry HAL + Perfetto/statsd bodies** (closes #10, #13, #14):
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 shell su -c 'find /system /system_ext /vendor -name "libovr_crashreporter*.so" 2>/dev/null'
.\adb -s 192.168.1.95:5555 shell ls -l /system/bin/ovr_crashreporter /system/bin/ovr_crashuploader64
.\adb -s 192.168.1.95:5555 shell ls -l /system/bin/traced /system/bin/traced_probes /system/bin/statsd /system/bin/incidentd
.\adb -s 192.168.1.95:5555 shell ls -l /vendor/bin/hw/vendor.oculus.hardware.telemetry@1.0-service
.\adb -s 192.168.1.95:5555 shell getprop | findstr /I "traced perfetto telemetry"
```
Then pull whichever exist to a folder you choose, e.g.:
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 pull /vendor/bin/hw/vendor.oculus.hardware.telemetry@1.0-service E:\Projects\quest1-root-project\meta-apps\native-pull\
```

**G2 — does `crash_reports_enabled=false` actually stop the native crash upload?**
(closes the #10 "does the daemon body honour the toggle" question; observe only —
the `telemetry` service shell has `dumpEvents`/`triggerUpload`):
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 shell su -c 'cmd stats print-stats' 2>$null
.\adb -s 192.168.1.95:5555 shell su -c 'dumpsys telemetry' 2>$null
```
(A packet capture of `b-www.facebook.com` after a forced crash settles it.)

**G3 — spatial-anchor map upload gate + live flag values** (closes #3's one open
question: is the SLAM-map blob upload gated by the user's cloud pref, or by the
server flag alone?). On the PC, from the `meta-bins-v50` folder with
`SpatialPersistenceService.apk`, regenerate the `libjni.so` decompile and read
the callees of `FUN_0036ffa0` (post-processing handler); and read the live values:
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 shell su -c 'getprop | grep -i gk_override'
.\adb -s 192.168.1.95:5555 shell su -c 'settings list secure | grep -iE "anchor_persistence_cloud|vps_upload|spatial_anchor_cloud"'
.\adb -s 192.168.1.95:5555 shell ps -A | findstr /I spatial_persistence
```

**G4 — OCMS Wi-Fi positioning: is the location GK/path live, does a scan
enumerate neighbours** (closes #6 accountless-scan question):
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 shell dumpsys location | findstr /I "ocms network fused ursa"
.\adb -s 192.168.1.95:5555 shell settings get secure location_mode
.\adb -s 192.168.1.95:5555 shell cmd wifi list-scan-results 2>$null
```

**G5 — body traces (closes #1 assistant audio-upstream, #20 websafety direction,
#21 wearable location body)**: these are obfuscated/proxygen in Java; they need
the native libs pulled for Ghidra, or a TLS-intercept capture of
`prod.facebookvirtualassistant.com` / `graph.facebook-hardware.com`. List and
pull the libs:
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 shell pm path com.oculus.assistant com.oculus.websafety com.facebook.wearable.system.location.service
```

**G6 — native telemetry spool contents + is the service loaded** (confirms the
on-disk event queue for #1-of-pipe):
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 shell su -c 'pm path com.oculus.unifiedtelemetry; ls -la /data/data/com.oculus.unifiedtelemetry/ 2>/dev/null'
```

**G7 — AOSP providers (only if you want them checked for a Meta sync adapter)**:
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 shell pm path com.android.providers.calendar com.android.providers.media
```

(Headset at `192.168.1.95:5555` per project notes; if the wireless-adb port
changed after a restart, reconnect per `isaac-adb-usage` first.)

---

## 7. What is NOT in scope here

- **Inbound control levers** (remote wipe, remote disable, OTA powerwash, config
  push) are mapped in [`remote-control-map.md`](remote-control-map.md) and
  [`../../`memory `meta-remote-control-map`]. This map is **outbound** data only.
- **The spatial-anchor/perception native bodies** and the AOSP daemon bodies are
  not in the repo; see §6 pulls. Everything else above is cited to in-repo
  decompiled source.

---

*Method: `meta-native/*/functions-index.tsv` lists each function's address, name,
size and referenced string literals — grep it for an endpoint or field name
instead of reading every `part*.c`. Java evidence is jadx source cited by
path:line. This doc ranks and indexes; the per-source detail and full excerpts
live in the cross-referenced files.*
