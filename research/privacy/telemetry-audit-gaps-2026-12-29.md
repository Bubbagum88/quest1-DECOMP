# Telemetry / data-collection audit, second pass: the paths the first audit skipped

Date: 2026-12-29. Read-only; nothing was run on a headset. Source: this repo
(`meta-apps/` jadx Java, `meta-native/` Ghidra C / function indexes), firmware
`user-49845030443200410` (v50).

This extends, and does not repeat, the first data-collection audit
(`/mnt/project-files/audits/meta-decomp-data-collection-audit-2026-12-18.md`,
summarised in `telemetry-map.md`). That pass established the shared pipe:
Java `UnifiedTelemetryLogger` → native `TelemetryService` daemon (`bin_telemetry`)
→ guard chain (AccountCheckpoint, DynamicTelemetry, RateLimiter, EventFilter,
**TelemetryStateGuard**) → FFLogger → `graph.facebook.com/pigeon_nest` (TLS only).
`telemetry_state="off"` is enforced for *native-daemon* events; the Java HTTP
uploaders (crash, analytics2, rupload) do not pass through that chain.

This pass covers the native logging/crash paths and the personal-data Meta apps
the first pass did not trace.

Tags: **[read]** seen in decompiled code (excerpt/path cited). **[inferred]**
follows from code but not directly seen. **[not read]** the code is not in this
repo, so it is unknown.

---

## Bottom line (new findings)

1. **`perfstream` is one more producer on the same pipe, not a separate uploader.**
   It collects device-health metrics (battery, thermal, CPU residency, storage,
   memory, threads, boot reason, swap) and hands them to the native telemetry
   handler (`OSSDK::UnifiedTelemetry::v5::ITelemetryHandler`); it even waits for
   "Telemetry service is …up and running" before it can emit. So it is gated by
   the same guard chain and `telemetry_state` as everything else **[read]**. No
   endpoint or upload of its own.

2. **The native crash reporter has no consent gate in its own config.** The
   `CrashReporterService` preference schema in `libpreferencesservice` defines
   `crash-reporter-url` (default `https://b-www.facebook.com/mobile/reliability_event_log_upload/`),
   user-agent, retry delay, cert-verify (default true), boot delay, max-crashes,
   local-build-enable — **but no `enabled`/consent key** **[read]**. The user
   setting `crash_reports_enabled` (default false) exists only in the *legacy*
   preferences schema and is read by companion-server and VrShell's debug tab,
   **not** referenced in the CrashReporterService schema **[read]**. The crash
   daemon's own body (`ovr_crashreporter` / `ovr_crashuploader64` /
   `CrashReporterService`) is **not in this repo [not read]**, so whether it
   checks `crash_reports_enabled` or `telemetry_state` at runtime is unverified.
   This matches the first audit's Java finding (no consent check in
   `ErrorReporter`). **Red flag to confirm on-device.**

3. **`metacam` has a silent "abuse capture" path**: a forced screen+mic MP4
   recording, reachable through an exported binder with no in-app caller check
   **[read]**. Highest-priority item to verify on a live headset. The uploader
   for the staged report is not in this app's Java **[not read]**.

4. **`deviceauthserver` does reach the network despite declaring no INTERNET
   permission** — it runs as `android.uid.system`. It talks to
   `graph.facebook-hardware.com:443` and issues the device-auth token that
   authorises OS-update and Horizon flows. A static FB app token is baked into
   the image. Token issuance *is* access-controlled (signature allowlist,
   enforced) **[read]**.

5. **`telemetry_state` defaults ON / fail-open** in the Java settings reader
   (`userserver2` `SettingsManager.DEFAULT_TELEMETRY_STATE = ON`): an absent or
   unparseable value is treated as ON, not OFF **[read]**.

