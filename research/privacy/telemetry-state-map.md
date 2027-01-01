# `telemetry_state`: where it is read and written, and how to hold it off

Date: 2026-12-29. Read-only decomp analysis; **nothing was run on a headset for
this map**. Source: this repo (`meta-apps/` jadx Java, `meta-native/` Ghidra C +
`functions-index.tsv`), firmware `user-49845030443200410` (v50). Builds on
[`telemetry-map.md`](telemetry-map.md),
[`telemetry-audit-gaps-2026-12-29.md`](telemetry-audit-gaps-2026-12-29.md) and
[`../shell/specs/10-telemetry-switches.md`](../shell/specs/10-telemetry-switches.md).

Tags: **[read]** seen in decompiled code (path:line cited). **[inferred]**
follows from code but not directly seen. **[not read]** the code is not in this
repo. **[device]** confirmed from the maintainer's live headset.

The fix this map backs: set `telemetry_state` explicitly to `off` and ship a
small **removable** Magisk module that re-asserts it off at every boot, so a
factory reset / OTA / Meta code path cannot silently flip it back to the
fail-open ON state. The module is in
[`modules/telemetry-state-guard/`](modules/telemetry-state-guard/).

---

## Bottom line

> **Correction, 2026-12-31:** the fail-open behaviour below is the Java reader's.
> The native settings manager falls back to OFF and passes events only on "on"
> ([citations](v50-findings-citations.md) §1).

1. **`telemetry_state` is the one switch that gates the native telemetry
   daemon.** Every producer on the native pipe (unified telemetry events,
   `perfstream` health metrics, `statscollector`/statsd-bridged atoms) passes
   through `TelemetryStateGuard`, which drops events when the value is not
   `"on"` **[read]**. Setting it `off` is therefore the single highest-leverage
   local lever for the native stream.

2. **It fails OPEN.** The Java reader defaults to `ON` and treats an absent or
   unparseable value as `ON` **[read]**. So a value that is merely *missing*
   (never set, or cleared by a reset/update) re-opens the pipe. Holding it
   explicitly `off` is what closes it; letting it lapse re-opens it. This is why
   a boot-time re-assert module, not a one-time write, is the right fix.

3. **`off` does NOT cover the Java HTTP uploaders.** The crash reporter,
   `analytics2` and `rupload` paths do not pass through the native guard chain
   **[read]**, so `telemetry_state=off` does not stop them. The crash-reporter
   leak is a separate concern with its own module (see "Scope" below).

> **Update, 2027-01-01:** the native daemon observes the key live:
> `TelemetrySettingsManager::syncSettings` registers an observer on
> `telemetry_state` and `onSettingChange` re-reads it
> (`meta-native/bin_telemetry/part001.c`, `001544c0` and `00154be0`) **[read]**.
> So any later write of `on` takes effect without a reboot. The module now
> re-checks every minute (v2).

---

## 1. Where `telemetry_state` is READ

### 1a. Java consent reader — fail-open (the confirmation isaac asked for)

`com.oculus.unifiedtelemetry.unifiedlogging.utils.SettingsManager`
(bundled into several apps; identical copies in `com.oculus.ocms`,
`com.oculus.horizon`, `com.oculus.socialplatform`). Citing the `com.oculus.ocms`
copy:

`meta-apps/com.oculus.ocms/decompiled/sources/com/oculus/unifiedtelemetry/unifiedlogging/utils/SettingsManager.java`

- **L24** `public static final String DEFAULT_TELEMETRY_STATE = TelemetryState.ON.getState();`
  — the default is **ON**. **[read]**
- **L79–81** `enum TelemetryState { OFF("off"), ON("on") }` — the stored value is
  the literal string `off` or `on`. **[read]**
- **L89–96** `fromString(String str, TelemetryState fallback)` returns `fallback`
  when `str` matches neither `"on"` nor `"off"` (case-insensitive). **[read]**
