# 51: Casting and capture — Meta's cast service, its IPC, and the Horizon intents

Source: Metacam `com.oculus.metacam` 454884045 (50.0.0.163.454), SystemUX `com.oculus.systemux` 455910822 and Horizon `com.oculus.horizon` 455911393 (both 50.0.0.198.257); firmware `user-49845030443200410` (v50). The versionCodes are the ones in `tracker/versions.csv` for the apps named here; they were not re-read from the libraries.

Written 2026-12-15. Read from the jadx Java in `meta-apps/` (Metacam's
`com.oculus.metacam.ipc` AIDL stubs and manifest; the `com.oculus.metacam.client`
library as copied into SystemUX and Horizon; SystemUX's
`panelapp.androiddialog.dialogs.common.localstream.LocalStreamUtils`). Behaviour
and interface names only. **Not read:** Metacam's own service bodies
(`CastingService`, `CaptureService` internals), the Chromecast/Miracast code in
VrCast, and any native code. Nothing here was tried on a headset. This closes the
gap spec 22 left ("the service's own protocol is not read").

## The finding that matters

**There are two ways to cast, and Betta needs only the second.**

1. A bound-service interface (`IMetaCamServiceBinder`) on Metacam's
   `CastingService` that reports and stops casting and that starts casting to
   only two named destinations (an internal debugger and "Twilight", the phone
   companion).
2. **Starting a cast to a browser, a Chromecast or a Miracast TV is not on that
   interface at all.** SystemUX starts it by sending an intent to Horizon's
   media service, the same service spec 22 uses for photo and video. The phone
   side is a separate path again (broadcasts, below).

So Betta's "cast to a device" button is `startService` to Horizon with three
extras, plus the bound interface to know whether it is running.

## 1. Starting and stopping a cast (read)

Target for all three: component `com.oculus.horizon` /
`com.oculus.horizon.service_media.OVRMediaService`, `startService`. The intent
carries no action; the **kind of request rides in the extra `message_type`**
(string).

| Request | `message_type` | Extras read |
| --- | --- | --- |
| Cast to a browser | `com.oculus.horizon.START_LOCAL_STREAM` | `cast_option_www` = true |
| Cast to the phone companion | `com.oculus.horizon.START_LOCAL_STREAM` | none |
| Cast to a TV (Chromecast or Miracast) | `com.oculus.horizon.VRCAST_START_FROM_AUI` | `deviceid` = the chosen device's id string |
| Stop any cast | `com.oculus.horizon.STOP_LOCAL_STREAM` | none |

Every one of these also carries `_ci_`, a caller-identity parcelable that
SystemUX attaches (`CallerInfoHelper.attachCallerInfo`, with a free-text tag such
as `LocalStreamUtils:stopCasting()`). It is Meta's trusted-app check: Horizon
very likely refuses a call without a valid `_ci_` from a Meta-signed or system
caller. **What `_ci_` must contain, and whether Horizon rejects a call without
it, is not read** (headset check 1). Betta as a priv-app or on Lineage will not
be Meta-signed.

The device list shown to the user (name, type Chromecast or Miracast, id) comes
from VrCast (`VrCastController.VrShellCastDevice`); its discovery is not read.

## 2. The bound interface (read)

Bind: `startService` then `bindService` with an intent whose component is
`com.oculus.metacam` / `com.oculus.metacam.casting.CastingService` (flag 1,
auto-create). The client retries with a growing delay if the bind fails. The
service is `exported="true"` with no permission on it in Metacam's manifest, so
any app may bind; whether the *methods* check the caller is not read.

Interface descriptor `com.oculus.metacam.ipc.IMetaCamServiceBinder`. Transaction
codes are the AIDL order (read from the stub's `onTransact`):

| Code | Method | Reads | Reply |
| --- | --- | --- | --- |
| 1 | `addCastStateListener` | a binder (`ICastStateListener`) | string key |
| 2 | `removeCastStateListener` | the string key | none |
| 3 | `isCasting` | none | int (0 or 1) |
| 4 | `startCastingToInternalFbDebugger` | none | none |
| 5 | `startCastingToTwilight` | none | none |
| 6 | `stopCasting` | none | none |
| 7 | `logOnStartCasting` | string | none |
| 8 | `isVrCameraModeAllowed` | none | int |
| 9 | `sendVrCameraCommand` | a Bundle (nullable) | none (one-way) |
| 10 | `addCastStateListenerV2` | a binder | none |
| 11 | `removeCastStateListenerV2` | a binder | none |

Listener `com.oculus.metacam.ipc.ICastStateListener`, one method
`onChange(boolean casting)`. Betta should use the V2 pair (add/remove by binder,
no key) and keep the key-based pair only as a fallback.

The same client library also binds two more services, both exported:
`com.oculus.metacam.capture.CaptureService` (`ICaptureServiceBinder`:
`isCapturing`, `startCapturingToDisk(boolean, String)`, `stopCapturing`,
`broadcastCaptureState`, `startAbuseCapture(String)`) and
`com.oculus.metacam.livestreaming.LivestreamingService`
(`ILivestreamingServiceBinder`, `ILivestreamStateListener`). `CaptureService` is
an alternative to spec 22's Horizon intents for recording: it takes a boolean and
a string (meaning of each **not read**) and answers whether it started. Betta
drops livestreaming (needs a Meta/Facebook account).

## 3. The phone companion path (read)

Metacam exports a receiver `CompanionServerBroadcastReceiver` for
`com.oculus.intent.action.START_CASTING_FROM_TWILIGHT` and
`...STOP_CASTING_FROM_TWILIGHT`, and holds the permission
`com.oculus.companion.server.permission.HANDLE_CASTING_ACTIONS`. This is how
Meta's phone app starts a cast. Betta has no phone app: **drop**.

## For Betta

- "Cast to browser / TV" = `startService` to Horizon with `message_type` as in
  section 1, plus whatever `_ci_` turns out to need.
- Cast state (button shows "stop" while casting) = bind `CastingService`, call
  transaction 3 once, then register a V2 listener (10).
- Stop = `message_type` `STOP_LOCAL_STREAM`, or transaction 6.
- Device discovery for TVs is VrCast's: either reuse it or write our own mDNS
  (Chromecast) and Wi-Fi Display (Miracast) discovery; out of scope here.

## Our deliberate changes

- Drop: Twilight/phone casting, the internal debugger target, livestreaming,
  `logOnStartCasting` telemetry, `sendVrCameraCommand` (virtual camera for
  Meta's creator tools).

## Headset checks

1. From a priv-app, send `START_LOCAL_STREAM` with `cast_option_www` and no
   `_ci_`; log whether Horizon starts a stream or logs a caller-identity
   rejection. Then try with a copied `_ci_` shape.
2. Bind `CastingService` and call transactions 3 and 10; check a start/stop from
   the stock UI flips `onChange`.
3. Send `VRCAST_START_FROM_AUI` with a `deviceid` taken from VrCast's list.
4. Read what `startCapturingToDisk(boolean, String)` means by capturing a
   recording through it.
