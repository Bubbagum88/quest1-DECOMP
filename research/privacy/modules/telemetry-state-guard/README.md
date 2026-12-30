# Telemetry State Guard (removable Magisk module)

Holds Meta's `telemetry_state` preference explicitly **off** at every boot on a
rooted Quest 1, so the native telemetry pipe cannot silently re-open.

Why this is needed, and exactly where `telemetry_state` is read and written, is
in [`../../telemetry-state-map.md`](../../telemetry-state-map.md). Short version:
`telemetry_state` **fails open** — a missing or garbled value reads as ON
(`SettingsManager.DEFAULT_TELEMETRY_STATE = ON`, `fromString(..., ON)`), and the
native `TelemetryStateGuard` only drops events when the value is not `"on"`. So a
one-time write is not enough: a factory reset, OTA or Meta code path that clears
the value re-opens the pipe. This module re-asserts `off` each boot.

This is owner control on the maintainer's own rooted hardware: it writes only
Meta's own preference value (the one the user chose), copies nothing, and sends
nothing to any server. It is a sibling of
[`../../../meta-os/antipiracy-devmode-guard/`](../../../meta-os/antipiracy-devmode-guard/)
and uses the same removable-module pattern.

## What it covers (and what it does not)

`telemetry_state=off` gates the **native** telemetry daemon and everything on its
pipe: unified-telemetry events, `perfstream` health metrics, and the
`statscollector` statsd bridge. It does **not** stop the native crash reporter
(`reliability_event_log_upload`), `metacam`, or Facebook's `analytics2`/`rupload`
uploaders — those are separate paths with their own fixes (items 1 and 2). This
module is single-concern on purpose, so it can be compared/consolidated with the
crash-reporter and metacam modules later.

## Files

| File | Role |
| --- | --- |
| `module.prop` | Magisk module metadata |
| `service.sh` | late-boot: asserts `telemetry_state=off`, logs the read-back to `guard.log` in the module dir |
| `customize.sh` | Magisk-installer hook (sets perms; no system overlay, no whiteout) |
| `install.sh` | manual installer from a settled root shell |
| `guard.log` | created on the device at first boot (not shipped) |

No `post-fs-data.sh`: the preferences service must be up to write the value, so
the write runs after boot. See the honest limitation below.

## Install (the maintainer runs every command)

This device has two quirks that broke the anti-piracy install on 2026-12-29:
`tr` deletes the letter `r` (so never `tr -d '\r'`), and `su -c` grants the
magisk SELinux domain access for **one command only** — a chained `a && b` dies
after `a`. So push the files, then run each `su -c` step on its own line.

### 1. Push the module files (LF already; do not convert)

```sh
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 push module.prop /sdcard/telemetry-state-guard/module.prop
.\adb -s 1PASH9A44Q9415 push service.sh /sdcard/telemetry-state-guard/service.sh
```

### 2. Assemble the module (each `su -c` on its own line)

```sh
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 shell su -c "mkdir -p /data/adb/modules/telemetry_state_guard"
.\adb -s 1PASH9A44Q9415 shell su -c "cp /sdcard/telemetry-state-guard/module.prop /data/adb/modules/telemetry_state_guard/module.prop"
.\adb -s 1PASH9A44Q9415 shell su -c "cp /sdcard/telemetry-state-guard/service.sh /data/adb/modules/telemetry_state_guard/service.sh"
.\adb -s 1PASH9A44Q9415 shell su -c "chmod 0755 /data/adb/modules/telemetry_state_guard/service.sh"
.\adb -s 1PASH9A44Q9415 shell su -c "chmod 0644 /data/adb/modules/telemetry_state_guard/module.prop"
.\adb -s 1PASH9A44Q9415 shell su -c "ls -lR /data/adb/modules/telemetry_state_guard"
```

The last line should list `module.prop` (0644) and `service.sh` (0755). Nothing
is written to `telemetry_state` yet — that happens at boot.

### 3. Set it off now (optional, so you don't wait for a reboot to verify)

```sh
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 shell su -c "oculuspreferences --getc telemetry_state"
.\adb -s 1PASH9A44Q9415 shell su -c "oculuspreferences --setc telemetry_state off"
.\adb -s 1PASH9A44Q9415 shell su -c "oculuspreferences --getc telemetry_state"
```

The third line should read back `off`. If it does not, tell me the output — that
is spec 10 headset check 1, still unverified, and it would mean the store is not
honouring `--setc` (the module's `service.sh` has a `--set` fallback for that
case, but I want to see it).

### 4. Activate (reboot — I will warn you; you run it)

> **Reboot required to activate the boot service.** A reboot restarts the
> headset. On this device the Magisk app may say "root not installed" after a
> reboot — that is this fork's quirk; do **not** tap Install/Direct Install, it
> repatches boot and wipes the custom logos.

```sh
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 reboot
```

### 5. Verify after the reboot

```sh
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 shell su -c "oculuspreferences --getc telemetry_state"
.\adb -s 1PASH9A44Q9415 shell su -c "cat /data/adb/modules/telemetry_state_guard/guard.log"
```

Expect `telemetry_state` = `off` and a `guard.log` block showing `RESULT: off (ok)`.

## Undo (fully removable)

```sh
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 shell su -c "rm -rf /data/adb/modules/telemetry_state_guard"
```

Then reboot. The last value the module wrote (`off`) stays in Meta's store until
something changes it — switching it back is `oculuspreferences --setc telemetry_state on`.

## Honest limitation

`service.sh` runs **after** `sys.boot_completed`, because `oculuspreferences`
needs the preferences service up. So on a boot where the value was somehow
cleared, services that start early (`class core`, before boot completes) read the
fail-open ON for the first few seconds, until the re-assert lands. Steady state
is clean: once `off` is in the persistent store it survives reboots, so every
normal boot reads `off` from startup and the re-assert is just belt-and-braces
against a reset/OTA. The one-boot early-read window only matters on a boot that
*starts* with a cleared value. Closing that window fully would need writing the
value before `class core` starts (a post-fs-data write straight to the store),
which is fragile; I left it out rather than ship something unproven. Flag it if
you want me to try the earlier write.
