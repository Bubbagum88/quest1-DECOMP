# Abuse-Capture Recording Block

A removable Magisk module that stops Meta's abuse-report recorder (screen plus
microphone) from writing its video on a rooted owner's Quest 1. Read from
firmware `user-49845030443200410` (v50) Java decompiles. **Not yet run on a
headset.**

## What was found

There are **two** recorders, not one. Both are read from code; neither has been
seen firing on a headset.

| | `com.oculus.metacam` | `com.oculus.horizon` |
| --- | --- | --- |
| Entry point | `CaptureService`, exported, no permission; binder method `startAbuseCapture` ([manifest](../../../../meta-apps/com.oculus.metacam/decompiled/resources/AndroidManifest.xml), [CaptureService](../../../../meta-apps/com.oculus.metacam/decompiled/sources/com/oculus/metacam/capture/CaptureService.java)) | `OVRMediaService`, exported; `AbuseAVCapture.A03` ([source](../../../../meta-apps/com.oculus.horizon/decompiled/sources/com/oculus/horizon/abuse_prevention/AbuseAVCapture.java)) |
| Records to | `cache/reports/rec/<uuid>/vid.mp4`, mic on ([FileCapture](../../../../meta-apps/com.oculus.metacam/decompiled/sources/com/oculus/metacam/capture/FileCapture.java)) | the same relative path in Horizon's cache, 512x512 30 fps ([FileCapture](../../../../meta-apps/com.oculus.horizon/decompiled/sources/com/oculus/horizon/service_media/FileCapture.java)) |
| Who calls it | no caller found in the decompiled apps | the Platform SDK's `startRecording` ([OVRServiceManager](../../../../meta-apps/com.oculus.horizon/decompiled/sources/com/oculus/platform/OVRServiceManager.java)) and the abuse-report flow |
| Upload | not in this app | `VideoUploaderService` (exported) sends it from `cache/reports/upload` |

In Horizon, the start that carries report parameters shows a "recording" toast
(`A0Y`). The start without parameters (`A0T`) shows **no toast in that method**.
Not read: the dispatcher that chooses between them, and whether another
indicator (system recording dot) appears.

The earlier audit
([`telemetry-audit-gaps-2026-12-29.md`](../../telemetry-audit-gaps-2026-12-29.md) §2a)
named only the metacam path.

## How the block works

Both recorders create `cache/reports/rec/<uuid>/` **before** starting capture
and abort if that fails (`ensureDirectoryExists` in metacam,
`AbuseReportFileUtils.A04` in Horizon), so the mic and screen capture are never
started. The module puts an empty, immutable (`chattr +i`) file at
`cache/reports` in both apps, for every Android user. The apps are not patched,
disabled or hooked.

Anything already under `reports` (an old or pending recording) is moved to
`/data/adb/abuse_capture_quarantine/` (root only), not deleted.

## Tradeoffs

- In-headset abuse reports **cannot attach video**, neither a new recording nor
  existing media copied into a report (`copyMediaForAbuseReport` writes to the
  same path). That includes reports you want to file yourself.
- A game that uses the Platform SDK's report recording gets a failure.
- "Clear storage" or cache clearing for these two apps may report an error,
  because the file is immutable.
- Normal screenshots, video capture, casting and livestreaming do not use this
  path (read from code; check on the headset).
- Not covered: any other capture path, and uploads of anything already sent.
- On the first boot there is a short gap until the module runs and app storage
  is readable. The files then persist across reboots.
- Meta could change the path in a firmware update. The module logs what it
  blocked, but cannot tell whether a new build uses another folder.

## Install, verify, remove

Commands are in [`../README.md`](../README.md). The owner runs every one.