6. **Several requested targets are not in this repo** and need an on-device read
   to analyse (commands at the end): the Perfetto/AOSP daemons `traced`,
   `traced_probes`, `statsd`, `incidentd`; the Meta telemetry HAL
   `vendor.oculus.hardware.telemetry@1.0-service`; the native crash binaries;
   and the AOSP providers `com.android.providers.calendar` /
   `android.process.media`. None are Meta-decompiled here.

---

## Part 1 — Native logging / telemetry daemons

### 1a. perfstream (`bin_perfstream`, `libperfstreamcore.so`, `libperfstreamprovider.so`) — present

**What it collects [read]** (`meta-native/bin_perfstream/functions-index.tsv`,
`createTelemetryEvent` entries): structured device-health events, each with a
fixed field set:
- `arvr_battery` / `arvr_battery_state` — charge, plugged source, health, level,
  capacity, cycles, per-rail current/voltage min/max/avg, external-battery id.
- `arvr_thermal` — battery/CPU/GPU/skin/cooling sensor names and temps (min/max).
- `arvr_cpu_residency`, `arvr_threads` (`t1000`…`t2000` thread-count buckets).
- `arvr_storage` — total/available/free bytes on `data`, `is_low_storage`.
- `vros_memory` — `sys_meminfo`, `process_name`.
- `arvr_boot_reason` — `reason`, `reason_history`.
- `oculus_smart_swap_event` — swap duration / bytes written.

These are performance/health counters, not content or personal identifiers
(the identifiers are stamped by the telemetry daemon downstream, per the first
audit's section G).

**How it transmits [read]**: it does not. `buildEventStruct` /
`createTelemetryEvent` build `OSSDK::UnifiedTelemetry::v5::ITelemetryEvent`
objects and pass them to the telemetry handler. `libperfstreamcore`'s
`processNotifications` logs *"Telemetry service is not up and running, trying
again in 5 seconds…"* (`meta-native/lib64_libperfstreamcore.so/functions-index.tsv:53`)
— i.e. it depends on the same native `TelemetryService`. No endpoint string, no
curl/FFLogger of its own.

**Gate [read/inferred]**: because its events go through the daemon, they pass the
same guard chain — `TelemetryStateGuard` (`telemetry_state="off"` drops them),
the event filter (consent categories), rate limiter, account checkpoint. So
`telemetry_state=off` stops perfstream's output **[inferred from the shared path,
consistent with first audit Bottom line 4]**.

### 1b. The Perfetto / AOSP daemons and the telemetry HAL — NOT in this repo

`traced`, `traced_probes` (Perfetto), `statsd`, `incidentd` and
`vendor.oculus.hardware.telemetry@1.0-service` are **not present** in
`meta-native/` **[read: directory listing]**. `traced`/`statsd`/`incidentd` are
stock AOSP binaries (not Meta-authored), so they were never decompiled here;
the telemetry HAL is Meta's but was not pulled. Their behaviour is **[not read]**.
On a stock headset Perfetto tracing is normally only active when a trace session
is requested; confirming that needs an on-device check (commands below). This is
a genuine gap, not a cleared item.

### 1c. Native crash reporter — config present, daemon body absent

- **Endpoint + config [read]** (`meta-native/lib64_libpreferencesservice.so/part001.c:13772`,
  schema `packageName: "CrashReporterService"`):
  `crash-reporter-url` default `https://b-www.facebook.com/mobile/reliability_event_log_upload/`;
  `crash-reporter-upload-cert-verify-peer` default `true`;
  `crash-reporter-upload-to-server-retry-time-delay` `3600` (1 h);
  `crash-reporter-upload-delay-until-check-for-crashes-after-boot` `30`;
  `crash-reporter-max-number-of-crashes-in-report-dir` `25`;
  plus `crash-reporter-user-agent` (`oculus/os`), `crash-reporter-local-build-enable`,
  `crash-reporter-key-value-version`.
- **No consent key in that schema [read]**: the only keys are the eight above.
  There is no `crash-reporter-enabled`, no consent flag. The key co-located in
  the store that is privacy-relevant is `telemetry_state`.
