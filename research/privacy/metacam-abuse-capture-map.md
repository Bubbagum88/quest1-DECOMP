# MetaCam "abuse capture" — surface map and lockdown

2026-12-29, read-only static decomp (no headset). Firmware v50; `com.oculus.metacam`
versionCode **454884045** (build `50.0.0.163.454…`, manifest `meta-data`). Extends the
12-29 telemetry audit (`telemetry-audit-gaps-2026-12-29.md` §2a) and is a sibling to
`remote-control-map.md`. Markers: **[read]** = read in the decomp here, **[not read]** =
not in this dump / needs a headset, **[inferred]** = deduced, not directly seen.

Scope: map the forced screen+mic "abuse capture" and plan a removable, reversible
lockdown for an **owner's own rooted Quest 1**. Local-only; nothing is sent to or
spoofed at Meta's servers. The module source is at
[`../meta-os/metacam-capture-guard/`](../meta-os/metacam-capture-guard/).

---

## TL;DR

There are **two** independent capture engines and **two** trigger surfaces:

| | MP4 clip capture | Native ring-buffer ("VideoBuffer") |
|---|---|---|
| Engine | `metacam` `FileCapture` (MediaRecorder-style) | VrDriver compositor `AbuseReportCapture.cpp` in `libvrruntimeservice.so` |
| Entry | `CaptureService` binder, txn 5 `startAbuseCapture` | `systemdriver` `ScreenCaptureReceiver` broadcasts `VIDEO_BUFFER_*` |
| Caller gate | **NONE** — exported, no `android:permission`, `onBind` does no UID/sig check | **platform-signature** (`isTrustedApp` → `TrustedSystemApps` + sig) |
| Third-party reachable? | **YES** (the hole) | No (signed system apps only) + root via `debug.oculus.abuseCapture.*` props |
| Remote (Meta) reachable? | YES — FBNS push → Horizon → this binder | YES — Horizon/SystemUX broadcast |

The **high-value, reversible lever** is to disable the one exported component
`com.oculus.metacam/com.oculus.metacam.capture.CaptureService`. It closes the
no-caller-check hole *and* the Meta/FBNS forced-MP4 path in one move.
**Cost:** it also disables the user's in-headset **Record-video** button (shares the same
binder). Screenshots, casting, livestreaming and passthrough-camera use other components
and keep working. There is no component-level way to keep user recording while killing
only abuse capture — the two differ only by binder transaction code (2 vs 5), which would
need a binder hook, and Zygisk does not load into 32-bit MetaCam on the Quest 1
(`quest-zygisk-32bit-blocker`).

---

## 1. MP4 abuse capture (the flagged leak) — `com.oculus.metacam`

### 1.1 Exported entry point, no caller check **[read]**

`AndroidManifest.xml`:
```xml
<service android:name="com.oculus.metacam.capture.CaptureService"
         android:exported="true"/>   <!-- no android:permission -->
```
`capture/CaptureService.java` `onBind()` simply `return new CaptureServiceBinder();` — no
UID, package, permission or signature check. Any installed app that binds the service and
speaks the AIDL can drive it.

`ipc/ICaptureServiceBinder.java` transactions (`onTransact`):

| txn | method | effect |
|---|---|---|
| 1 | `isCapturing()` | query |
| 2 | `startCapturingToDisk(boolean, String)` | normal record-to-disk (user/debug) |
| 3 | `stopCapturing()` | stop |
| 4 | `broadcastCaptureState()` | notify shell AUI |
| **5** | **`startAbuseCapture(String recordingUUID)`** | **forced screen+mic MP4** |

### 1.2 What `startAbuseCapture` does **[read]**

`capture/FileCapture.java:335-347` → `startInternal(…, Mode.ABUSE_CAPTURE, true,
CaptureEntryPoint.ABUSE_PREVENTION)`:
- writes to `cacheDir/reports/rec/<uuid>/vid.mp4` (`capture/abusereport/AbuseReportFileUtils.java:12-20`
  → `reports/rec`, staging `reports/stage`, upload `reports/upload`);
- `startInternal:361` sets `SurfaceCapture.mLiftInhibit = (mode == ABUSE_CAPTURE)` — lifts
  the capture *inhibit* (the privacy guard that normally blocks silent capture);
- mic is **forced on**: the `z=true` argument sets `mIncludeMicrophoneData=true`
  (`startInternal:358`). `mic_muted` is read only to *label* telemetry, not to gate audio.
- MetaCam holds `RECORD_AUDIO` / `RECORD_AUDIO_BACKGROUND` and `INTERNET` (manifest).

### 1.3 Upload **[read + not read]**

One remote endpoint in Java: `https://graph.oculus.com/graphql`
(`common/http/GraphQlExecutorProvider.java:22`), used for capture/livestream GraphQL
mutations. The **MP4 bytes themselves** are pushed by native/webrtc, not Java — no RTMP/HTTP
media literal in this app **[not read]**. The staged-report uploader is **not in MetaCam**
**[not read]** (orchestrated from Horizon — see §1.4). `graph.oculus.com` is shared with
legitimate account traffic, so host-blocking it is **not** a clean lever.

### 1.4 Remote trigger path **[read]**

