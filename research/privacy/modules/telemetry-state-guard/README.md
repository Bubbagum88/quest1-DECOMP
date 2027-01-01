# Telemetry State Guard (removable Magisk module)

Holds Meta's `telemetry_state` preference **off** on a rooted Quest 1: sets it
at boot and re-checks every minute (v2).

Read and write sites are in
[`../../telemetry-state-map.md`](../../telemetry-state-map.md).

- **What "fails open" means** (corrected 2026-12-31,
  [citations](../../v50-findings-citations.md) §1): only the **Java** reader
  treats a missing or garbled value as ON. The native settings manager falls back
  to OFF and passes events only on `"on"`.
- **Why a boot-time write is not enough:** the native daemon observes the key and
  applies a change at once, so anything writing `on` later would take effect
  until the next boot. The headset read `on` on 2026-12-01. No specific Meta
  writer has been identified; the log records the time of each flip so one can
  be found.
- **Cost:** you cannot switch telemetry on from Meta's Settings while the module
  is installed (it reverts within a minute). A flip can last up to a minute.

This is owner control on the maintainer's own rooted hardware: it writes only
Meta's own preference value (the one the user chose), copies nothing, and sends
nothing to any server. It is a sibling of
[`../../../meta-os/antipiracy-devmode-guard/`](../../../meta-os/antipiracy-devmode-guard/)
and uses the same removable-module pattern.

## What it covers (and what it does not)

`telemetry_state=off` gates the **native** telemetry daemon and everything on its
pipe: unified-telemetry events, `perfstream` health metrics, and the
`statscollector` statsd bridge. It does **not** stop the native crash reporter
(`reliability_event_log_upload`), abuse-report capture, or Facebook's `analytics2`/`rupload`
uploaders — those are separate paths with their own fixes (items 1 and 2). This
module is single-concern on purpose, so it can be compared/consolidated with the
crash-reporter and metacam modules later.

## Files

| File | Role |
| --- | --- |
| `module.prop` | Magisk module metadata |
| `service.sh` | sets `off`, then re-checks every minute; logs changes to `guard.log` |
| `customize.sh` | Magisk installer hook (perms only) |
| `install.sh` | older manual installer from a settled root shell |

## Install, verify, remove

Commands are in [`../README.md`](../README.md). The owner runs every one.

## Honest limitation

`service.sh` cannot write until the preferences service is up (it retries every
5 s for the first two minutes). So on a boot where the value was somehow
cleared, early Java readers can see ON until the write lands. Steady state
is clean: once `off` is in the persistent store it survives reboots, so every
normal boot reads `off` from startup and the re-assert is just belt-and-braces
against a reset/OTA. The one-boot early-read window only matters on a boot that
*starts* with a cleared value. Closing that window fully would need writing the
value before `class core` starts (a post-fs-data write straight to the store),
which is fragile; I left it out rather than ship something unproven. Flag it if
you want me to try the earlier write.