- **L49 / L113** both call
  `fromString(getString("telemetry_state", DEFAULT_TELEMETRY_STATE), TelemetryState.ON)`
  — i.e. **missing value → `DEFAULT_TELEMETRY_STATE` (ON); unparseable value →
  the explicit fallback `ON`**. Both failure modes resolve to **ON**. **[read]**
- **L110** registers a live settings observer on `"telemetry_state"`, so a value
  changed while the app is running is picked up without a restart. **[read]**

Net: **the pipe is live unless the value is explicitly the string `off`.** A
blank, deleted, or garbled value reads as ON.

### 1b. Native guard — the enforcement point

`lib64_libtelemetryprocessor.so`:
- `TelemetryStateGuard` @ `0x00143bd0`
  (`meta-native/lib64_libtelemetryprocessor.so/part001.c:22802`), registered
  under the string tag `telemetry_state_guard`
  (`part001.c:22835`). **[read]**
- It is the last link in the `bin_telemetry` daemon guard chain
  (AccountCheckpoint → DynamicTelemetry → RateLimiter → EventFilter →
  **TelemetryStateGuard**) documented in
  [`telemetry-audit-gaps-2026-12-29.md`](telemetry-audit-gaps-2026-12-29.md);
  events are dropped when `telemetry_state != "on"`. **[read]**
- Shared pipe: `perfstream` (device-health metrics) and `com.oculus.statscollector`
  (statsd atom bridge) hand their events to the same native handler, so
  `telemetry_state=off` covers them too — neither has an endpoint of its own
  **[read / inferred, shared path]**.

### 1c. Other readers (not the enforcement path)

- `com.oculus.os.SettingsManager`
  (`meta-apps/framework/oculus-system-services/...` and
  `meta-apps/framework/com.oculus.os.platform/...`) — the framework wrapper the
  unified-telemetry reader calls through. **[read]**
- `TelemetryStateMonitor` / `TelemetryStateMonitorAutoProvider` (same
  unifiedtelemetry package) — cache the value and emit `os_update_*` events. **[read]**
- `GraphQLHWMOculusOSConfigTelemetryState` (in `com.oculus.ocms`,
  `com.oculus.systemux`, `com.oculus.horizon`) — the **managed-device (Quest for
  Business)** server config enum; this is the business-fleet remote switch, not
  a per-event gate. **[read]**

## 2. Where `telemetry_state` is WRITTEN

- **The store**: the `oculuspreferences` / PreferencesService key-value store
  (SQLite under `/data`), backed by `settingsserver` (`class core`) /
  `libpreferencesservice.so` (`research/meta-os/map/native.md`,
  `research/meta-os/lineageos-meta-vr-stack.md`). **[read]**
- **Writer tooling**: `oculuspreferences --setc telemetry_state off` (needs
  root) — the active-user form that matches the `--getc` read used on the
  headset on 2026-12-01. **[device, read-only getc]** Meta's own Settings >
  Privacy page writes the same key. **[read, spec 10]**
- **Confirmed on-device read (2026-12-01)**: with root, `oculuspreferences --getc`
  returned `telemetry_state` = `"on"` on the maintainer's headset, alongside
  `non_essential_data_opted_in_value=false`, `browser_analytics_opted_in_value=true`,
  `crash_reports_enabled=false`. **[device]**
- **Not yet verified on-device**: that `--setc telemetry_state off` reads back as
  the string `off` and is honoured by the daemon (spec 10 headset check 1 was
  never run). The module logs the read-back so this is captured on first boot.

## 3. Scope — what this lever does and does not stop

