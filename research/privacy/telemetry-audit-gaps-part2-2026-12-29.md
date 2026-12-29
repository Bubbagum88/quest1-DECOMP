# Telemetry / data-collection audit, part 2: closing the gaps from the decomp

Date: 2026-12-29 (same day as `telemetry-audit-gaps-2026-12-29.md`). Read-only.
Source: this repo (`meta-apps/` jadx Java, `meta-native/` Ghidra). Firmware
`user-49845030443200410` (v50).

Part 1 listed targets it "could not close from the repo" and said they needed a
headset pull. Three of them are in fact reachable from the decomp we already
have, at the integration layer — this part maps them. The purely-native pieces
(the standalone AOSP daemons, the telemetry HAL binary, the crash-reporter
library body) still need a pull; the commands are repeated at the end.

Tags: **[read]** / **[inferred]** / **[not read]** as before.

---

## 1. statsd / incidentd — mapped via `com.oculus.statscollector` [read]

The AOSP daemons `statsd` and `incidentd` are not decompiled here, but Meta's
**Java bridge to them is**: `com.oculus.statscollector`.

- **Permissions [read]**: `android.permission.DUMP`,
  `com.oculus.permission.REPORT_EVENTS`. **No INTERNET** — it cannot upload
  directly; it feeds the shared telemetry pipe.
- **How it drives statsd [read]** (`StatsdManager.java`): gets the system
  `"stats"` service (`StatsManager`), builds a `StatsdConfigProto` and calls
  `statManager.addConfig(CONFIG_ID, …)` (`:59-68`), then
  `setFetchReportsOperation(PendingIntent → ReceiverIntentService, CONFIG_ID)`
  (`:70`) so statsd hands pulled reports back to the app. The config registers
  these atoms (`createConfig`, `:85-93`): battery fuel-gauge snapshot, LMK kill
  occurred, low-storage state change, Oculus boot-sequence, charging-dock
  snapshot, display snapshot, suspend/resume event, thermal throttling, UFS
  snapshot. It imports Meta's **vendor atoms** `vendor.oculus.hardware.OculusAtoms$Ids`
  (`:31`) alongside AOSP `AtomsProto$Atom`.
- **incidentd [read]**: referenced as a statsd subscriber type —
  `StatsdConfigProto$Subscription.SubscriberInformationCase.INCIDENTD_DETAILS`
  (`StatsdConfigProto$1.java:19`, `StatsdConfigProto$IncidentdDetails*`), and
  `"AID_INCIDENTD"` is in `StatsdManager.ALLOWED_LOG_SOURCES` alongside
  `AID_STATSD`, `AID_LMKD`, `AID_BLUETOOTH`, `AID_GRAPHICS`, `AID_MEDIA`,
  `AID_NETWORK_STACK`, `AID_RADIO`, `AID_ROOT`, `AID_SYSTEM`,
  `com.android.systemui` (`StatsdManager.java:38`). So Meta's config *can*
  request an incident (bugreport-style dump) as a statsd subscription; whether
  it does on this build depends on the config contents **[inferred — the atom
  list above is what `createConfig` builds; no INCIDENTD_DETAILS subscription is
  added in the `createConfig` body read here]**.
- **Where the data goes [read]**: the pulled reports are re-emitted as telemetry
  events — `oculus_mobile_hardware_info`, `oculus_mobile_lmk_kill_events`,
  `oculus_mobile_low_storage_events`, `oculus_mobile_power_{charge,charge_period,
  active_discharge,inactive_discharge,discharge_critical}`,
  `oculus_mobile_thermal_throttling_events`, `oculus_mobile_ble_telemetry_events`,
  `oculus_mobile_disk_io_by_uid`, `oculus_mobile_wifi_enabled_events`,
  `oculus_mobile_wall_clock_events`. No direct endpoint in the app (no INTERNET);
  these go through `UnifiedTelemetryLogger` → the native telemetry daemon →
  FFLogger → `pigeon_nest`, i.e. the same pipe and the same guards
  (`telemetry_state`, event filter) as everything else **[read event names;
  inferred routing from REPORT_EVENTS + no INTERNET + the shared logger]**.

**Takeaway**: on this headset `statsd` is used *by Meta* as a collection source,
not just an AOSP internal — statscollector registers a config, statsd gathers the
atoms, statscollector forwards them. `disk_io_by_uid` is the most privacy-shaped
(per-app I/O), the rest are device-health. All ride the one pipe, so
`telemetry_state=off` covers them; the standalone `statsd`/`incidentd` binaries
themselves are stock AOSP **[not read]**.

## 2. Native crash reporter architecture — clarified [read]