- **`crash_reports_enabled` (the user toggle) [read]**: defined once in native,
  in the *legacy* preferences schema `oculus.preferences.service.legacy`
  (`part001.c:9885`), default `false`, scope user. Readers found:
  `com.oculus.companion.server` (`CompanionServer.java:2881`,
  `Telemetry.java:114`) and `com.oculus.vrshell` debug tab
  (`DeviceTab.java:143`). The CrashReporterService config does not reference it.
- **[not read]**: the daemon that actually reads the crash dir and POSTs to
  `reliability_event_log_upload` (`ovr_crashreporter` / `ovr_crashuploader64` /
  `CrashReporterService`) is not in this repo. So whether a user's
  `crash_reports_enabled=false` actually stops the native upload is **unverified
  from source**; the config schema gives it no gate, which is the concern.

---

## Part 2 — Personal-data Meta apps

Evidence is jadx Java + manifests; every app's native `.so` is absent, so
native logic is **[not read]** throughout.

### 2a. com.oculus.metacam (camera / capture)

- **Permissions [read]**: `INTERNET`, `RECORD_AUDIO` + `RECORD_AUDIO_BACKGROUND`,
  `WRITE/READ_EXTERNAL_STORAGE`, `REPORT_EVENTS`, `READ_PRIVILEGED_PHONE_STATE`,
  `DEVICE_CONFIG_PUSH_TO_CLIENT`, casting perms. No `android.hardware.camera`
  permission — frame capture is via the Oculus capture/surface stack.
- **Data [read]**: screen/camera video + optional mic audio to MP4
  (`FileCapture.startInternal` writes `<pkg>-<ts>.mp4`, `capture/FileCapture.java:368,175`).
  Livestreaming subsystem present.
- **Update 2027-01-01:** `com.oculus.horizon` has a second abuse recorder
  (`AbuseAVCapture`); see
  [`modules/abuse-capture-block/`](modules/abuse-capture-block/) **[read]**.
- **Silent abuse capture [read]**: `FileCapture.startAbuseCapture(String)`
  (`capture/FileCapture.java:335-347`) records screen+mic to
  `cacheDir/reports/rec/<uuid>/vid.mp4`, `Mode.ABUSE_CAPTURE`,
  `CaptureEntryPoint.ABUSE_PREVENTION`, sets `surfaceCapture.mLiftInhibit=true`
  (lifts a capture inhibit, `:364`), mic forced on (`:343`). Staging/upload dirs
  `reports/{rec,stage,upload}` in `capture/abusereport/AbuseReportFileUtils.java:14-20`.
  The code that uploads the staged report is **not in this app [not read]**.
  `CaptureService` is `exported="true"` with no `android:permission` and
  `onBind` does **no** UID/permission/signature check
  (`capture/CaptureService.java:147-151`); its binder exposes `startAbuseCapture`
  / `startCapture` (`ipc/ICaptureServiceBinder.java:15`). Platform SELinux may
  still gate it, but nothing in-app does. **Verify on a headset.**
- **Transmit [read]**: one real remote endpoint, `https://graph.oculus.com/graphql`
  (`common/http/GraphQlExecutorProvider.java:22`), used by livestream/capture
  mutations. Other URLs are local (`http://127.0.0.1:` cast server). The MP4 /
  livestream media itself is pushed by native/webrtc **[not read]** (no RTMP
  literal in Java; stream URL comes from the GraphQL mutation response).
- **Telemetry [read]**: `capture/CaptureTelemetry.java` →
  `UnifiedTelemetryLogger.reportEvent`. Events
  `vr_headset_metacam_capture_{start_capture,request_capture_start,stop_capture,app_switch,error,start_capture_settings}`
  with fields `package`, `capture_type`, `current_mic_muted`, `include_mic_audio`,
  `request_source`, `capture_session_id`, duration. Metadata only, no raw media.
