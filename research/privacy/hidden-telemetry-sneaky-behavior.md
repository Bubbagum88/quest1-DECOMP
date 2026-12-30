# Hidden telemetry & sneaky behavior — the layer a surface audit misses

Read-only decomp hunt, 2026-12-30. Scope: find the *deceptive* data/control
paths a plain "who calls the network?" audit skips — obfuscated/transformed
payloads, collection gated behind server-pushed flags or disguised as benign,
collection that ignores or fails-open past a user toggle, covert channels,
debug/backdoor endpoints, and update-style code kicked off by a small external
ping.

Builds on and does **not** repeat: [`telemetry-map.md`](telemetry-map.md),
[`telemetry-state-map.md`](telemetry-state-map.md),
[`telemetry-audit-gaps-2026-12-29.md`](telemetry-audit-gaps-2026-12-29.md) (+ part 2),
[`egress-map.md`](egress-map.md) (+ stage2/stage3),
[`remote-control-map.md`](remote-control-map.md),
[`crashreporter-upload-map.md`](crashreporter-upload-map.md),
[`perception-upload-audit.md`](perception-upload-audit.md). Where a path is
already in those, it is marked **[confirmed]** with only the *new* detail.

Everything below was read from the decompiled Java/native in this repo
(`meta-apps/<pkg>/decompiled/sources/`, `meta-native/`). Obfuscated class names
(`C04630by`, `A5e`, …) are jadx artifacts — file:line is the anchor. Owner-local
reasoning only: this is for isaac's own rooted Quest 1. Nothing here copies or
redistributes Meta code and no device action is taken by this audit.

---

## Severity key

- **S (high)** — active path, weak/no gate, meaningful data or control exposure.
- **M (medium)** — real path, but gated (account/signature/server-flag) or
  narrower exposure.
- **L (low)** — present but inert on this device / test-only / at-rest only.

---

## Ranked NEW findings

### F1 — Assistant voice backend can be persistently redirected by any local app or `adb`, no permission (S) — *backdoor endpoint*

- **Package:** `com.oculus.assistant`
- **Entry:** `sources/com/oculus/assistant/testui/AssistantVRShellActivity.java:36-65`
  reads the intent extra `overrideServerEndpoint`, validates it against
  `{PRODUCTION, STAGING, LOCAL, INTERNAL}`, writes the (upper-cased) value into
  the app's **default** `SharedPreferences` key `overrideServerEndpoint`, then
  `stopService(...AssistantService)` so the new endpoint is picked up on restart.
- **Export:** `decompiled/resources/AndroidManifest.xml:142-149` — this activity is
  `android:exported="true"` with **no `android:permission`** guard.
- **Consumer:** `sources/X/C04630by.java:33,51-57` returns the assistant backend
  base URL from that pref: `STAGING→https://staging.facebookvirtualassistant.com`,
  `INTERNAL→https://internal.facebookvirtualassistant.com`,
  **`LOCAL→http://localhost:8090` (or `:8086`)**, default
  `https://prod.facebookvirtualassistant.com`.
- **Why it's sneaky:** no root, no signature, no Meta account needed. Any
  installed app, or a one-line `adb`, can **persistently** (survives reboot — it's
  a stored pref) repoint the voice-assistant traffic — including to a
  `localhost` server a sideloaded app controls. A mic-adjacent service taking its
  server address from an unguarded, externally-writable pref is a textbook test
  hook left live in a shipping system app.
- **Local block point:** `pm disable com.oculus.assistant/com.oculus.assistant.testui.AssistantVRShellActivity`
  (or freeze `com.oculus.assistant` entirely — it is not functional on an
  accountless headset), and clear the `overrideServerEndpoint` key if it was ever
  set. Related: `custom_headers` pref (`C04630by.java:17-24`) injects arbitrary
  HTTP headers into assistant requests, but its writer activity
  (`AssistantTestActivity`) is `android:enabled="false"` (manifest:132-133) — inert
  unless re-enabled, so **L**.

