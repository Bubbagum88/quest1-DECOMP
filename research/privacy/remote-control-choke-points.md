# Remote wipe, removal and adb-kill: one choke point each, down to the byte

2026-12-31. Follow-up to [`v50-findings-citations.md`](v50-findings-citations.md) and
[`remote-control-map.md`](remote-control-map.md), reorganized by **ACTION → TRIGGER →
conditions that must hold for the trigger to fire → the single shared choke point**, per
isaac's request, taken down to the exact dex instruction for all three actions (this pass
closes the removal/adb-kill byte-level gap the first version of this file left open), plus
a proven answer to the one open question (the BLE unclaimed-device gate). Firmware
`user-49845030443200410` (v50). App versionCodes: companion.server 29/"10", appsafety
29/"10", ocms 455911499/"50.0.0.198.257", horizon 455911393 — see
[`tracker/versions.csv`](../../tracker/versions.csv).

Every source-level link below is a permalink to commit `c48e30632ded372d898f7de69a87ef9279af4f08`
in this repo. Tags: **[decompile]** the code says this (jadx source in this repo, or this
pass's own disassembly of the live binary, see "Tools used this pass") · **[inferred]**
follows from the code, not shown directly · **[unread]** code not in this repo, or jadx
skipped the body, and not independently read this pass · **[local-only]** read from a raw
`dexdump` of the stock APK kept outside any git repo (Meta's compiled bytes never go in
quest1-DECOMP; only offsets, lengths and SHA-256 hashes of the original byte windows do,
same as this repo's existing `wipeguard-*` practice) · **[gap]** not yet done — see "What's
still missing" at the end.

No Meta binary, raw bytecode listing or disassembly text is in this PR — everything below is
offsets, lengths, and the identifiers interop needs (class/method/field names already visible
in this repo's own jadx output, or in Meta's own AIDL/intent-action strings), same as the
first version of this file.

### Tools used this pass, and why the first version of this file had gaps

The sibling thread that wrote the first version of this file ran in a cloud container with
no APK and no dex tool — isaac's PC has both: `com.oculus.ocms.BINARY_REMOVAL`'s actual
handler is `LX/0tO.A02(Intent)`, a shared dispatcher in the obfuscated DI "utility" package
(`X/`/`LX/`) that this repo's jadx run excludes from `meta-apps/*/decompiled/sources/` (that
package is thousands of trivial getter/DI classes per app; excluding it is a size/noise
choice already baked into how this repo's decompiles were produced, not a jadx failure on
this one class). Reading it needed a disassembler, not just jadx. This pass:
- `baksmali 2.5.2` (open source, `d` command) against the three live APKs in
  `meta-bins-live-20261231/` (sha256s below) to get full-fidelity smali for every class,
  including the `X/`/`LX/` ones jadx leaves out of the repo.
- a ~40-line local Python script (`androguard` 4.1.4, used only to walk the dex's own
  `method_id`/`code_item` tables) to turn a class+method name into its absolute byte offset
  inside the APK's `classes.dex` (or `classesN.dex`, multidex matters here — OCMS ships two).
  Sanity-checked against the wipe table's already-published offsets first: `wg_check`'s W1
  (`0x1d4260`) and W2 (`0x1d4268`) windows came back byte-for-byte where the script said they
  would, before trusting it on anything new.
Neither tool nor its output is in this repo; both ran against the live APKs only, on isaac's
PC, read-only (no device write, no patch applied).

### Live APK identity, and the one thing that changed since the 12-22 dexdump

sha256 of the three live APKs pulled 2026-12-31 (`meta-bins-live-20261231/`):
`CompanionServer.apk` `40507132fe4b…`, `OCMS.apk` `f18137e24120…`, `AppSafety.apk`
`4a3bb6096ba9…`. All three match `research/meta-bins-v50/` byte-for-byte (that tree was
pulled from the firmware image, not the running device, on 2026-12-14 — see
`decomp-local/README.md` — so this is still firmware v50, five weeks later, unchanged).

`CompanionServer.apk`'s sha256 differs from the 2026-12-22 dexdump's stock copy
(`2ed87781f5fc…`), which is what this pass was asked to settle. Diffing both archives byte
for byte: **`classes.dex` is identical** (sha256 `238fb7a1407a…` both times, `STORED`/
uncompressed in both) — same for `resources.arsc` and `AndroidManifest.xml`. The only
difference anywhere in the zip is the signing-block entry (`META-INF/CERT.RSA`+`CERT.SF` in
the 12-22 copy vs `META-INF/IMPORTED.RSA`+`IMPORTED.SF`, different bytes, in the live one) —
a repackaging/re-signing artifact of however each copy was produced, not a code change.
**[decompile]**, this pass: none of (a) a newer Meta build, (b) our own same-length nop
patch, or (c) a Magisk-module overlay applies — the running code is byte-identical to the
12-22 stock dump, re-verified instruction-for-instruction below, and it is stock
(`research/wipeguard/` is still only a draft module, isaac's own earlier call was never to
install it, and this dex confirms it never has been). `classes.dex` is `STORED`
(uncompressed) in all three live APKs, confirmed this pass — `AppSafety.apk` and `OCMS.apk`
too, not just `CompanionServer.apk` — so a same-length in-place patch stays feasible for
every action below, not only the wipe one.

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
- Condition — this is the one isaac asked be flagged, and it is now settled, proven from
  the live APK this pass (previously only **[local-only] + [inferred]**; jadx still skips
  this method's body in this repo — `"Method dump skipped"` — but baksmali disassembles it
  cleanly, so the gap was jadx's, not the code's). **[decompile]**, read directly from
  `connection/SecureConnection.smali`'s `processRequest([B)` this pass, at dex offset
  `0x23b4b0` in the live `CompanionServer.apk`:
  - Unauthenticated connections only pass `HELLO`.
  - If a lock PIN is required (`requireUserPin`), only `PIN_UNLOCK` also passes.
  - `ConnectionState.isClaimedByUser` true + `isAuthenticated` true → everything passes.
  - `isClaimedByUser` true + `isAuthenticated` false → only `AUTHENTICATE` passes (checked
    at dex+`0x23b5be`/`0x23b5c6`); every other method throws `SecureConnectionException`
    ("Need to re-authenticate client.") — **a claimed headset rejects an unauthenticated
    `WIPE_DATA`**.
  - `isClaimedByUser` **false** (unclaimed) + `isAuthenticated` false → the method is
    checked against `kNotAllowdWhenUnclaimedList` (dex+`0x23b5fa`); only a method **in**
    that set is rejected, everything else — `WIPE_DATA` included — is allowed through.
  - The set's full, exact contents, read from `SecureConnection.smali`'s `<clinit>` this
    pass (previously "weren't re-listed… only cited from an earlier trace"): `PIN_REAUTH_STATUS`,
    `OCULUS_SET_ACCESS_TOKEN`, `META_SET_ACCESS_TOKEN`, `META_SET_ACCESS_TOKEN_COMBINED`,
    `OCULUS_SECONDARY_ACCOUNT_LOGIN`, `META_SECONDARY_ACCOUNT_LOGIN` — six account/PIN-reauth
    methods, confirmed **not** including `WIPE_DATA`.
  - So, proven rather than inferred: **a stranger's phone cannot reach `WIPE_DATA` on a
    claimed headset at all (rejected before dispatch); on an unclaimed one, it can.**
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
The uninstall call itself, inside `BinaryRemovalIntentService`, was **[unread]** in the
first version of this file — jadx produced no readable body for it in this repo. Settled
this pass (see "Byte level" below): the real handler isn't in `BinaryRemovalIntentService`
itself, it's in a shared dispatcher jadx's package filter excludes from this repo entirely.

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

### Byte level (new this pass)

**[decompile]**, read from the live `OCMS.apk`'s own dex this pass (`baksmali`, cross-checked
offsets). `com.oculus.ocms.BINARY_REMOVAL` isn't handled inside
`BinaryRemovalIntentService`'s own class body at all — that class defines only its constants,
a result-callback helper, and `onCreate()`. The actual dispatch is in its superclass chain's
shared `onHandleIntent` → `A02(Intent)`, in the obfuscated DI-utility class `LX/0tO`
(`com/oculus/security/basecomponent/OculusPublicIntentService`'s own superclass) — one
`A02` body handles **two** unrelated intent services by `instanceof`-branching on `this`
(`ThirdPartyPackageWarnOrBlockIntentService` or `BinaryRemovalIntentService`); this is why
jadx's package filter (which excludes the `X/`/`LX/` namespace from this repo, see "Tools
used this pass" above) left the real handler unread — it isn't that jadx failed on this one
method, the whole class it lives in isn't decompiled into this repo.

For the `BinaryRemovalIntentService` branch, in `classes2.dex` of `OCMS.apk` (OCMS is
multidex: `classes.dex` + `classes2.dex`, both `STORED`):
```
action.equals("com.oculus.ocms.BINARY_REMOVAL")?  // else: log + drop
extras = intent.getExtras(); package_name, removal_id, callback_receiver from it
what_if_mode = extras.getBoolean("what_if_mode", /* default */ true)   // dex+0x1d2f48, 6B
if (what_if_mode) {
    // dry run: logs "WhatIf mode is enabled…", reports success via the callback,
    // NEVER TOUCHES THE LIBRARY — no uninstall call happens on this path at all
} else {
    // real removal
    OVRLibrary.A0F(RequestOrigin.REMOTE_REMOVAL, callback, packageName)  // dex+0x1d2fdc, 6B — the sink
}
```
Two things worth flagging that the source-level section above couldn't show:
- **The `what_if_mode` default is `true` (dry-run) when the key is missing**, not `false`
  — a removal request with no explicit `what_if_mode` extra is a no-op by default, not a
  real removal. `PackageRemover.sendPackageRemovalRequestToOCMS` (shown above) always sets
  the extra explicitly either way, so this default only matters for a request built some
  other way (a different, unaudited sender, or a hand-crafted intent).
- `OVRLibrary.A0F(...)` is the one and only choke point this specific intent reaches — same
  shared-sink shape as wipe and adb-kill. What it does internally (almost certainly ending
  at a `PackageInstaller.uninstall(String, IntentSender)` call — two such call sites exist
  elsewhere in OCMS's `classes2.dex`, in `InstallerServiceUninstallHelper.A02()` and
  `UninstallTask.A00()`, both same-length-patchable, both also unread this pass) was not
  traced this pass — flagged **[gap]**, not claimed.
- `classes2.dex` is `STORED` (confirmed this pass), so the `what_if_mode`-default call and
  the `OVRLibrary.A0F` sink call are both same-length-patchable the same way the wipe
  windows are, if isaac ever wants that — nothing here applies a patch.

## ACTION 3: Anti-piracy adb kill / developer-mode disable

**Choke point:** `CompanionServer.performAntiPiracyKillSwitchAction()`, which itself gates
on one more precondition before acting:
```
if (!context.getPackageManager().hasSystemFeature("oculus.software.anti_piracy")) return;
CompanionService.setAdbEnabled(context, false);
persistKillSwitchToken();   // writes /persist/srt_push/token
```
(quoted from the prior pass's read of `CompanionServer.java`; re-confirmed this pass against
the live binary's own bytecode, not just re-read source — see "Byte level" below for the
exact offsets). Re-enabling adb afterward through the companion/phone path is blocked until a fresh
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

### Byte level (new this pass)

**[decompile]**, read from the live `CompanionServer.apk`'s and `OCMS.apk`'s own dex this
pass. Three methods chain to the sink, all in `CompanionServer.apk`'s `classes.dex`
(`STORED`, confirmed this pass) except the binder call, which is `OCMS.apk`'s:

| step | method | call | dex offset | length | note |
|---|---|---|---|---|---|
| gate | `AntiPiracyManager.A02()` (OCMS, `classes2.dex`) | `ICompanionServer.performAntiPiracyKillSwitchAction()` binder call | `0x27d614` | 6B | cross-process; this is the only call site into `com.oculus.companion.server` for this action |
| gate | `CompanionServer$LocalBinder.performAntiPiracyKillSwitchAction()` | `PackageManager.hasSystemFeature("oculus.software.anti_piracy")` | `0x1d71b8` | 6B | feature flag; if false, logs and returns — nothing below it runs |
| sink 1 | same method | `CompanionService.setAdbEnabled(context, false)` | `0x1d71de` | 6B | this is the call the prior pass's source read already named |
| gate | `CompanionService.setAdbEnabled(Context, boolean)` | `checkIfDevModeCanBeEnabled(context, /persist/srt_push/token)` | `0x1e038e` | 6B | result only matters when the 2nd argument (enable) is `true` — see below |
| sink 2 | same method | `Settings.Global.putInt(resolver, "adb_enabled", <0 or 1>)` | `0x1e03be` | 6B | the actual write; this is the true end-of-chain sink, one level past what the prior pass's source citation showed |

The two-sink structure matters for what `checkIfDevModeCanBeEnabled`'s gate actually covers,
more precisely than the source-level section above states it: `setAdbEnabled` calls
`checkIfDevModeCanBeEnabled` **unconditionally**, regardless of whether it's enabling or
disabling adb; the gate only aborts the write (skipping sink 2 entirely, returning `false`)
when `checkIfDevModeCanBeEnabled` says "blocked" **and** the call means "enable" (parameter
`true`). When the call means "disable" (the anti-piracy kill-switch path, parameter `false`
— sink 1 above), the gate cannot block it either way; it falls straight through to sink 2
regardless of the marker file. So `checkIfDevModeCanBeEnabled`/`/persist/srt_push/token`
is a one-way lock on *re-enabling* adb, never on the kill switch disabling it — confirmed
from the live bytecode this pass, not just inferred from the source read.

Both `0x1d71de` (sink 1, in `performAntiPiracyKillSwitchAction`) and `0x1e03be` (sink 2, the
actual `adb_enabled` write) are 6-byte `invoke-{virtual,static}` instructions, same length
as the wipe table's windows and same-length-patchable the same way; `OCMS.apk`'s binder call
at `0x27d614` is the one call site that reaches `com.oculus.companion.server` for this
action at all, so it's a valid alternative choke point entirely inside OCMS instead of
CompanionServer, if that's ever preferable. Nothing here applies a patch.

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

Done this pass, closing every gap the first version of this file flagged above: byte-level
offsets for removal and adb-kill (see each action's "Byte level" subsection), the
unclaimed-device gate on `WIPE_DATA` (see Trigger 3 of the wipe action, now **[decompile]**
not **[local-only]+[inferred]**), and `BinaryRemovalIntentService`'s real dispatcher
(it was never missing from the code, just from this repo's jadx filter — see "Tools used
this pass"). What's still open:

- **`OVRLibrary.A0F`'s own internals weren't traced.** Removal's byte-level sink (above) is
  that one call; whether it reaches `InstallerServiceUninstallHelper.A02()` or
  `UninstallTask.A00()` (both exist in OCMS's `classes2.dex`, both end in
  `PackageInstaller.uninstall(String, IntentSender)`, both unread this pass) specifically,
  or some other path, is **[gap]**, flagged rather than guessed.
- **Nothing here was accepted on a headset.** Every fact in this file, old and new, is a
  decompile/disassembly read; no patch (`wipeguard` or otherwise) has ever been installed,
  confirmed again this pass by the fact that the live `CompanionServer.apk`'s `classes.dex`
  is still byte-identical to the 12-22 stock dump.
- **Only `com.oculus.companion.server`, `com.oculus.ocms` and `com.oculus.appsafety` were
  read this pass.** `com.oculus.horizon` (triggers 1b/2's push side) was not re-disassembled;
  its citations above are still source-level, from the prior pass's jadx read.
