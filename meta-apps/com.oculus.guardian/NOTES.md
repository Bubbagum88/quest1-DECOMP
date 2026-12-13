# com.oculus.guardian (Guardian): notes

`/system/priv-app/Guardian/Guardian.apk`, version 50.0.0.198.257 (code
455911167), pulled 2026-12-13 from build `user-49845030443200410` (v50,
fingerprint `oculus/vr_monterey/monterey:10/QQ3A.200805.001/49845030443200410:user/release-keys`).
Decompiled 2026-12-13 with jadx 1.5.3 (`--show-bad-code`) into `decompiled/`
(Java sources, manifest, XML/JSON resources; images, signatures and native
libraries left out). Native code: `lib/arm64-v8a/libguardian.so` analysed in
Ghidra 12.1.2, full decompile in `native/libguardian/`, Guardian-string
focused dump in `native/guardian/`. The APK and `.so` files are not in this
repo.

## What is where (read)

- One process, `com.oculus.vrguardianservice`, three exported services:
  `VrGuardianService` (single-user, persistent), `VrGuardianUserService`
  (per user), `VrGuardianDumpService`; plus a boot receiver.
- `VrGuardianService` is thin Java over native code. It loads
  `libvrguardianservice` (not inside this APK, so a system library) and
  `libguardian` (in the APK). The native side calls back into Java for:
  sending a broadcast **to `com.oculus.vrshell`** (`sendBroadcastIntent`,
  extras `intent_data`, `uri`, `intent_pkg`, `guardian_action_type`,
  `intent_cmd`), notifications, starting activities as the user, and
  building a **system-dialog definition** (`getGuardianDialogDefinition`).
- Commands come in as JSON strings, either through the binder
  (`IVrGuardianService.processJsonCmd`, needs signature permission
  `com.oculus.permission.GUARDIAN_USER_CONTROL`) or the broadcast action
  `com.oculus.vrguardianservice.JsonCmdBroadcast` (extra `cmd`, no
  permission on the receiver).
- Every setup screen is a `GuardianDialogType` turned into a "custom" system
  dialog (`com.oculus.systemdialog.DialogDefinitionCustom`): title, body,
  buttons whose ids are `GuardianDialogActions` strings, and a video.
  Guardian does not draw the dialog; it hands the definition out and gets
  the pressed button back.
- `OCULUS_SYSTEM_PACKAGES` (returns "no VR feature limits") includes
  `com.oculus.systemux` and `com.oculus.vrshell` by name.

How the confirm-play-area step uses all this:
[research/shell/specs/45-guardian-setup-confirm.md](../../research/shell/specs/45-guardian-setup-confirm.md).
