# MetaCam Capture Guard (Magisk module)

Disables Meta's forced screen+mic **"abuse capture"** on an **owner's own rooted**
Quest 1. Local-only; ships only our scripts and copies/redistributes no Meta code or
assets. **Fully removable.**

Decomp evidence and the full surface map:
[`../../privacy/metacam-abuse-capture-map.md`](../../privacy/metacam-abuse-capture-map.md).

## What the threat is

`com.oculus.metacam` exposes `com.oculus.metacam.capture.CaptureService` as an
**exported** service with **no permission** and **no caller check** in `onBind`. Its binder
has a `startAbuseCapture(uuid)` transaction that records the screen **and microphone** to an
MP4 and lifts the capture-inhibit (the privacy guard), staging the clip for upload. Two ways
in: (a) any sideloaded app can bind it directly (the hole), and (b) Meta can trigger it
remotely via FBNS push → Horizon → this binder on a signed-in headset.

## What this module does

At **every boot** (`service.sh`) it runs `pm disable` on the components listed in
`guard.conf`. Default (`Tier 1`):

```
com.oculus.metacam/com.oculus.metacam.capture.CaptureService
```

That one disable closes the exported hole **and** the remote forced-MP4 path. It is
re-asserted each boot because an app can re-enable its own component.

`guard.conf` has an optional **Tier 2** line (commented out) to also disable
`AudioCaptureService` (the forced-PCM mic surface). Edit the file and reboot to apply.

## What it does NOT break

Screenshots (handled by `systemdriver`), **casting** (`CastingService`), **livestreaming**
(`LivestreamingService`), and **passthrough camera** (`VirtualCameraService` /
`CameraSdkService`) use different components and keep working.

## What it DOES break (flagged)

The in-headset **Record video** button uses the *same* `CaptureService` binder
(SystemUX → `startCapturingToDisk`), so screen **video recording on the headset stops**
while this module is active. Screenshots still work; you can still screen-record over adb /
scrcpy from a PC. There is no component-level way to keep user recording while killing only
abuse capture — they differ only by binder transaction code, which would need a binder hook,
and Zygisk does not load into 32-bit MetaCam on the Quest 1.

The native VrDriver ring-buffer capture (`AbuseReportCapture.cpp`, driven by
`VIDEO_BUFFER_*` broadcasts) is **platform-signature gated** — not reachable by third-party
apps — so it is out of scope here; see the map for why there is no clean reversible lever
for it.

## Install

Flashable zip (normal Magisk path): zip the module contents, flash in the Magisk app,
reboot.

Manual (what the antipiracy module used, because the Magisk grant popup is invisible on this
Quest 1): push the files to `/sdcard/metacam-capture-guard/` and run `install.sh` as root,
then reboot. On this device run each step as its own `su -c "<one command>"` (see caveats).

## Verify (after reboot, give magiskd ~1 min to settle)

```
adb shell "pm list packages com.oculus.metacam"      # is MetaCam even present?
adb shell "pm list disabled" | grep metacam           # expect the CaptureService listed
adb shell "dumpsys package com.oculus.metacam | grep -A2 CaptureService"
adb shell "cat /cache/metacam_capture_guard.log"      # module's own boot log
```

Then, on the headset: screenshots / casting / livestream should still work; the Record-video
button should no longer record.

## Uninstall (fully reversible)

Remove the module (Magisk app, or `su -c "rm -rf /data/adb/modules/metacam_capture_guard"`)
and reboot. Magisk runs `uninstall.sh`, which `pm enable`s the components again. If the
module dir is deleted without the hook firing, re-enable by hand and reboot:

```
adb shell "pm enable com.oculus.metacam/com.oculus.metacam.capture.CaptureService"
```

## Device caveats on this Quest 1 (fork `com.singularity.magisk`, v30700)

Carried over from the antipiracy module; see
`magisk-root-selinux-diagnosis-2026-12-29.md`.

- **Single-command `su -c` only.** In a compound command only the first gets the magisk
  SELinux grant; run each operation as its own `su -c "<one command>"`.
- **magiskd start-up race (ReZygisk).** For ~1 min after boot, `/data/adb/modules` can be
  briefly unreachable and `su` flaps. Wait for it to settle before shell writes under
  `/data/adb`. Does not affect the guard: `service.sh` waits for `boot_completed` + `pm`.
- **No `tr -d '\r'`** anywhere — toybox `tr` deletes the letter `r`. Keep scripts LF.

## Files

- `module.prop` — module id/metadata.
- `guard.conf` — which components to disable (Tier 1 default; Tier 2 opt-in).
- `service.sh` — late boot: `pm disable` each component in `guard.conf`, logs to `/cache`.
- `uninstall.sh` — module removal: `pm enable` the components back.
- `customize.sh` — Magisk install hook (flashable zip): set perms.
- `install.sh` — manual root-shell installer.

## Status

- **Static decomp only (v50). NOT yet installed or verified on a headset.** The owner runs
  all device actions. Open items (see map §3.1): confirm MetaCam is present and the
  component disables cleanly; confirm only the Record-video button breaks; confirm whether
  the abuse path is already inert on an accountless/flagged session.

## Consolidation note

Sibling to `antipiracy-devmode-guard` and the planned crash-reporter and `telemetry_state`
guards. Same layout and caveats so they can later merge into one "Meta privacy guard" module
(shared `service.sh` driver + per-feature `*.conf`).