- **Gate [read + not read]**: no per-event consent check in metacam; only the
  shared `ENABLE_TELEMETRY_DROP_ALL_CLIENT_EVENTS` kill-switch and the native
  `TelemetryService.isEventAllowed` (**[not read]**). `mic_muted` is read only to
  label the event, not to gate recording.

### 2b. com.oculus.micservice (microphone) — benign

- **Permissions [read]**: only `RECEIVE_BOOT_COMPLETED`. No `RECORD_AUDIO`, no
  `INTERNET`. `sharedUserId=android.uid.system`, persistent, directBootAware.
- **Data [read]: none.** It is a mic **mute controller**: `MicService.updateMuteStatus()`
  calls `IAudioService.setMicrophoneMute()` driven by the `mic_muted` secure
  setting and VR power state (`MicService.java:82-95,67-70`). All three source
  files read in full.
- **Transmit [read]: none possible** (no INTERNET; no network/socket/uploader
  IPC). Only IPC is to the system `audio` service and `vrpowermanager`.
- **Telemetry [read]: none.** One `Gatekeeper("xros_audio_enable_battery_charging_sounds")`
  gates only a charging-sound toggle. Verdict: this app *reduces* mic exposure;
  it does not collect.

### 2c. com.oculus.location.geocoder (location)

- **Permissions [read]**: `ACCESS_FINE/COARSE_LOCATION`, `ACCESS/CHANGE_WIFI_STATE`,
  `INSTALL_LOCATION_PROVIDER`, `WRITE_SECURE_SETTINGS`. **No INTERNET.** Services
  guarded by `WRITE_SECURE_SETTINGS`.
- **Data [read]**: device location. Forward/reverse geocoding is a **stub
  returning null** (`geocoder/GeocodeProvider.java:18-24`). `NetworkLocationProvider`
  polls at min interval 900000 ms (15 min) and reports back to the Android
  location framework.
- **Transmit [read]: none directly — hands location to another app by binder.**
  It binds `com.oculus.ocms` / `LocationService` and calls
  `ILocationServiceInterface.getLocationByType()`
  (`NetworkLocationProvider.java:103,149-153`). The actual Wi-Fi-scan →
  network-geolocation lookup (the part that would send AP data to Meta) lives in
  **OCMS, not in this repo [not read]**. This app also force-enables the network
  provider: `turnLocationOn` sets secure `location_mode=3` if the network
  provider is off (`NetworkLocationProvider.java:66-71`).
- **Telemetry [read]: none** in its 7 files.
- **Gate [read]**: `Gatekeeper("oculus_coremobileservices_location")` is
  **enforced** — `onSetRequest` checks `isEnabled()` before polling/binding,
  disables otherwise (`NetworkLocationProvider.java:77-90`). Gatekeeper value
  source is framework/native **[not read]**.

### 2d. com.oculus.presence (presence / social status)

- **Permissions [read]**: `INTERNET`, `RECORD_AUDIO` + `CAPTURE_AUDIO_OUTPUT`
  (+background mic — party voice/co-watching), `GET_ACCOUNTS`,
  `READ_PRIVILEGED_PHONE_STATE`, `GET_TASKS` / `SET_ACTIVITY_WATCHER`
  (foreground-app watching), `MEDIA_CONTENT_CONTROL`, `UPDATE_TELEMETRY_SESSIONS`,
  `REPORT_EVENTS`, `DEVICE_CONFIG_PUSH_TO_CLIENT`.
- **Data [read]**: presence/green-dot status, current app/destination, home/zone
  id, group/party uids, calling package, launched app id, deeplink messages;
  derives on/off/locked state from `HeadsetStatusObserver`/`KeyguardManager`.