### F2 — FBNS push → "tiny ping, big action" control channel (S) — *update/action code kicked off by a small external ping*

One live remote-push channel on the device: **FBNS** (MQTT, `mqtt-mini.facebook.com`,
`rti.MqttLite`). No FCM/GCM listener is registered in any app manifest. Everything
below rides this one channel, so it has a single choke point.

- **Wiring / choke point:** exported receiver `OculusFbnsCallbackReceiver`
  (action `com.facebook.rti.fbns.intent.RECEIVE`) →
  `com.oculus.horizon` service `NotificationReceiver`
  (`AndroidManifest.xml:230-239`) → `push/FbnsPushNotificationHandler.java:103-138`
  validates an FBNS security-context + token, then routes by push `type` to a set
  of handlers (`push/FbnsPushProcessor.java:24`). The channel itself is brought up
  only if server flags `oculus_notifications:use_dgw` / `:use_secure_auth` are on
  (`push/FbnsPushInit.java:218-227`).
- **App install / uninstall / launch** — `library/push/OVRLibraryPushHandler.java`:
  - `app_install` (`:74`) → `OVRLibrary.A0A(REMOTE_INSTALL, pkg)` — downloads &
    installs an app; gated by account **entitlement** (must own it).
  - `app_uninstall` (`:172`) → `OVRLibrary.A0B(REMOTE_UNINSTALL, pkg)` — weak local
    gating (logs on missing id, proceeds).
  - `app_start` (`:183-186`) → silently **launches** an installed app with an
    attacker-suppliable `deeplink_message`, gated by server flag
    `DC.oculus_mobile_core.is_mobile_invr_remote_launch_enabled` — a clean example
    of *"server flips a flag → remote launch turns on."*
- **Wipe / dev-mode / removal / user-refresh** —
  `platformpush/PlatformPushHandler.java` push type `oc_core_app_data` carries a
  nested `message_type`:
  - `oculus_standalone_remote_wipe` (`:50`, dispatch `:102`) →
    `new CompanionManager(...PUSH_NOTIFICATION).bindAndSendRemoteWipe()` — this is
    the **FBNS entry point** that fires the already-mapped remote-wipe path
    ([confirmed] vs [`meta-remote-wipe`]; new detail = the push trigger). No extra
    local gate here beyond the companion bind.
  - `oculus_standalone_disable_developer_mode` (`:48`) → cancels the AntiPiracy job
    and revokes developer access (`AntiPiracyPushHelper`), gated login + `is6DOF()`
    — a device-setting change driven by a push.
  - `oculus_standalone_remote_removal` (`:51`) → broadcast to appsafety
    `RemoteRemovalReceiver.java:18-24` → `RemovalJobService` → OCMS uninstall
    ([confirmed]; new detail = it originates from this same FBNS handler).
  - `oculus_standalone_refresh_users` (`:49`) → reloads user accounts.
- **Silent payload fan-out (mechanism, trigger UNVERIFIED):**
  `com/oculus/vrnotifications/silentdistribution/SilentPayloadManager.java` builds
  a package→receiver map for action
  `com.oculus.vrnotifications.intent.action.SILENT_PAYLOAD` (+ metadata tag
  `...datanotifications`) to forward a `data_payload` to **any** installed app that
  registers such a receiver; instantiated in `NotificationReceiver.onCreate`
  (`:86`). The actual send method is **not present** in the decompiled class and
  the calling site is inside a non-decompilable method dump — report as a fan-out
  *mechanism* whose live trigger I could **not** confirm, not an active channel.
- **Media download (likely inert here):** `tv/push/TvPushHandler.java:53-64`
  push `tv_media_download` → starts `com.oculus.tv/.OmdService` with raw push JSON.
  Target package `com.oculus.tv` is not on this device / not declared in any
  manifest in the dump → likely no-ops. Flagged, not overclaimed.
