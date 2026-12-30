# Crash-reporter upload path — map and block points

Date: 2026-12-29. Read-only decomp read; **nothing was run on a headset.** Source:
this repo (`meta-native/` Ghidra C, `meta-apps/` jadx Java), firmware
`user-49845030443200410` (v50). This is the per-target map for the removable
module in [`modules/crashreporter-upload-block/`](modules/crashreporter-upload-block/).

It extends, and does not repeat, the two data-collection audits:
[`telemetry-audit-gaps-2026-12-29.md`](telemetry-audit-gaps-2026-12-29.md) §1c
and [`meta-decomp-data-collection-audit-2026-12-18.md`](../../../../mnt/project-files/audits/meta-decomp-data-collection-audit-2026-12-18.md)
(Java `ErrorReporter`, no consent check). Tags: **[read]** seen in decompiled
code (path:line cited); **[inferred]** follows from code, not directly seen;
**[not read]** the body is not in this repo.

---

## 1. Why this is the real leak

The user-facing toggle (Settings → the crash/diagnostics switch) writes the
preference **`crash_reports_enabled`** (default **false**). That key is defined
**only** in the *legacy* preferences schema `oculus.preferences.service.legacy`
(`meta-native/lib64_libpreferencesservice.so/part001.c:9885`, scope user), and
its readers are **[read]**:

- `com.oculus.companion.server` — `CompanionServer.java:2881`, `Telemetry.java:114`
- `com.oculus.vrshell` debug tab — `DeviceTab.java:143`
  (`preferencesManager.getBoolean("crash_reports_enabled")`)

The thing that actually uploads crashes is the native **CrashReporterService**.
Its own preference schema (`part001.c:13772`, `packageName: "CrashReporterService"`)
has **eight keys and no consent/enabled key** **[read]**:

| key | default |
|---|---|
| `crash-reporter-url` | `https://b-www.facebook.com/mobile/reliability_event_log_upload/` |
| `crash-reporter-upload-cert-verify-peer` | `true` |
| `crash-reporter-upload-to-server-retry-time-delay` | `3600` (1 h) |
| `crash-reporter-upload-delay-until-check-for-crashes-after-boot` | `30` |
| `crash-reporter-max-number-of-crashes-in-report-dir` | `25` |
| `crash-reporter-user-agent` | `oculus/os` |
| `crash-reporter-key-value-version` | `0` |
| `crash-reporter-local-build-enable` | `false` |

`crash_reports_enabled` is **not referenced in this schema**, and there is no
`crash-reporter-enabled`. So from the config alone, the daemon's uploads are not
gated by the user's toggle. Whether the daemon *body* checks `crash_reports_enabled`
or `telemetry_state` at runtime is **[not read]** — the daemon binaries are not in
this repo (confirmation commands in §4). This is the open question the headset
read answers; the config schema giving it no gate is the concern.

## 2. The upload path (as far as the decomp allows)

```
  native crash  ──▶  crash report dir            ──▶  CrashReporterService daemon
  (any process)      (on-device, capped at 25)        (ovr_crashreporter / *uploader64)
                                                              │  HTTPS POST, cert-verify on
                                                              ▼
                               https://b-www.facebook.com/mobile/reliability_event_log_upload/
```

- **Collector → disk**: a crash writes a report into the crash dir; the daemon
  wakes `crash-reporter-upload-delay-until-check-for-crashes-after-boot` = 30 s
  after boot and retries failed uploads every `…retry-time-delay` = 3600 s **[read, from config]**.
- **Daemon → network**: POST to `crash-reporter-url` over TLS (`…cert-verify-peer`
  = true) **[read, from config]**. The POST code itself is **[not read]**.