- **Transmit [read]**: `https://graph.facebook.com/graphql` and
  `https://graph.oculus.com/graphql` (`modules/graphqlexecutor/GraphQLExecutorModule.java:31-32`);
  realtime persistent stream to `gateway.facebook.com` (MNS/DGW live-query,
  HTTP/3, `realtimeinfra/dgw/DgwMnsClientConfig.java:9`); crash/error to
  `b-www.facebook.com` (lacrima, SSL-pinned; `TelemetryUtils.logError` →
  sampled `oculus_mobile_aloge`).
- **Telemetry [read]**: heavy. `oculus_presence` event with `verts_zone_id`,
  `group_uid`, `group_size`, `calling_package_name`, `app_id_launched`,
  `deeplink_message`, `client_id`, `source`, `error_*`
  (`logging/TelemetryUtils.java`). Mitigation observed:
  `stripUsersFromLaunchParams` removes the `users` array before logging (`:306-315`).
- **Gate [read + not read]**: feature flags from `DeviceConfigSystem`
  (remote-pushed), e.g. `oc_green_dot_presence_upi_enabled`,
  `upi_polling_interval_s`. `DeviceConfigSystem.getDeviceBoolean` body throws
  `"Method not decompiled"` (`systems/deviceconfig/DeviceConfigSystem.java:76-81`)
  **[not read]**. Baseline telemetry emitted with no local consent gate.

### 2e. com.oculus.firsttimenux (:login — account / credentials)

- **Permissions [read]**: `INTERNET`, Wi-Fi perms, `READ_PRIVILEGED_PHONE_STATE`,
  `READ/WRITE_SETTINGS`, `REPORT_EVENTS`, `DEVICE_CONFIG_PUSH_TO_CLIENT`,
  `SUBMIT_BUG_REPORT`. Login runs in `:login` process (`ReloginService`
  exported).
- **Data [read]**: the full credential surface — `ServiceContract.java` EXTRA_
  keys `email`, `password`, `pin`, `fb_access_token`, `fb_user_id`, `user_id`,
  `access_token`, `auth_token`, `machine_id`, `nonce`, `sessionKey`,
  `profile_pic_uri`, `all_emails`; password is encrypted client-side
  (`pwd_enc_key_pkg`/`public_key`). Authentication itself is delegated over
  binder to `IAuthService2` (`authapi/AuthServiceClient.java`).
  **Token at rest [read]**: `AccessTokenModuleImpl` caches `access_token` in
  **plaintext SharedPreferences** `com.oculus.AccessToken` (7-day TTL). Privacy
  note: bearer token unencrypted in app prefs.
- **Transmit [read]**: endpoint constants present — `https://graph.facebook.com`
  (`QuickExperimentsModuleImpl.java:39`), `https://graph.oculus.com`
  (`GraphQLUtil.java:15`), connectivity check `https://portal.fb.com/mobile/status.php`
  (`ConnectivityStateModuleImpl.java:22`), crash
  `https://www.facebook.com/mobile/generic_android_crash_logs` (`ErrorReporter.java:27`).
  Call-site→live-request not traced (**[inferred]** from class purpose).
- **Telemetry [read]**: `qe_fetch_{started,failed,completed}`,
  `oculus_device_config_event`, `mobileconfig_service_client_data_logger` —
  config/experiment telemetry, not credential exfil.
- **Gate [read: absence]**: no telemetry_state/consent gate inside this app.

### 2f. com.oculus.userserver2 (multi-user / account server)

- **Permissions [read]**: `INTERNET`, `READ_PRIVILEGED_PHONE_STATE`,
  `MANAGE_USERS`, `INTERACT_ACROSS_USERS`, `REPORT_EVENTS`. `MANAGE_USERS` +
  `INTERACT_ACROSS_USERS` = can create/remove OS user profiles (the normal
  multi-user/factory path).
- **Data [read]**: Oculus/OS accounts (`user_id`, email/access_token via
  ServiceContract); reads `device_ent_id` and `managed_device`.
