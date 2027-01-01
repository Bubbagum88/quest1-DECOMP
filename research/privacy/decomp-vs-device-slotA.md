# Decomp vs. device: ground-truthing the privacy maps on stock slot A

Date opened: 2026-12-30. Device: isaac's Quest 1, **stock slot A**, Meta v50,
serial `1PASH9A44Q9415`, attached to his desktop. Purpose: take every claim our
read-only decomp audits made about Meta's data collection / remote control and
**confirm or refute it against the live running system**, so the maps are
grounded in device fact and not only source reading.

## How to use this doc

- **Every command here is read-only** (`getprop`, `settings get`, `ls`, `cat`,
  `ps`, `dumpsys`, `pm path`, and `adb pull` to the PC). Nothing writes to the
  headset, disables a package, changes a setting, or reboots. Write-only /
  reboot checks that would close a gap are listed under **§Out of scope
  (needs a write or reboot)** and are *not* handed over this session.
- **isaac runs each block himself.** This thread hands one block at a time,
  waits for the pasted output, records the result in the "Result" line, then
  hands the next. (Project standing rule: no autonomous device actions.)
- Each block starts with its `cd`. PowerShell uses `.\adb`. Pulled Meta
  binaries stay in a local-only folder isaac picks — never committed to this
  public repo.
- Connect preamble (run once; wireless first, USB fallback):
  ```
  cd E:\Projects\quest1-root-project\tools\platform-tools
  .\adb connect 192.168.1.95:5555
  ```
  If that is refused, plug in USB and use `-s 1PASH9A44Q9415` in place of
  `-s 192.168.1.95:5555` on every line below.

Verification levels used below: **[source]** = read from decomp only;
**[device-confirmed]** / **[device-refuted]** once run here; **[needs Ghidra]** =
the final answer needs a pulled binary (pull is read-only; the analysis is a
later desk task).

---

## Priority 1 — the high-impact unresolved claims

### P1-a. Assistant endpoint backdoor is *currently* pointed at Meta (not hijacked) — F1

**Claim (hidden-telemetry §F1):** `AssistantVRShellActivity` is exported with no
permission guard and writes `overrideServerEndpoint` into the assistant's default
prefs; any local app or `adb am start` can persistently repoint the voice backend.
The decomp cannot say whether an override is *set right now* on this device.

**Why it matters:** if an override is already present, the voice backend is
pointed somewhere other than Meta's default — the single most important live
state to read. Default/empty = backdoor present but unused.

Command:
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 shell su -c 'cat /data/data/com.oculus.assistant/shared_prefs/*default*.xml 2>/dev/null | grep -i overrideServerEndpoint'
.\adb -s 192.168.1.95:5555 shell su -c 'ls -la /data/data/com.oculus.assistant/shared_prefs/ 2>/dev/null'
```
- **Confirmed-benign** if the grep returns nothing (key absent) — backdoor exists
  in code but is unused; default endpoint in effect.
- **Flag** if it returns `overrideServerEndpoint` with any value — note the value
  verbatim; a non-Meta/localhost value means the voice backend is actively
  repointed.
- Second line lists the pref files so we know the exact filename if the glob
  misses.

**Result (2026-12-30, slot A):** Root grant works; `connect` already up. The
`*default*.xml` grep returned **nothing** — but the pref dir contains **no file
named `*default*`**; the real Android default-prefs file is
`com.oculus.assistant_preferences.xml` (210 B, the `<pkg>_preferences.xml` that
`getDefaultSharedPreferences` uses). Files present:
`AssistantServiceConfig.xml` (373 B, written 21:11 today),
`DeviceConfigCache.xml` (112 KB), `assistant_config.xml` (12 KB),
`com.oculus.assistant_preferences.xml` (210 B). The glob missed the right file —
re-checked over USB on 2026-12-31 (below).

**Result (2026-12-31, slot A): [device-confirmed] no override set.** A recursive
grep for `overrideServerEndpoint` across all of the assistant's `shared_prefs/`
returned nothing. `com.oculus.assistant_preferences.xml` holds two keys only:
`device_sid` (value not recorded here) and
`assistant_keyboard_fl_user_opted_in_setting=false`. F1 stays a code-level
weakness; it was not in use on this device at the time of the read.

### P1-b. `telemetry_state` current value + what the consent gate actually covers

**Claim (telemetry-state-map §1–3):** `telemetry_state` gates the native
unified-telemetry pipe (`bin_telemetry` → `graph.facebook.com/pigeon_nest`),
`perfstream`, and the `statscollector` statsd bridge — but **not** the native
crash reporter, `metacam`, or Facebook `analytics2`. On 2026-12-01 a root read
returned `telemetry_state="on"`, `non_essential_data_opted_in_value=false`,
`browser_analytics_opted_in_value=true`, `crash_reports_enabled=false`.

**Why it matters:** this is the consent lever. We re-read it to confirm the
12-01 values still hold on slot A and to ground the "off doesn't stop crash
upload" claim in the live crash toggle.

Command:
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 shell su -c 'oculuspreferences --getc telemetry_state'
.\adb -s 192.168.1.95:5555 shell su -c 'oculuspreferences --getc non_essential_data_opted_in_value'
.\adb -s 192.168.1.95:5555 shell su -c 'oculuspreferences --getc browser_analytics_opted_in_value'
.\adb -s 192.168.1.95:5555 shell su -c 'oculuspreferences --getc crash_reports_enabled'
```
- **Confirmed** if the four read back as `on / false / true / false` (matches
  12-01). Any change is itself a finding — record the new values.