`com.oculus.horizon` `service_media/OVRMediaServiceManager.java` is the orchestrator: it
binds `ICaptureServiceBinder` (`:432,:715,:1543`), tracks `FileCapture.Mode.ABUSE_CAPTURE`
(`:1502`), and raises the `MS_ABUSE_RECORDING_*` notifications. The `startAbuseCapture`
call site set in Horizon includes `com/facebook/rti/push/service/FbnsServiceDelegate` among
its reachable callers — i.e. the trigger can arrive by **FBNS push** (Meta's push channel),
not only local UI. So on a signed-in headset this is remotely triggerable **[inferred from
caller set; exact push message not traced]**.

### 1.5 The same component is the user's Record button **[read]**

`com.oculus.systemux` `common/captureutil/ScreenCaptureMicToggleDialog.java:121-136` →
`MetaCamClientHolder…startCapturingToDisk(z, "SYSTEMUX")` (binder txn 2) is the normal
in-headset screen-recording path. It binds the **same** `CaptureService`. This is why
disabling the component also disables user video recording.

---

## 2. Native ring-buffer capture — VrDriver / `com.oculus.systemdriver`

### 2.1 Bridge with a real trust gate **[read]**

`com.oculus.systemdriver` `com/oculus/vrapi/ScreenCaptureReceiver.java` registers a runtime
receiver (`registerReceiverAsAllUsers`) for `com.oculus.systemactivities.*` actions. The
abuse-relevant ones:
- `VIDEO_BUFFER_START_ACTION` → `nativeStartAbuseCapture(w,h,durationSec)`
- `VIDEO_BUFFER_SAVE_H264_FILE_ACTION` → `nativeSaveAbuseH264Buffer(name)` (writes
  `filesDir/<name>.h264`, grants read URI to `com.oculus.systemux` via
  `com.oculus.vrapi.abuse_prevention.fileprovider`)
- `VIDEO_BUFFER_STOP_ACTION` / `VIDEO_BUFFER_PAUSE_ACTION` → stop/pause

Gate: `onReceive` reads the caller from the attached `PendingIntent` creator and requires
`isTrustedApp()` → package in `TrustedSystemApps.SystemApps` **and** a matching platform
signature (`TrustedSignatureVerifier`). Trusted set includes `com.oculus.metacam`,
`com.oculus.horizon`, `com.oculus.systemux`, shell, guardian, assistant, mrservice, etc.
**A third-party app cannot drive this path** (no platform signature). Still a forced-capture
mechanism, but only for Meta-signed callers.

### 2.2 Native engine + root/debug backdoor **[read]**

`libvrruntimeservice.so` `VrRuntime/Server/Compositor/Capture/AbuseReportCapture.cpp`
(functions-index `0x363ea0`–`0x364330`): `StartAbuseCapture(isEnabled, signal)`,
`StopAbuseCapture`, `SaveAbuseH264Buffer`, `PauseAbuseCapture`, backed by a Vulkan
swapchain mmap of the compositor framebuffer. It also reads the system properties
**`debug.oculus.abuseCapture.save` / `.stop` / `.resume`** (`0x364330`) — a root/`setprop`
backdoor to drive the ring buffer directly. These are `debug.*` (non-persistent; cleared
each boot), so not a standing risk unless something sets them.

---

## 3. Lockdown plan (removable Magisk module)

Module: [`../meta-os/metacam-capture-guard/`](../meta-os/metacam-capture-guard/). Same
shape and device caveats as `antipiracy-devmode-guard`. Ships only our scripts; no Meta
files. Fully reversible (`uninstall.sh` re-enables; `pm` disable state lives in `/data`).

**Tier 1 (default, the thread's scope):**
`pm disable com.oculus.metacam/com.oculus.metacam.capture.CaptureService`, re-asserted each
boot (`service.sh`, since an app can re-enable its own component).
- Kills: forced-MP4 abuse capture (§1), *and* the exported no-caller-check hole, *and* the
  FBNS/Horizon remote trigger into this binder.
- Breaks: in-headset **Record video** button (§1.5).
- Keeps: screenshots (systemdriver path), casting (`CastingService`), livestream
  (`LivestreamingService`), passthrough camera (`VirtualCameraService`/`CameraSdkService`).

**Tier 2 (opt-in, `guard.conf`):** also disable
`com.oculus.metacam/com.oculus.metacam.audiocapture.AudioCaptureService` to close the
forced-PCM mic surface. Breaks: apps/assistant/casting mic-audio capture.

**Documented, not default:**
- `appops set com.oculus.metacam RECORD_AUDIO deny` — a *partial* mitigation that keeps
  video recording but strips mic from both user and abuse capture. Does **not** stop the
  forced *screen* grab, so it is not the recommended fix.
- The native ring buffer (§2) is signature-gated; no clean reversible component lever
  (can't disable `systemdriver`). Belt-and-suspenders: a boot script could clear
  `debug.oculus.abuseCapture.*`, but they are non-persistent so this is low value.

### 3.1 What still needs a headset to confirm

1. Whether `com.oculus.metacam` is even present/active on isaac's headset and whether the
   component disables cleanly (owner-run read-only commands in the module README).
2. That Tier 1 leaves screenshots/casting/livestream working and only the Record-video
   button breaks (owner observation).
3. Whether the abuse path is already inert on an accountless/flagged session (audit open
   item: "worth confirming is inert, not remotely triggerable").