- **Transmit [read]**: `https://graph.oculus.com/`, `https://graph.facebook.com/`,
  `https://meta.graph.meta.com/` (`http/core/endpoint/EndpointModule.java:18-20`);
  domain allowlist `facebook-hardware.com, facebook.com, facebookvirtualassistant.com,
  oculus.com, instagram.com, whatsapp.com, …` (`kotlin/C0192cY.java:6`); crash
  endpoint as above.
- **Telemetry [read]**: `OumsTelemetry` `oculus_mobile_userserver_sync` reports
  `full_user_removals_succeeded/failed`, `os_user_removals_*`,
  `oculus_user_removals`, `target_user` — i.e. it tells the backend how many
  profiles were removed. `AuthLogger` `oculus_mobile_auth_action` with components
  `register_login`, `fetch_device_auth_token`, `obtain_dsat`, `register_hmd`,
  `set_device_ownership`; extras `account_type`, `calling_package`, `logged_in`,
  `outcome`, `error_code`. `TelemetryStateMonitor` `os_update_*` events.
- **Gate — the Java consent reader lives here [read]**: `SettingsManager`
  registers observers for `telemetry_state`, `managed_device`, `device_ent_id`;
  `DEFAULT_TELEMETRY_STATE = TelemetryState.ON` and `fromString(..., ON)` — so
  an absent/unparseable value is treated **ON (fail-open)**. Enforcement point
  (`com.oculus.os.UnifiedTelemetryLogger` → native) is outside this repo
  **[not read]**.

### 2g. com.oculus.identitymanagement.service (IMS / capabilities)

- **Permissions [read]**: `INTERNET`, `PACKAGE_USAGE_STATS` (app-usage stats),
  `READ/WRITE_SETTINGS`, `REPORT_EVENTS`, `DEVICE_CONFIG_PUSH_TO_CLIENT`.
- **Data [read]**: user account + capabilities; holds a user OAuth token
  (`ImsGraphQLClient.mAccessToken`). Local Room DB with `user_id`,
  `app_scoped_user_id`, `entitlement_hash`, `package_name`, `microphone_usage`,
  `activity`. Capability flags include parental-control / youth-platform
  (`oculus_social_parental_control`, `vr_youth_platform:*`),
  `local_account_mode_enabled_v1`.
- **Transmit [read]**: `https://graph.oculus.com/graphql` with
  `Authorization: OAuth <userToken>` (`OkHttpNetworkTransport.java:182`), from
  WorkManager workers (`UserIdentityContextWorker`, `CapabilitiesQueryWorker`,
  `UserAccountCapabilitiesQueryWorker`) running UserAccount/Capabilities queries.
- **Telemetry [read]**: `oculus_parental_supervision`,
  `oculus_capability_content_provider_event`, `oculus_device_config_event`.
- **Gate [read/inferred]**: capability booleans are server-pushed config flags
  used to gate parental/youth/local-account behaviour (not user-consent toggles).

### 2h. com.oculus.deviceauthserver (device-auth token issuer)

- **Permissions [read]**: `RECEIVE_BOOT_COMPLETED`, `WRITE_SETTINGS`,
  `ACCESS_NETWORK_STATE`. **No `INTERNET`** declared — but
  `sharedUserId=android.uid.system`, so it has implicit network access and does
  reach the network (below). `DeviceAuthService` exported.
- **Tokens / data [read]**: issues a `DeviceAuthToken` (value + expiry) and
  `DeviceCredentials{DeviceToken, device_ent_id}`. Uses hardware-backed device
  certificates (`device_identity`/`device_registration_key`), signs a server
  challenge, can read a user access token (`DeviceAuth.java:308`).
  **Static secret in the image [read]** (`Constants.java`):
  `DEVICE_AUTH_SERVICE_ACCESS_TOKEN = "HW|430457441064115|a7332e35cdd419007366bcf2703befa6"`
  (FB `HW|appid|clienttoken` app token).
