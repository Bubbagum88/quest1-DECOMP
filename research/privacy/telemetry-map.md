# Meta telemetry on the Quest 1: what we know so far

Written 2026-11-30 for Quest Shell's privacy page (the maintainer's goal: replace
Meta's telemetry). From the decompiled apps in `meta-apps/` (firmware
`user-49845030443200410`). Nothing was tried on a headset.

Marked **[read]** (seen in the decompile) or **[inferred]**.

## Where events go

- Java apps log through two pipelines **[read]**:
  - `UnifiedTelemetryLogger` (Oculus): used across VrShell (panel launches,
    notifications), SystemUX (settings, profile, quick settings,
    destination UI) and others. Events appear to be handed to the
    `com.oculus.unifiedtelemetry` system app **[inferred: package name in
    `TelemetryStateMonitor.UT_PACKAGE_NAME`]**, which we have not pulled.
  - Facebook's `analytics2` uploader (Store, Horizon): posts to
    `graph.facebook.com/logging_client_events` **[read:
    OkHttp3AnalyticsUploader]**.
- Other endpoints seen **[read]**: `graph.oculus.com` (GraphQL: store,
  library, account and telemetry share it), `realitylabs-graph.oculus.com`,
  `www.facebook.com/mobile/generic_android_crash_logs` (crash reports),
  `rupload.facebook.com/machine_perception` (uploads from the tracking
  side), `mqtt-mini.facebook.com` (push).
- Native: a `telemetry` service is in the init scripts **[read:
  lineageos-meta-vr-stack.md]**; what it sends is not read.
- **Host blocking alone is a blunt tool**: telemetry shares
  `graph.oculus.com` / `graph.facebook.com` with the store and the
  library, so blocking those hosts breaks them too **[inferred]**.

## Switches Meta already has

| Switch | Where it lives | What it does | How sure |
| --- | --- | --- | --- |
| "Share additional data" (Settings > Privacy > Data and analytics) | `PreferencesManager` key `non_essential_data_opted_in_value` (plus `..._last_updated`, `is_non_essential_consent_synced`) | Horizon's `DevicePrivacyConsentSyncWorker` sends it to Meta as consent `NON_ESSENTIAL_TELEMETRY` (needs an account). Browser analytics is greyed out while it is off. | **[read]** the key and the sync; **[open]** whether local loggers check it before sending |
| Browser analytics | `PreferencesManager` `browser_analytics_opted_in_value` | Browser's own analytics consent | **[read]** key |
| `telemetry_state` ("on" / "off", default "on") | `com.oculus.os.SettingsManager` | Read by the unified-telemetry `SettingsManager` together with `managed_device` and `device_ent_id`: the switch for managed (Quest for Business) devices. With telemetry off, an allow-list keeps only OS-update events, `device_info`, SDK logging and a few business events. | **[read]** the key, default and allow-list; **[inferred]** that "off" drops everything else (the code that applies it is in `com.oculus.unifiedtelemetry`, not pulled) |
| Crash reports | `PreferencesManager` `crash_reports_enabled` (read by VrShell's debug panel) | Unclear | **[read]** key only |

## Open questions (next steps)

1. Pull and decompile `com.oculus.unifiedtelemetry` (path on the headset
   unknown; `pm path com.oculus.unifiedtelemetry`). This answers what
   `telemetry_state=off` really stops, and whether
   `non_essential_data_opted_in_value` is checked locally.
2. ~~How to read and write these keys~~ Answered 2026-12-01 on the maintainer's
   headset: `oculuspreferences` needs root; with root, `--getc` reads all
   four keys from one store (`telemetry_state` "on",
   `non_essential_data_opted_in_value` false, `browser_analytics_opted_in_value`
   true, `crash_reports_enabled` false). Setting them: spec 10.
3. The native `telemetry` service: its `.rc` entry and what it uploads.
4. Then: which pieces belong in Quest Shell (a page that shows and flips
   Meta's own switches) and which in QuestEnhancer (hooks that stop
   uploads in Meta's apps, with its cleanup rule).