- **Local block point (neutralizes F2 in one shot):**
  `pm disable-user --user 0 com.oculus.horizon/...OculusFbnsCallbackReceiver`
  and/or the `NotificationReceiver` service; **or** DNS/host-block
  `mqtt-mini.facebook.com` to sever the MQTT transport. Remote-removal leg
  specifically: `pm disable com.oculus.appsafety/...RemoteRemovalReceiver`. The
  per-type handlers are DI-injected (not manifest components), so there is no
  finer per-action disable — the receiver/service/host block is the control.

### F3 — Crash & error reports are **gzip-wrapped before POST** (S for inspection-evasion; data = logcat + device/app strings)

- **ACRA stack** (`com.facebook.acra`): `util/HttpRequest.java:34` sets
  `Content-Encoding: gzip`; `:43` wraps the body in `GZIPOutputStream`. Body
  includes collected logcat (`acra/LogCatCollector.java`). Present in **11** system
  apps: explore, firsttimenux, gamingactivity, horizon, metacam, ocms,
  socialplatform, systemutilities, updater, userserver2, vrshell.home.
- **Lacrima stack** (`com.facebook.errorreporting.lacrima`):
  `com.oculus.presence/.../sender/post/jre/RelHttpRequest.java:265` gzips the body
  before POST (also in store).
- **Why it's sneaky:** an on-device packet capture sees opaque gzip under TLS, so
  the *contents* of what crash reporting ships (which can carry logcat lines with
  device/app/user strings) aren't visible on the wire — collection is masked from
  the casual-inspection check a surface audit relies on. This is the transport for
  the already-mapped crash-reporter path ([confirmed] vs
  [`crashreporter-upload-map`]); the new detail is that the **body is compressed**,
  not that uploads exist.
- **Local block point:** same as the crash-reporter block already shipped (PR #127,
  host-overlay for `b-www.facebook.com`); gzip changes nothing about the block,
  only about inspectability. Resolving the exact per-app ACRA host is a headset/
  config read (see §Headset pulls).

### F4 — `statscollector` has **no consent/telemetry_state reference in its own code** (M) — *un-audited gating surface*

- **Package:** `com.oculus.statscollector`. A grep of
  `sources/com/oculus/statscollector/` for `telemetry_state|consent|opt.?out|non_essential`
  returns **nothing**.
- It harvests statsd atoms and emits `AnalyticsEvent`s via
  `UnifiedTelemetryLogger.reportEvent` (`FetchStatsTask.java:43-105`): per-UID
  foreground/background disk I/O, LMK-killed process names, thermal sensor+temp,
  wifi state, low-storage, wall-clock shifts. statsd buffers in memory and only
  fires its `ReceiverIntentService` when "approaching limits"
  (`StatsdManager.java:44-56,200-214`) — i.e. **collection is decoupled from
  sending** (batched spool). Unmapped atoms are shipped as **raw protobuf bytes**
  over JNI: `FetchStatsTask.java:95` `handleVendorAtom(j, atom.toByteArray())`.
- **Caveat (no overclaim):** the actual upload + any consent gate live in the
  **native** telemetry daemon (`UnifiedTelemetryLogger`→`libtelemetryintake`→
  `pigeon_nest`, already mapped). So this is a *feeder with no Java-side consent
  check*, not a proven bypass. Whether the user telemetry toggle is honored for
  these atoms needs the native uploader (headset pull).
- **Local block point:** `pm disable com.oculus.statscollector` stops the feeder
  regardless of the downstream gate. Low collateral on an accountless headset.

---

## Confirmations & negatives (so this layer isn't re-hunted or misread)

- **Dynamic code loading — clean.** `com.oculus.store/.../dextricks/DexFileLoad.java`
  is FB's *own-app* secondary-dex loader (reflects into `DexFile.loadDex` for the
  app's own split dexes) — **not** remote/downloaded code. No `DexClassLoader`/
  `InMemoryDexClassLoader` loading network content anywhere in Meta namespaces.
- **Debug bridge — present but dead.** `com.facebook.stetho` (LocalSocketServer /
  dumpapp — a local debug socket) is bundled in metacam, horizon, ocms,
  socialplatform, updater, userserver2, but `Stetho.initialize` /
  `newInitializerBuilder` is **never called** from any Meta app code → no active
  debug socket in prod.
