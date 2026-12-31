# Remote wipe, removal and adb-kill: one choke point each, down to the byte

2026-12-31. Follow-up to [`v50-findings-citations.md`](v50-findings-citations.md) and
[`remote-control-map.md`](remote-control-map.md), reorganized by **ACTION → TRIGGER →
conditions that must hold for the trigger to fire → the single shared choke point**, per
isaac's request, then taken down to the exact dex instruction for the one action where a
raw dexdump of the stock APK was available to check against (remote wipe). Firmware
`user-49845030443200410` (v50). App versionCodes: companion.server 29, appsafety 29,
ocms (version not re-read this pass), horizon 455911393 — see
[`tracker/versions.csv`](../../tracker/versions.csv).

Every source-level link below is a permalink to commit `c48e30632ded372d898f7de69a87ef9279af4f08`
in this repo, re-checked against that commit (not an older one) while writing this file.
Tags: **[decompile]** the code says this · **[inferred]** follows from the code, not shown
directly · **[unread]** code not in this repo, or jadx skipped the body · **[local-only]**
read from a raw `dexdump` of the stock APK kept outside any git repo (Meta's compiled bytes
never go in quest1-DECOMP; only offsets, lengths and SHA-256 hashes of the original byte
windows do, same as this repo's existing `wipeguard-*` practice) · **[gap]** not yet done —
see "What's still missing" at the end.

No Meta binary, raw bytecode listing or disassembly text is in this PR. The three
`[local-only]` facts below were read from a dexdump text file already sitting in isaac's
own project storage (`meta-stock/wipe-sinks-dexdump.txt`, `wipeguard-patches-draft.md`,
`wipeguard-plan.md` §9-10, all outside git), produced 2026-12-22 against a stock v50
`com.oculus.companion.server.apk` (sha256 starting `2ed87781`). This pass re-read those
files and cross-checked their line-level claims against the current decomp source; it did
not re-run `dexdump` (no APK and no `dexdump`/`baksmali` binary in this container).

## ACTION 1: Remote wipe

**Choke point:** `CompanionDeviceAdmin.wipeData(Context)` —
[`CompanionDeviceAdmin.java:26-30`](https://github.com/Bubbagum88/quest1-DECOMP/blob/c48e30632ded372d898f7de69a87ef9279af4f08/meta-apps/com.oculus.companion.server/decompiled/sources/com/oculus/companion/server/CompanionDeviceAdmin.java#L26-L30):
`StorageManager.destroyUserKey(int)` then `DevicePolicyManager.wipeData(0)`. **[decompile]**
Every trigger below reaches this one method, directly or through
`performRemoteWipe`. **[local-only]** it is also the *only* call site of
`DevicePolicyManager.wipeData` in the whole dex, and one of three call sites of
`destroyUserKey` (the other two are `performRemoteWipe`'s own early `destroyUserKey` call
and the unrelated `companion.DESTROY_USER_KEY` intent handler, `CompanionService.handleDestroyUserKey` —
[`CompanionService.java:1877`](https://github.com/Bubbagum88/quest1-DECOMP/blob/c48e30632ded372d898f7de69a87ef9279af4f08/meta-apps/com.oculus.companion.server/decompiled/sources/com/oculus/companion/server/CompanionService.java#L1877),
a fourth, separate lever that destroys the encryption key with **no** `wipeData` call at
all — exported, guarded only by the `SEND_INTENTS` permission).

### Trigger 1a — companion server's own 2-hour poll
- Scheduled at boot: `BootReceiver` → `RemoteWipeJobService.scheduleJob(ctx, 2h, 5min backoff)`.
- Condition: network reachable; `DeviceAuth` hardware/device token (not a user login) fetches
  `graph.facebook-hardware.com/graphql` `WipeStatus`; fires only if the answer is `PENDING`.
- Converges same-process on `CompanionServer$LocalBinder.performRemoteWipe` →
  `CompanionDeviceAdmin.wipeData`.

### Trigger 1b — Horizon's own independent boot poll (separate from 1a)
- `com.oculus.horizon` `RemoteWipeInit.AggressivePoll`: retries every 5s for the first 4
  attempts after boot, then every 5 minutes forever. Uses its **own** `RemoteWipeMethods`
  class (same host, `graph.facebook-hardware.com`, but a second, independently-written
  client in a different package from companion server's).
- Condition: same device-token backend query; fires on `PENDING`/`DRY_RUN_PENDING`.
- Converges **cross-process**: `RemoteWipeService` → `CompanionBinder.A00()` binds to
  `com.oculus.companion.server` and calls `ICompanionServer.performRemoteWipe()` over the
  binder — so, unlike 1a, this path's call arrives with `Binder.getCallingPid() !=
  Process.myPid()` and is actually subject to the trusted-caller check inside
  `performRemoteWipe` (next section).

### Trigger 2 — FBNS push
- `com.oculus.horizon` `PlatformPushHandler`, message `oculus_standalone_remote_wipe` →
  `CompanionManager.bindAndSendRemoteWipe()` → binder method `sendRemoteWipe(Source)`.
- Condition: device must hold an authenticated FBNS/MQTT connection; no further server
  round-trip gates this one specific message type before it acts (`sendRemoteWipe`'s own
  binder body only checks the `Source` enum isn't `UNKNOWN` — it has no
  `enforceTrustedCaller()` call at all).
- `sendRemoteWipeImpl` (same class, `CompanionServer`'s own `LocalBinder`) then calls
  `performRemoteWipe` on itself — same process, so the trust check inside it is skipped (see
  below).

### Trigger 3 — BLE phone-link `WIPE_DATA` (protocol method 24)
- `CompanionServer.handle_WIPE_DATA` —
  [`CompanionServer.java:1434`](https://github.com/Bubbagum88/quest1-DECOMP/blob/c48e30632ded372d898f7de69a87ef9279af4f08/meta-apps/com.oculus.companion.server/decompiled/sources/com/oculus/companion/server/CompanionServer.java#L1434)
  (dispatched from the request switch at
  [`CompanionServer.java:495`](https://github.com/Bubbagum88/quest1-DECOMP/blob/c48e30632ded372d898f7de69a87ef9279af4f08/meta-apps/com.oculus.companion.server/decompiled/sources/com/oculus/companion/server/CompanionServer.java#L495)).
- Condition — this is the one isaac asked be flagged, and it is **not fully citable**:
  `SecureConnection.processRequest(byte[])` is a jadx-skipped method in this repo's own
  decompile (`"Method dump skipped"` placeholder), so the public repo alone cannot prove
  what gates `WIPE_DATA` on an unclaimed headset. **[local-only]** A separate local
  dexdump of that one method (`processRequest-decomp.txt`, read 2026-12-22, not re-read
  this pass) shows the order of checks: unauthenticated connections only pass `HELLO`; if a
  lock PIN is required, only `PIN_UNLOCK` passes; a **claimed** headset requires
  `isAuthenticated` or the method `AUTHENTICATE` for everything else; an **unclaimed**
  headset passes anything not in `kNotAllowdWhenUnclaimedList`, and that list (6 entries,
  account/PIN-reauth methods only) does not include `WIPE_DATA`. So: on a claimed headset a
  stranger's phone cannot reach this trigger at all; on an unclaimed one, it can. This one
  fact rests on a local dexdump this PR does not carry, not on anything in this repo —
  flagged **[local-only] + [inferred]** (the list's exact 6 entries weren't re-listed in
  that dump either, only cited from an earlier trace).
- Reaches the choke point by a **shorter, differently-gated route than 1a/1b/2**:
  `CompanionServer.handle_WIPE_DATA` → `CompanionService.wipeData(Context)` (static, sends
  itself the `companion.WIPE_DATA` intent as the SYSTEM user) → `handleWipeData()` →
  `CompanionDeviceAdmin.wipeData(this)` directly — it never calls `performRemoteWipe` at
  all, so it never hits that method's trust check, retry logic, or Meta-facing success
  callback. This is the concrete answer to "is remote wipe separate from the phone-link
  protocol": no — `WIPE_DATA` is one of several triggers for the same action, and this
  particular trigger's path to the sink is shorter and less gated than the poll/push paths,
  not an independent action.

### `performRemoteWipe`'s own gate (what covers triggers 1b/2, and not 1a/2's same-process leg, and not 3 at all)
[`CompanionServer.java:4273-4298`](https://github.com/Bubbagum88/quest1-DECOMP/blob/c48e30632ded372d898f7de69a87ef9279af4f08/meta-apps/com.oculus.companion.server/decompiled/sources/com/oculus/companion/server/CompanionServer.java#L4273-L4298):
```
4277  if (Binder.getCallingPid() != Process.myPid()) {
4281      this.trustedCallerVerifier.enforceTrustedCaller();
4282  }
...
4298  CompanionDeviceAdmin.wipeData(this.context);
```
`enforceTrustedCaller()` only runs for a genuinely cross-process caller — i.e. trigger 1b
(Horizon's `CompanionBinder`, a different app's process) is checked; the companion server's
own same-process retry path (triggers 1a/2, which call `performRemoteWipe` on `this`, not
over a binder) and trigger 3 (which never calls this method at all) are not.

### Byte level (wipe only — the one path a raw dexdump was available for)
**[local-only]** `classes.dex` in the stock companion-server APK is stored (zip method
STORED, not deflated) at a fixed APK offset, so a same-length in-place byte patch is
feasible without touching compression — only the dex header checksum/signature and the
zip entry's CRC-32 need recomputing afterward. All four call sites that reach the
destructive calls, and no others exist in the whole dex (confirmed by a full dex-wide
search for every call to `destroyUserKey`/`wipeData`, not just a guess):

| site | method | call | length | note |
|---|---|---|---|---|
| W1 | `CompanionDeviceAdmin.wipeData` | `destroyUserKey(I)V` | 6 bytes | |
| W2 | `CompanionDeviceAdmin.wipeData` | `DevicePolicyManager.wipeData(I)V` | 6 bytes | only `wipeData` call site in the dex |
| W3 | `CompanionServer$LocalBinder.performRemoteWipe` | `destroyUserKey(I)V` | 6 bytes | |
| W4 | `CompanionService.handleDestroyUserKey` | `destroyUserKey(I)V` | 6 bytes | the separate `DESTROY_USER_KEY` intent, no `wipeData` |
| W5 (optional) | `CompanionServer.handle_WIPE_DATA` | `CompanionService.wipeData(Context)V` | 6 bytes | redundant once W1/W2 are patched — only closes trigger 3 at the listener, not at the sink |

Each 6-byte window's exact dex/APK offset and the SHA-256 hash of its *original* bytes
(not the bytes themselves) are in isaac's own project storage
(`meta-stock/wipeguard-patches-draft.md`), kept out of this git repo on purpose along with
every other Meta byte. Patching W1-W4 with three dex `nop` units each (`00 00 00 00 00 00`,
same length, register-safe — verified against the full bytecode listing) closes all four
triggers at the one shared sink; it does not stop `performRemoteWipe` from still logging
"wiped user encryption keys" and telling Meta's server the wipe succeeded (that line is not
evidence anything happened once patched). This is analysis only, already marked
**opt-in, not default-on anywhere** by isaac's own 2026-12-22 decision — nothing here
applies it.

## ACTION 2: Remote app removal

**Choke point:** `com.oculus.ocms`'s `BinaryRemovalIntentService`, reached by
`Intent("com.oculus.ocms.BINARY_REMOVAL")` — **[decompile]**
[`PackageRemover.java:28,39,103-112`](https://github.com/Bubbagum88/quest1-DECOMP/blob/c48e30632ded372d898f7de69a87ef9279af4f08/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/removal/PackageRemover.java#L103-L112):
```
28   static final String BINARY_REMOVAL_ACTION = "com.oculus.ocms.BINARY_REMOVAL";
39   static final String WHAT_IF_MODE = "what_if_mode";
103  private void sendPackageRemovalRequestToOCMS(...) {
104      Intent intent = new Intent(BINARY_REMOVAL_ACTION);
109      bundle.putBoolean(WHAT_IF_MODE, z);
112      context.startService(intent);
```
The uninstall call itself, inside `BinaryRemovalIntentService`, is **[unread]** — jadx did
not produce a readable body for it in this repo; only the `what_if_mode` constant is
visible by name. The permission guard (`DELETE_PACKAGES`) is inferred from the manifest,
not traced into this method.

### Trigger 2a — self-poll every 3 days
[`RemovalJobService.java:21,31,40,70`](https://github.com/Bubbagum88/quest1-DECOMP/blob/c48e30632ded372d898f7de69a87ef9279af4f08/meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/RemovalJobService.java#L21):
job id 127, `POLL_PERIOD_IN_MILLIS = 3 days`, gated by two gatekeepers
(`oc_remote_removal_service_enabled` for whether the job does anything at all,
`oc_remote_removal_package_removal_enabled` for real-vs-`what_if_mode` removal). Condition:
device/hardware token fetch of a `remote_removals` list via GraphQL.

### Trigger 2b — FBNS push
`oculus_standalone_remote_removal` → broadcasts `com.oculus.horizon.platformpush.REMOTE_REMOVAL`
→ a receiver in appsafety re-enters the same `RemovalJobService` task chain. Condition: same
as 2a once triggered (the two gatekeepers still apply at the point the task actually calls
`sendPackageRemovalRequestToOCMS`).

Both triggers converge on the exact same `PackageRemover.sendPackageRemovalRequestToOCMS`
call shown above — this is a case of "looks like two actions, is one mechanism with two
triggers," same shape as the wipe action.

## ACTION 3: Anti-piracy adb kill / developer-mode disable

**Choke point:** `CompanionServer.performAntiPiracyKillSwitchAction()`, which itself gates
on one more precondition before acting:
```
if (!context.getPackageManager().hasSystemFeature("oculus.software.anti_piracy")) return;
CompanionService.setAdbEnabled(context, false);
persistKillSwitchToken();   // writes /persist/srt_push/token
```
(quoted from the prior pass's read of `CompanionServer.java`; not re-quoted at a line range
here because this specific method body was not re-opened this pass — see gaps below).
Re-enabling adb afterward through the companion/phone path is blocked until a fresh
"not blocked" answer clears the marker —
[`CompanionService.java:790,794`](https://github.com/Bubbagum88/quest1-DECOMP/blob/c48e30632ded372d898f7de69a87ef9279af4f08/meta-apps/com.oculus.companion.server/decompiled/sources/com/oculus/companion/server/CompanionService.java#L790-L794):
```
790  public static boolean setAdbEnabled(Context context, boolean z) {
794      if (!checkIfDevModeCanBeEnabled(context, new File("/persist/srt_push/token")) && z) {
```
`checkIfDevModeCanBeEnabled`
([`CompanionService.java:315`](https://github.com/Bubbagum88/quest1-DECOMP/blob/c48e30632ded372d898f7de69a87ef9279af4f08/meta-apps/com.oculus.companion.server/decompiled/sources/com/oculus/companion/server/CompanionService.java#L315))
fails closed: no marker file → always allowed; marker present → only a fresh,
successful backend "not blocked" answer removes it. The headset's own in-settings "USB
Debugging" toggle writes `adb_enabled` directly and never calls this check in either
direction — it is a separate, unconditional writer.

### Trigger 3a — 4-hour poll
[`AntiPiracyJobService.java:19,30,39`](https://github.com/Bubbagum88/quest1-DECOMP/blob/c48e30632ded372d898f7de69a87ef9279af4f08/meta-apps/com.oculus.ocms/decompiled/sources/com/oculus/ocms/antipiracy/internal/AntiPiracyJobService.java#L39):
```
39  if (Settings.Global.getInt(..., "adb_enabled", 0) == 0 || ... !oculusDeveloperStatus.is_oculus_developer_blocked) {
        // no-op
```
Condition: job only scheduled if the device qualifies (6DOF) **and** a user is logged in
(non-empty access token); `onStartJob` then no-ops unless adb is *currently on* **and** the
GraphQL answer (`AntiPiracyManager.A01()`,
[`AntiPiracyManager.java:79`](https://github.com/Bubbagum88/quest1-DECOMP/blob/c48e30632ded372d898f7de69a87ef9279af4f08/meta-apps/com.oculus.ocms/decompiled/sources/com/oculus/ocms/antipiracy/internal/AntiPiracyManager.java#L79))
says `is_oculus_developer_blocked == true`.

### Trigger 3b — FBNS push
`oculus_standalone_disable_developer_mode`. Different precondition set from 3a: requires a
device-type check **and** `DeviceType.is6DOF()` **and** a non-empty signed-in access token
(no adb-currently-on check, no server round-trip before acting — the push itself is treated
as the decision). On empty credentials it logs "User is not Logged in" and does nothing — a
signed-out headset is unreachable by either trigger.

Both converge on `AntiPiracyManager.A02()`
([`AntiPiracyManager.java:93,105`](https://github.com/Bubbagum88/quest1-DECOMP/blob/c48e30632ded372d898f7de69a87ef9279af4f08/meta-apps/com.oculus.ocms/decompiled/sources/com/oculus/ocms/antipiracy/internal/AntiPiracyManager.java#L93)):
```
93   public final void A02() throws InterruptedException {
105      iCompanionServerA00.performAntiPiracyKillSwitchAction();
```
— the same binder call into `com.oculus.companion.server` either way.

## Also worth flagging: appsafety's two upload paths share one mechanism

Not a wipe/removal/adb-kill action, but the same "looks separate, isn't" pattern isaac
asked to be checked for: the daily safety-signal job
(`SafetySignalCollectorJobService`, gated by `oc_collect_safety_signal`, sends through the
telemetry logger — `telemetry_state=off` stops it) and the attestation path
(`PlatformAttestation.getAttestationPayload`, gated by `oculus_enable_ovrtz_platform_attestation`
or `oc_enable_quest_remote_keybox_provision`) call the **same private signal-collection
method** on the same job-service object — the attestation path just instantiates that
object itself and reads its collector directly, bypassing the telemetry logger entirely. So
`telemetry_state=off` only ever covers one of the two upload paths for the exact same
collected data (see `v50-findings-citations.md` §8 for the full citation; repeated here
only because it is the same "shared mechanism, different triggers and gates" shape as the
three actions above).

## What's still missing (be upfront about it rather than guess)

- **Byte-level offsets for removal and adb-kill are not done.** The wipe byte table above
  exists only because a stock `com.oculus.companion.server.apk` had already been dexdumped
  on isaac's PC on 2026-12-22. This container has neither that APK (nor `com.oculus.ocms.apk`
  / `com.oculus.appsafety.apk`) nor a `dexdump`/`baksmali`/`apktool` binary — there was
  nothing to extract offsets from for `performAntiPiracyKillSwitchAction`,
  `sendPackageRemovalRequestToOCMS`, or `BinaryRemovalIntentService`'s uninstall call. To
  extend the same table, isaac would need to run, on a machine that has the APKs and a dex
  tool:
  ```
  dexdump -d com.oculus.companion.server.apk > ap-killswitch-dexdump.txt
  # grep/inspect for performAntiPiracyKillSwitchAction, setAdbEnabled, checkIfDevModeCanBeEnabled
  dexdump -d com.oculus.appsafety.apk  > removal-dexdump.txt
  dexdump -d com.oculus.ocms.apk       > ocms-binaryremoval-dexdump.txt
  # grep/inspect for sendPackageRemovalRequestToOCMS, BinaryRemovalIntentService, BINARY_REMOVAL
  ```
  handed back the same way the wipe one was (text, local project storage, never the raw
  binary or a git repo). Until then, actions 2 and 3 above are source-level only.
- **`SecureConnection.processRequest`'s unclaimed-device gate is only confirmed by a local
  dexdump this PR doesn't carry** — see the callout under Trigger 3 of the wipe action. It
  is not re-verified this pass and the public repo's own jadx output still shows that method
  as skipped.
- **`BinaryRemovalIntentService`'s actual uninstall call** (the very last step of removal)
  has never been read in this repo at all; only the intent action and the `what_if_mode`
  flag name are visible.
