# Crash-Reporter Upload Block

A removable Magisk module for a rooted owner's own Quest 1. It stops Meta's
native **CrashReporterService** from uploading crash/reliability reports, which
it does **regardless of the crash-reports toggle** (the toggle writes
`crash_reports_enabled`; the uploader's own config has no consent key — see the
map below). Owner-local only: nothing is copied or redistributed, and no false
status is sent to Meta's servers.

Full decomp map, evidence, block-point ranking and the headset-pull commands:
[`../../crashreporter-upload-map.md`](../../crashreporter-upload-map.md).

## What it does

Ships a systemless `/system/etc/hosts` overlay that redirects
**`b-www.facebook.com`** (the crash upload host,
`/mobile/reliability_event_log_upload/`) to `127.0.0.1`. The HTTPS POST then
fails closed; crash reports rotate out of the on-device cap (25) and never leave.

- The crash daemons (`ovr_crashreporter`, `ovr_crashuploader64`) **keep running**
  — only the upload endpoint is unreachable. No init respawn risk, no boot risk.
- The same host carries `com.oculus.presence`'s **lacrima** error reports, so
  those are blocked too (both are crash/error telemetry).
- It does **not** touch `graph.facebook.com` (main telemetry — that is the
  telemetry_state module's job), nor `graph.oculus.com` /
  `graph.facebook-hardware.com` (functional/account/device-auth hosts).

### Not included (on purpose)

- **`www.facebook.com`** crash path (`firsttimenux`,
  `/mobile/generic_android_crash_logs`) — that host also carries login/
  connectivity traffic, so it is left commented out in `system/etc/hosts` as
  opt-in.
- **Disabling the crash init services at source** (stronger: kills *collection*,
  not just upload). Not shipped blind because the service names and their
  defining `.rc` file are not in the decomp. Run command (2) in the map's §4 to
  pull the `.rc`; a correct `disabled` init overlay can then be added here.

## Install (owner runs every step; nothing here writes to the device)

This module writes to `/system/etc/hosts`, so **first confirm the current hosts
file is stock** with command (3) in the map's §4 — if it already has custom
entries, add them to `system/etc/hosts` here before installing so they are
preserved.

Two ways, both as root on the headset:

**A. Magisk zip** — zip this folder's contents (`module.prop`, `customize.sh`,
`system/`) and flash in the Magisk app. `customize.sh` sets perms; reboot to apply.

**B. Manual** — push this folder to `/sdcard/crashreporter-upload-block` and run
`install.sh` as root (it assembles the module under `/data/adb/modules` and does
**not** reboot).

## Verify (after a reboot — warn: this is a reboot)

Enabling the overlay needs **one reboot**. After it:

```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 shell "cat /system/etc/hosts | grep facebook; echo ---; ping -c1 b-www.facebook.com"
```
`b-www.facebook.com` should resolve to `127.0.0.1`. A packet capture after a
forced crash should show no POST leaving to that host.

## Remove

Delete `/data/adb/modules/crashreporter_upload_block` (or toggle it off in the
Magisk app) and reboot. The original `/system/etc/hosts` returns; nothing of the
module remains.

## Scope / consolidation

This is one of a per-target family (crash reporter, metacam, telemetry_state)
isaac asked to build separately, then compare and consolidate. It is kept
self-contained for that reason. Note recorded in the map: `pm disable` (named in
the brief) does not apply here because the uploader is a native init daemon, not
an Android package — the metacam/telemetry_state modules face Android
components/settings and can use their own levers.