- **Transmit [read]**: host `graph.facebook-hardware.com` (sandbox-aware),
  HTTPS:443 (`DeviceAuth.java:181-183`, `RestWrapper.java:219`); REST paths
  `/login`, `/login_request`, `/register`, `/remote_provisioning_register`,
  `/remote_provisioning_registration_request`. Login payload includes
  access_token, device_certificate (PEM), signed_challenge, existing device_ent_id;
  response gives access_token, device_ent_id, session_ttl.
- **Telemetry [read]: none** in this app.
- **Gate [read] — enforced**: `DeviceAuthService.enforceTrustedCaller()` allows
  only UID 1000, holders of `com.oculus.permission.USE_DEVICE_AUTH`, or apps
  whose signature matches the FB-permission allowlist
  (`TrustedCaller.createWithFbPermission("…USE_DEVICE_AUTH")`). Callers found:
  `com.oculus.horizon` (`HorizonDsatHelper.java:126`), `com.oculus.updater`
  (`OSUpdateCredentialsManager.java:64,84`), `com.oculus.vrshell`. The token
  authorises OS-update downloads and Horizon's device-scoped auth; linking it to
  the telemetry/package uploaders is **[inferred]** (those use `DeviceAuth`
  too, per the first audit's appsafety finding), not seen in this app.

---

## What a rooted owner can act on (read-only reasoning)

- **One native off switch covers perfstream too**: `telemetry_state=off`
  (`oculuspreferences`) drops perfstream's health events along with the rest of
  the native-daemon stream **[inferred, shared path]**.
- **The crash path is the leak the toggle may not plug**: the native
  CrashReporterService config has no consent key, and `crash_reports_enabled`
  isn't referenced there. If a capture confirms crashes upload with
  `crash_reports_enabled=false`, the fix is either a host block of
  `b-www.facebook.com/mobile/reliability_event_log_upload/` or a Betta/QE hook —
  noting that `b-www.facebook.com` is shared with presence's lacrima path.
- **metacam abuse-capture** is worth confirming is inert (not triggerable
  remotely) on a rooted, accountless headset.
- **geocoder** force-enables the network location provider; disabling the
  `oculus_coremobileservices_location` gatekeeper (server-side) or the OCMS
  binding is the real lever — geocoder itself only relays.

## Open / not read (needs an on-device read; owner runs these, nothing here does)

The targets below are not in this repo. If you want them analysed, these
read-only commands pull or inspect them; **run them yourself and paste the
output** — this thread writes nothing to the device.

1. Is Perfetto/statsd actually active, and where is the telemetry HAL?
   ```
   adb shell getprop | grep -iE 'traced|perfetto'
   adb shell ls -l /system/bin/traced /system/bin/traced_probes /system/bin/statsd /system/bin/incidentd
   adb shell ls -l /vendor/bin/hw/vendor.oculus.hardware.telemetry@1.0-service
   ```
2. Native crash binaries (to decompile the upload gate):
   ```
   adb shell ls -l /system/bin/ovr_crashreporter /system/bin/ovr_crashuploader64 2>/dev/null
   adb shell ls -l /system/bin/*crash* /system_ext/bin/*crash*
   ```
   Pull whichever exist to a folder you choose, for Ghidra.
3. Does `crash_reports_enabled=false` stop the native crash upload? (observe
   only — the `telemetry` service shell has `dumpEvents`/`triggerUpload`; a
   packet capture of `b-www.facebook.com` after a forced crash settles it.)
4. OCMS native (`com.oculus.ocms`) is where geocoder's Wi-Fi→location lookup and
   the actual resolve request live — pull it for the location answer.
5. `com.android.providers.calendar` and `android.process.media` are stock AOSP
   providers (not Meta); they were out of the Meta-decomp scope. If you want them
   checked for Meta sync adapters, pull their APKs.

---

*Method note: `meta-native/*/functions-index.tsv` lists each function's address,
name, size and the string literals it references — fast to grep for endpoints
and field names without reading every `part001.c`. Evidence above cites those
indexes and the jadx sources by path:line.*