- Note: proving `telemetry_state=off` is actually *honoured* by the daemon needs
  a write + packet capture (see §Out of scope); this block only reads current
  state.

**Result (2026-12-31, slot A): [device-confirmed] unchanged from 12-01.**
`telemetry_state="on"`, `non_essential_data_opted_in_value=false`,
`browser_analytics_opted_in_value=true`, `crash_reports_enabled=false`.
So the native telemetry gate is currently open. Whether `off` is honoured, and
whether the crash uploader ignores its toggle, are still untested.

### P1-c. Hardware serial + android_id are readable (the NetworkHeaders stamp source)

**Claim (egress-map-stage2 §A / meta-egress-map):** `NetworkHeaders.getHeaderMap`
stamps `X-OC-Selected-Headset-Serial` (`Build.getSerial`) and `X-ANDROID-ID` on
every request from 8 system apps, even signed out. The decomp proves the stamping
code; the device read proves the values exist and are populated (so the stamp is
non-empty on this hardware).

Command:
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 shell getprop ro.boot.serialno
.\adb -s 192.168.1.95:5555 shell settings get secure android_id
```
- **Confirmed** if both return non-empty values (serial should match
  `1PASH9A44Q9415`; android_id a 16-hex id). Confirms the stamp has real data to
  attach.
- **Refuted/weaker** if either is empty or `null` on this build.

**Result:** _(pending)_

### P1-d. Native crash uploader exists and the crash toggle is independent of it

**Claim (crashreporter-upload-map):** a native daemon (`ovr_crashreporter` /
`ovr_crashuploader64`, `libovr_crashreporter*.so`) POSTs crash reports to
`crash-reporter-url` over TLS; `crash_reports_enabled` is **not** in the upload
schema, so the daemon may upload regardless of the user toggle. Whether the
*body* checks the toggle is **[needs Ghidra]**.

**Why it matters:** this is the "the consent lever doesn't stop crash upload"
claim. Device read confirms the binaries exist and their exact paths (so a block
module can target them) and the current hosts state (so the shipped
`b-www.facebook.com` host block is based on real state).

Command:
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 shell "ls -l /system/bin/ovr_crashreporter* /system/bin/ovr_crashuploader* 2>/dev/null; echo ---; ls -l /system/bin/*crash* /system_ext/bin/*crash* 2>/dev/null; echo ---; ps -A | grep -i crash"
.\adb -s 192.168.1.95:5555 shell su -c 'find /system /system_ext /vendor -name "libovr_crashreporter*.so" 2>/dev/null'
.\adb -s 192.168.1.95:5555 shell "ls -l /system/etc/hosts; echo ---; cat /system/etc/hosts; echo ---; ls -l /data/adb/modules/hosts 2>/dev/null"
```
- **Confirmed** if the crash binaries exist at the mapped paths and (optionally)
  show in `ps`. Record exact paths/names — they feed the block module and the
  Ghidra pull.