- **Not request compression (easy to misread):**
  `com/oculus/http/core/interceptor/GzipInterceptor.java` only **decompresses
  responses**; Meta FlatBuffers is the GraphQL response-cache format;
  metacam's gzip is its embedded NanoHTTPD *local casting* server — none is an
  outbound-upload transform. The native telemetry libs' 271 "compress" hits are
  `std::__compressed_pair` (libc++), not data compression.
- **Encryption is at-rest, not wire-masking (except already-known E2EE):**
  Tink/`EncryptedSharedPreferences` hits in companion.server/store/location.service
  are overwhelmingly the bundled library; confirmed call sites
  (backuptransportservice, companion.server) are local `EncryptedSharedPreferences`
  (at-rest), which do not affect what's on the wire. The real client-side
  pre-upload E2EE is the already-mapped backup + fitness paths.
- **Analytics-endpoint-from-broadcast (M, gated):** `socialplatform C2Y6.java:68-107`
  / `horizon C0UO.java:72-74` persist `extra_analytics_endpoint` to
  `work_last_analytics_endpoint` **without** host-validating it (the validator
  `C2Fq.java:21-39` only checks the MQTT/FBNS hosts, and returns `true` for null),
  but the receiver requires signature permission
  `com.facebook.permission.prod.FB_APP_COMMUNICATION` + sender authorization — so
  only a same-signature FB-family app can set it. Real but not arbitrary-app
  reachable.
- **Test/internal endpoints (L):** backuptransportservice `VestaGraphApiConstants.java:32`
  `graph.intern.facebook.com` (selected only for a `FACEBOOK_TEST` token type);
  vrshell dogfood `our.intern.facebook.com` build links (UI only). Not prod sinks.
- **bodyapiservice — clean** (no INET; pose stays local, already noted).

---

## Needs a headset pull (owner runs; read-only; nothing here runs them)

These resolve the caveats above from the live device. All read-only.

```bash
# 1. Is the assistant endpoint override currently set? (F1)
cd /path/to/platform-tools
.\adb shell "run-as com.oculus.assistant cat /data/data/com.oculus.assistant/shared_prefs/*default*.xml 2>/dev/null | grep -i overrideServerEndpoint"
# (run-as may be denied on a system app; with root: su -c 'cat .../shared_prefs/*.xml')
```

```bash
# 2. Which host does ACRA POST to per app, and is FBNS remote-launch flag on? (F3/F2)
cd /path/to/platform-tools
.\adb shell "su -c 'dumpsys package com.oculus.horizon | grep -iE \"receiver|OculusFbns\"'"
```

```bash
# 3. Does the NATIVE telemetry daemon honor the user toggle for statscollector atoms? (F4)
#    Needs pulling the uploader for Ghidra (binary stays local, not committed):
cd /path/to/platform-tools
.\adb shell "su -c 'ls -l /vendor/bin/telemetry /system/bin/*telemetry* 2>/dev/null'"
```

Warn before any reboot; none of the reads above need one. Pulled Meta binaries
stay local and out of this public repo.

---

## One-shot owner mitigations (reversible, local-only)

| Finding | Command (owner runs) |
|---|---|
| F1 assistant redirect | `pm disable com.oculus.assistant/com.oculus.assistant.testui.AssistantVRShellActivity` |
| F2 FBNS control channel | `pm disable-user --user 0 com.oculus.horizon/<OculusFbnsCallbackReceiver>` **or** host-block `mqtt-mini.facebook.com` |
| F2 remote-removal leg | `pm disable com.oculus.appsafety/com.oculus.appsafety.RemoteRemovalReceiver` |
| F3 crash upload | already shipped — PR #127 host overlay for `b-www.facebook.com` |
| F4 stats feeder | `pm disable com.oculus.statscollector` |

These are owner control of isaac's own rooted hardware (no server spoofing,
nothing copied). A per-target removable Magisk module is the preferred shipping
form — see [`privacy-block-modules`] / `research/privacy/modules/`.