| Path | Gated by `telemetry_state=off`? | Evidence |
| --- | --- | --- |
| Native unified-telemetry events (`bin_telemetry` → `graph.facebook.com/pigeon_nest`) | **Yes** | TelemetryStateGuard drops when ≠ "on" **[read]** |
| `perfstream` device-health metrics | **Yes** (same native handler) | shared pipe **[read/inferred]** |
| `statscollector` / statsd atom bridge | **Yes** (same native handler, no own endpoint) | `telemetry-audit-gaps-part2` **[read]** |
| Native crash reporter (`reliability_event_log_upload`) | **No** | separate Java/native HTTP path, no consent key in its schema **[read]** — own module (item 1) |
| `metacam` abuse-capture binder | **No** | exported binder, unrelated to telemetry **[read]** — own module (item 2) |
| Facebook `analytics2` (Store/Horizon), `rupload` | **No** | separate uploaders, not on the native pipe **[read]** |

This module is deliberately **single-concern** (only `telemetry_state`) so it can
be compared and consolidated later with the crash-reporter and metacam modules
(isaac 2026-12-29). It is a sibling of
[`../meta-os/antipiracy-devmode-guard/`](../meta-os/antipiracy-devmode-guard/),
which uses the same removable-module pattern for the adb kill switch.

## 4. Item-4 confirmations (the three "needs a headset pull" unknowns)

From isaac's live `ps`/meminfo dump (2026-12-29) these are **confirmed RUNNING**
on the headset, which answers the "do `traced`/`statsd` actually run" question —
**yes, they run**: **[device]**

| Process | PID (12-29 dump) |
| --- | --- |
| `telemetry` | 927 |
| `vendor.oculus.hardware.telemetry@1.0-service` (telemetry HAL) | 611 |
| `statsd` | 924 |
| `traced` | 3908 |
| `traced_probes` | 3909 |
| `perfstream` | 920 |
| `incidentd` | 900 |

What `telemetry_state=off` reaches, given they are running:
- `telemetry` (the `bin_telemetry` daemon) and `perfstream`: **gated** by the
  native guard chain above — `off` stops their output. **[read]**
- `statsd` / `incidentd` / `traced` / `traced_probes`: these are AOSP/Perfetto
  daemons. `statscollector` bridges statsd atoms onto the Meta native pipe (so
  `off` stops that forwarding), but whether `traced`/`statsd`'s own paths ship
  anything off-device is **[not read]** — the daemon bodies are not in this repo.
  The read-only pulls below get their binaries for analysis.
- `vendor.oculus.hardware.telemetry@1.0-service` (the HAL): body **[not read]**;
  the pull below gets it for Ghidra.

### Read-only commands for isaac (pull the two remaining unknown bodies)

Run each block yourself and paste the output; this thread writes nothing to the
device. The first block only lists/inspects; the pull writes the binaries to a
folder you pick on the PC, not to the headset.

```sh
cd E:\Projects\quest1-root-project\tools\platform-tools
# 1. Telemetry HAL + the Perfetto/statsd daemons: locate and confirm
.\adb -s 1PASH9A44Q9415 shell ls -l /vendor/bin/hw/vendor.oculus.hardware.telemetry@1.0-service
.\adb -s 1PASH9A44Q9415 shell ls -l /system/bin/traced /system/bin/traced_probes /system/bin/statsd /system/bin/incidentd
.\adb -s 1PASH9A44Q9415 shell getprop | findstr /I "traced perfetto telemetry"
```

```sh
cd E:\Projects\quest1-root-project\tools\platform-tools
# 2. Pull the telemetry HAL binary body for decompile (choose/confirm the dest folder first)
.\adb -s 1PASH9A44Q9415 pull /vendor/bin/hw/vendor.oculus.hardware.telemetry@1.0-service E:\Projects\quest1-root-project\meta-apps\native-pull\
```

The third item-4 unknown — the **native crash library** body
(`libovr_crashreporter_remote.so` / `ovr_crashreporter` / `ovr_crashuploader64`)
— belongs to the crash-reporter concern (item 1); its pull commands live with
that module so the two stay separable. It is **not** gated by `telemetry_state`,
so it is out of scope here by design.

---

*Method note: `meta-native/*/functions-index.tsv` lists each function's address,
name, size and referenced string literals — grep it for a symbol instead of
reading every `part001.c`.*