- The hosts block tells us whether the PR #127 `b-www.facebook.com` overlay is
  present and whether anything custom is already there.
- Pulling the binary for the toggle answer is a read-only pull (§P3-a), analysis
  later.

**Result:** _(pending)_

---

## Priority 2 — remote-control & egress surfaces, live state

### P2-a. FBNS remote-control channel is present (the push → wipe/disable/launch path) — F2

**Claim (hidden-telemetry §F2 / remote-control-map):** Horizon's FBNS handlers
(`OculusFbnsCallbackReceiver` / `NotificationReceiver`, `PlatformPushHandler`
`oc_core_app_data`) are the entry point for remote `app_install/uninstall/start`
and `remote_wipe/disable_developer_mode/remote_removal/refresh_users`, over
`mqtt-mini.facebook.com`. Live trigger UNCONFIRMED; we confirm the receivers are
registered and enabled on this device.

Command:
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 shell su -c 'dumpsys package com.oculus.horizon | grep -iE "Fbns|NotificationReceiver|PlatformPush"'
.\adb -s 192.168.1.95:5555 shell su -c 'dumpsys package com.oculus.appsafety | grep -iE "RemoteRemoval|receiver"'
```
- **Confirmed** if the receivers appear and are enabled (not
  `DISABLED_USER`/`disabled`). That verifies the control channel's entry points
  are live — the choke points a block module would target.
- **Refuted/mitigated** if any already shows disabled.

**Result:** _(pending)_

### P2-b. Device-admin / companion remote-control is (in)active on an owner device

**Claim (remote-control-map §13.4):** whether an accountless / self-owned headset
has a live device entId/token so the DEV-token remote-control poll paths can fire
is untested — needs on-device `dumpsys`, not decomp. Also whether a device-admin
(companion) policy is active.

Command:
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 shell dumpsys device_policy
.\adb -s 192.168.1.95:5555 shell su -c 'dumpsys package com.oculus.companion.server | grep -iE "admin|DeviceAdmin" '
```
- **Confirmed-benign** if `dumpsys device_policy` shows no active admin owner for
  Meta's companion (no enforced policy) — the fleet/companion remote path is not
  armed on this device.
- **Flag** if a device/profile owner or active admin is present — record it.

**Result:** _(pending)_

### P2-c. OCMS Wi-Fi positioning (nearby-AP BSSID harvest) live state — G4

**Claim (meta-egress-map / telemetry-audit-gaps-part2):** OCMS
`OcmsWpsWifiSignalProvider` scans the Wi-Fi radio, collects every nearby AP's
BSSID, and `LocationService` uploads it to Meta "Ursa"; gated by a GK + account.
Device read confirms whether the location path/mode is live.

Command:
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 shell dumpsys location | findstr /I "ocms network fused ursa"
.\adb -s 192.168.1.95:5555 shell settings get secure location_mode
```
- Record `location_mode` (0 = off) and whether OCMS/Ursa providers appear in
  `dumpsys location`. **Confirmed-active** if an OCMS network provider is
  registered and location_mode ≠ 0; **inert** if location is off / no OCMS
  provider listed.

**Result:** _(pending)_

### P2-d. Native telemetry/Perfetto daemons running + spool — G1/G6 (partly done 12-29)

**Claim (telemetry-state-map §4):** from isaac's 12-29 `ps` dump, `telemetry`
(927), telemetry HAL (611), `statsd` (924), `traced` (3908), `traced_probes`
(3909), `perfstream` (920), `incidentd` (900) are all **confirmed running**. Open:
the HAL/daemon *bodies* and the unified-telemetry spool contents.

Command:
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 shell "ls -l /vendor/bin/hw/vendor.oculus.hardware.telemetry@1.0-service; echo ---; ls -l /system/bin/traced /system/bin/traced_probes /system/bin/statsd /system/bin/incidentd"
.\adb -s 192.168.1.95:5555 shell getprop | findstr /I "traced perfetto telemetry"
.\adb -s 192.168.1.95:5555 shell su -c 'pm path com.oculus.unifiedtelemetry; ls -la /data/data/com.oculus.unifiedtelemetry/ 2>/dev/null'
```
- **Confirmed** if the binaries exist at the mapped paths and the props show the
  expected trace/telemetry state. Re-confirms the running set and locates the
  bodies for pull. `com.oculus.unifiedtelemetry` is noted **not installed on
  v50** in [[v50-full-decomp]] — expect `pm path` to return nothing, which
  **confirms** that negative.