Part 1 noted the crash *config* (CrashReporterService → `reliability_event_log_upload`)
but not the daemon. The decomp shows crash reporting is also a **library loaded by
native HALs**, not only a standalone binary: `libsyncboss` has `crash_report_init`
which `dlopen("libovr_crashreporter_remote.so", …)` and calls `ReportRemoteCrash`
(`meta-native/libsyncboss/part001.c:16554`, `functions-index.tsv:343` —
*"SyncBossHAL | Crashreporter failed to load library libovr_crashreporter_remote.so
| Crashreporter failed to load function ReportRemoteCrash"*). So native services
register their own crash hook into a shared `libovr_crashreporter_remote.so`.

- That library is **not in this repo [not read]** — it is where the actual
  minidump/report upload (or hand-off to the CrashReporterService daemon) lives,
  and therefore where any consent check would be. Still the key pull target for
  "does `crash_reports_enabled=false` stop crash uploads".

## 3. Perfetto — client SDK is linked into a Meta lib, not an always-on uploader [read]

`traced`/`traced_probes` are not in the repo, but the **Perfetto client SDK is
compiled into** `lib64_libgpuprofilingservice.so` (many
`perfetto::ConsoleInterceptor`, `perfetto::TrackEventStateTracker`,
`perfetto::InterceptorBase` symbols, `lib64_libgpuprofilingservice.so/part002.c`).
That is the GPU-profiling service using Perfetto's track-event API for
on-demand tracing, which matches Perfetto's normal model (traces only while a
session is open). It is **[inferred]** that this is developer/profiling tracing
rather than background exfiltration; the standalone `traced` daemon and any
trace-upload path are **[not read]**.

## 4. OCMS Wi-Fi location (`com.oculus.ocms`) — the path geocoder relays to [read]

Part 1's geocoder relays to OCMS's `LocationService`. OCMS is the Wi-Fi
Positioning System (WPS) engine. Mapped here:

- **Permissions [read]**: has INTERNET (unlike geocoder).
- **What it scans [read]**: Wi-Fi scan results — per AP it records BSSID (the
  AP's MAC), SSID, frequency, RSSI (signal level) and a timestamp
  (`kotlin/C1X6.java:49` builds `(frequency, BSSID, SSID, …, level, time)`;
  `kotlin/C1X2.java:118-119` reads `getBSSID()`/`getRssi()`), plus cell signals
  (`OcmsWpsCellSignalProvider`). These are cached in a SQLite table
  `wps_wifi_index` keyed by `bssid` (`kotlin/C1XM.java:28`, `C1XL.java:48-50`),
  with old rows pruned by time (`C1XL.java:105`).
- **How it resolves — privacy-preserving "anonymous local index" [read]**: the
  resolver is `OculusWpsAnonymousLocalIndexQuery`
  (`graphql/facebook/wps/OculusWpsAnonymousLocalIndexQuery*`). OCMS downloads an
  **anonymised local Wi-Fi/cell index** for the area (`OcmsWpsIndexDownloadManager`
  with `WpsWiFiIndexVersion`, `WpsCellIndexVersion`, `WpsIndexLocalizationParams`)
  and matches the scanned BSSIDs **on-device** against it. The download goes
  through `FacebookSchemaGraphQLQueryExecutor` (→ `graph.facebook.com/graphql`)
  carrying an **ACS (Anonymous Credential Service)** token — `acs_redemption_message`
  (`OcmsWpsIndexDownloadManager.java:132`), `com/facebook/privacy/acs`,
  `OculusACSConfigQuery`/`OculusACSIssueQuery` — so the request is not directly
  tied to the account.
- **No raw-scan upload found [read]**: there is **no contribution/report/upload
  mutation for Wi-Fi scans** in OCMS's GraphQL calls (the only mutations are
  `XRDiscoverableSharedSession*`, i.e. colocation, unrelated). So on the code
  seen, the device fetches an index and matches locally; it does **not** upload
  the BSSIDs it sees. This is notably more privacy-preserving than classic WPS.
  Caveat: the index-download request still contacts Meta and the ACS layer is
  **[not read]** in depth, so "anonymous" is Meta's claim, taken from the API
  names, not verified crypto.
- **Gate [read]**: collection is driven by geocoder's enforced
  `oculus_coremobileservices_location` gatekeeper (Part 1 §2c); no separate
  consent/gatekeeper is read inside OCMS's `locationservices`.

## 5. calendar / media providers — out of Meta-decomp scope [read: absence]

`com.android.providers.calendar` and `android.process.media` are **not in
`meta-apps/`** — they are stock AOSP providers, not Meta-authored, so they were
never part of this decomp. No Meta sync adapter for them is present in the repo.
Checking whether Meta added a sync adapter or content-observer needs their APKs
pulled from the headset **[not read]**.

---

## Updated gap list (what still needs a headset pull — owner runs, read-only)

Decomp now covers: statsd/incidentd (via statscollector), Perfetto (via
gpuprofilingservice), OCMS Wi-Fi location, and the crash-reporter *config* and
*architecture*. Still not in the repo and needing a pull:

```
# native crash-reporter library (where the consent check / upload really is)
adb shell find /system /system_ext /vendor -name 'libovr_crashreporter*.so' 2>/dev/null
adb shell ls -l /system/bin/ovr_crashreporter /system/bin/ovr_crashuploader64 2>/dev/null

# is Perfetto/statsd actually tracing in the background, and the telemetry HAL
adb shell ls -l /system/bin/traced /system/bin/traced_probes /system/bin/statsd /system/bin/incidentd
adb shell getprop | grep -iE 'traced|perfetto|persist.*trace'
adb shell ls -l /vendor/bin/hw/vendor.oculus.hardware.telemetry@1.0-service

# the statsd config Meta actually registered (needs root)
adb shell "su -c 'cmd stats print-stats' " 2>/dev/null | head

# AOSP providers, only if you want them checked for a Meta sync adapter
adb shell pm path com.android.providers.calendar
adb shell pm path com.android.providers.media
```

Pull whatever exists to a folder **you choose** for Ghidra/jadx; this thread
writes nothing to the device.