- **Running now** (isaac's live `ps` 12-29): `ovr_crashreporter` (pid 913),
  `ovr_crashreporter64`, `ovr_crashuploader64` are all up. These are **native
  init services, not Android package services** — so `pm disable` does **not**
  apply to them (see §3).

### What else rides on `b-www.facebook.com`

The upload **host** `b-www.facebook.com` is **not functional** — it carries
crash/reliability/error telemetry only, per the audits:

- native **CrashReporterService** → `/mobile/reliability_event_log_upload/` (this leak) **[read]**
- `com.oculus.presence` **lacrima** error reporting → `b-www.facebook.com`, SSL-pinned
  (`telemetry-audit-gaps-2026-12-29.md` §2d) **[read]**

It is **separate** from the main telemetry host `graph.facebook.com/pigeon_nest`
(that one *is* gated by `telemetry_state` — the telemetry_state module's job) and
from the functional hosts `graph.oculus.com`, `graph.facebook-hardware.com`
(device-auth), which stay reachable. A different crash path,
`www.facebook.com/mobile/generic_android_crash_logs`, is used by
`com.oculus.firsttimenux` `ErrorReporter.java:27` **[read]** — a separate host,
optional to block (§3, note).

## 3. Block points (clean, reversible, owner-local — no server spoofing)

Ranked by cleanliness/safety for a rooted owner. All ship only our own
files and all revert fully by removing the module.

1. **Host block of the upload host (PRIMARY — shipped).** Redirect
   `b-www.facebook.com` to `127.0.0.1` with a systemless hosts overlay. Bionic's
   resolver honours `/system/etc/hosts` for native uploaders too, so the POST
   never leaves (TLS fails closed; crashes rotate out of the 25-cap dir). **No
   init respawn risk, no boot risk** — the daemons keep running, they just can't
   reach the endpoint. This is the module's default. Catches the presence lacrima
   path on the same host as a bonus. Does **not** touch `graph.facebook.com`
   telemetry or any functional host.
   - *Note:* to also block firsttimenux's crash path, add `www.facebook.com` —
     **but** that host is used by more than crash (login/connectivity touch
     facebook.com family), so it is left **off by default** and called out in the
     module README as opt-in.

2. **Disable the crash init services at source (OPTIONAL stage 2 — pending headset read).**
   Stop `ovr_crashreporter` / `ovr_crashreporter64` / `ovr_crashuploader64` from
   starting. Because they are **init services**, the clean removable way is an
   init `.rc` overlay that marks them `disabled` (not deleting the binary — a
   missing exec can make init respawn-loop). We do **not** ship this blind: the
   service names and their defining `.rc` file are **[not read]** (not in repo).
   §4 command 2 pulls that `.rc` so a correct `disabled` override can be written
   and added to the module later. This kills *collection*, not just upload.

3. **Redirect the `crash-reporter-url` preference to localhost (NOT shipped).**
   Would need a persistent write into the preferences store (not a clean overlay)
   and the daemon may re-seed the default. Rejected in favour of (1).

`pm disable` — named in the brief — is **not usable here**: the uploader is a
native init daemon, not an installable package/component. Recorded so the
metacam/telemetry_state modules (which *do* face Android components/settings)
can each pick the right lever when isaac consolidates the three.

## 4. Read-only headset commands to confirm the crash library (item-4 fold-in)

**Owner runs these; this thread writes nothing to the device.** PowerShell in the
platform-tools folder; each block starts with its `cd`. These are all read-only
(`ls`, `cat`, `ps`, `pull`) — no `reboot`, no writes.

**(1) Confirm the crash binaries exist and their exact paths** (also tells stage-2
which service names to disable):
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 shell "ls -l /system/bin/ovr_crashreporter* /system/bin/ovr_crashuploader* 2>/dev/null; echo ---; ls -l /system/bin/*crash* /system_ext/bin/*crash* 2>/dev/null; echo ---; ps -A | grep -i crash"
```

**(2) Find where they are defined as init services** (so a correct `disabled`
override can be written for stage 2):
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 shell "grep -rl -i crash /system/etc/init /vendor/etc/init /odm/etc/init 2>/dev/null"
```
Then `cat` whichever file(s) it lists, e.g.:
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 shell "cat /system/etc/init/<file-from-above>.rc"
```

**(3) Confirm the current hosts state before enabling the module** (so the module
preserves anything custom; stock is just the two localhost lines):
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 shell "ls -l /system/etc/hosts; echo ---; cat /system/etc/hosts; echo ---; ls -l /data/adb/modules/hosts 2>/dev/null"
```

**(4) Pull the crash daemon for Ghidra** (to verify whether the body checks
`crash_reports_enabled` / `telemetry_state` — settles the §1 open question at the
binary). Pull into a folder isaac chooses; example target shown, change as you like:
```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 pull /system/bin/ovr_crashuploader64 E:\Projects\quest1-root-project\meta-apps\_pulled\
.\adb -s 1PASH9A44Q9415 pull /system/bin/ovr_crashreporter E:\Projects\quest1-root-project\meta-apps\_pulled\
```
(If §4(1) shows different paths/names, pull those instead. Pulled Meta binaries
stay local — do not commit them to the public repo.)

**(5) Optional — prove the leak directly** (observe only): after a forced crash of
any app, a packet capture to `b-www.facebook.com` with `crash_reports_enabled`
left at its default `false` shows whether the daemon uploads regardless. The
`telemetry` service shell has `dumpEvents` / `triggerUpload` helpers for this.

## 5. Status

- Decomp map: **done (read-only, cited above).**
- The one open question — does the daemon body honour the user toggle — is
  **unverified from source**; §4(4) pulls the binary so it can be answered.
- Module: a removable systemless-hosts block of `b-www.facebook.com` ships now
  (§3 option 1); the stronger init-service disable (§3 option 2) is documented
  and waits on §4(2) so it is not shipped blind.