**Result:** _(pending)_

### P2-e. Spatial-anchor cloud-upload gate live flags — G3

**Claim (perception-upload-audit):** perception/SLAM is local-only; the only
off-device path is cloud spatial anchors, gated by a user cloud pref and/or a
server flag. Device read of the live flags.

Command:
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 shell su -c 'settings list secure | grep -iE "anchor_persistence_cloud|vps_upload|spatial_anchor_cloud"'
.\adb -s 192.168.1.95:5555 shell ps -A | findstr /I spatial_persistence
```
- Record the flag values. **Confirmed-inert** if the cloud-anchor settings are
  absent/0 and no spatial-persistence service is running; **flag** if a cloud
  upload pref is on.

**Result:** _(pending)_

---

## Priority 3 — read-only binary pulls (for later Ghidra; pull is read-only)

These are the "the answer needs the native body" items. The **pull** is
read-only and safe; the decompile/analysis is a later desk task. Pull into a
**local-only** folder isaac chooses (example path shown) — never commit Meta
binaries to this public repo.

### P3-a. Crash daemon body (settles P1-d: does it honour `crash_reports_enabled`)
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 pull /system/bin/ovr_crashuploader64 E:\Projects\quest1-root-project\meta-apps\_pulled\
.\adb -s 192.168.1.95:5555 pull /system/bin/ovr_crashreporter E:\Projects\quest1-root-project\meta-apps\_pulled\
```
(Adjust names to whatever P1-d block (1) actually listed.)

### P3-b. Telemetry HAL body (settles P2-d: what the HAL uploads)
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 pull /vendor/bin/hw/vendor.oculus.hardware.telemetry@1.0-service E:\Projects\quest1-root-project\meta-apps\native-pull\
```

### P3-c. Assistant / websafety / wearable-location paths (settles G5 body traces)
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 192.168.1.95:5555 shell pm path com.oculus.assistant com.oculus.websafety com.facebook.wearable.system.location.service
```
Then pull each listed APK/lib to the local-only folder for jadx/Ghidra.

---

## Negative claims to re-confirm (reassuring findings)

- **`bodyapiservice` has no INTERNET** (raw pose stays local):
  `.\adb -s 192.168.1.95:5555 shell dumpsys package com.oculus.bodyapiservice | findstr /I INTERNET` → **confirmed** if INTERNET is absent from granted permissions.
- **`com.oculus.unifiedtelemetry` not installed on v50** — see P2-d (`pm path`
  returns nothing).

---

## Out of scope this session (needs a write or a reboot — listed, not handed over)

These would close remaining gaps but violate the read-only / no-device-write
rule, so they are **documented, not run** here:

- Writing `oculuspreferences --setc telemetry_state off` and reading it back /
  packet-capturing `graph.facebook.com` to prove the daemon honours it (P1-b).
- Forcing a crash of any app + packet capture to `b-www.facebook.com` with
  `crash_reports_enabled=false` to prove the crash daemon uploads regardless
  (P1-d / crashreporter §4(5)).
- Any `pm disable`, settings change, hosts write, or module install (the
  mitigations in the maps) — those are owner mitigations, not verification.
- Any reboot (warn first, per standing rule).

A TLS-intercept capture is the one non-write way to settle the "honoured?"
questions without a binary pull; if isaac wants to run one it's observe-only, but
it needs a proxy/cert setup, so it's noted separately rather than handed as a
one-line adb block.

---

## Run order (highest value first)

1. **P1-a** assistant override current state
2. **P1-b** telemetry_state + consent keys current values
3. **P1-c** serial + android_id populated
4. **P1-d** crash binaries exist + hosts state
5. **P2-a** FBNS/removal receivers live
6. **P2-b** device-admin/companion inactive
7. **P2-c** OCMS location live state
8. **P2-d** telemetry daemons + spool
9. **P2-e** spatial-anchor cloud flags
10. **P3-a/b/c** read-only pulls for the Ghidra items

Results are recorded inline above as each block comes back.
