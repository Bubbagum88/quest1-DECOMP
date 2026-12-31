# VrShell shell specs: provenance audit

Every shell spec in `research/shell/specs/` that makes a claim about VrShell's
**native** libraries, labelled by where the claim comes from:

- **proven** — backed by a decompile now committed in
  `meta-apps/com.oculus.vrshell/native/` (as of 2026-12-31, all 24 closed
  VrShell libraries are committed), or re-verifiable from the binary's ELF
  imports/exports.
- **seen** — observed on a headset (a live capture, a log, a video).
- **inferred** — reasoned from a name, an import list or behaviour, not read
  from code. The specs already mark these `guess` / `not read` / `likely`.

Done 2026-12-31, after decompiling and committing the closed libraries. The
point: separate what is now checkable from what is still a guess, and name
anything with **no source at all**.

## Counts (spec-level, native-claiming specs)

22 specs make native claims. By their primary basis:

| Group | Count | Specs |
| --- | --- | --- |
| **proven** (committed decompile / re-verifiable from binary) | 14 | 11, 17, 37, 38, 39, 40, 44, 47, 49, 51, 53, 58, 59, 60 |
| **seen** (headset capture is the main basis) | 2 | 12, 13 |
| **native source in another component** (not VrShell) | 6 | 31, 32, 33, 34, 35, 36 |
| **unsourced** (fact with no stated basis) | **0** | — |

Three of the 14 "proven" (39, 47, 59) carry read code **plus** inferred detail
on top (geometry math, defaults), marked `guess` in place. A per-line census
is not claimed; this is the spec's dominant basis. Marker-line proxy across
these specs: ~30 "read (native/code)", ~33 "read (capture/headset)", ~76
"guess/not read" — the inferred lines are concentrated in spec 47's layout
math and the six specs in the next group.

Update on the "other component" group: of what those six need, the **VR
runtime service is already decompiled and committed** in
`meta-native/vrdriver_libvrruntimeservice.so/` (plus `runtimeipcbroker`,
`libruntimeipcservice`). The one piece still missing is **`libshellenv.so`**
(the `com.oculus.shellenv` app, arm64) — that is the only true remaining
native gap for these specs.

## Headline

- **No native claim in these specs is unsourced.** Every one is tagged in its
  spec as read-from-code, read-from-a-capture, or an explicit guess. Count of
  claims presented as fact with no stated basis: **0**.
- **The two specs that worried us — 37 (panel rendering) and 38 (keyboard
  rendering) — are now proven.** Both said in their own text "the decompile
  was in a scratch folder and is not in this repository." That scratch folder
  is the gap isaac asked about. Their central claim was re-verified today
  against the committed binaries (below), and the decompiles are now committed.
- **The real remaining native gap is not VrShell — it's ShellEnv.** Specs
  31–36 describe `libshellenv.so` (the separate `com.oculus.shellenv` app) and
  `libvrruntimeservice.so` (firmware). Those libraries are **not** in this
  VrShell batch, so those specs' native internals are still uncommitted. That
  is the next decompile target, tracked below.

## Re-verification done today (confirm/correct)

Specs 37, 38 and 49 said native panels draw nothing themselves — the claim
their whole rendering model rests on. Checked against the committed binaries'
ELF imports/exports:

| Claim | Check | Result |
| --- | --- | --- |
| `libpanelappsdk` links no GL/EGL/Vulkan/FreeType | `nm -D`, `readelf -d` | **confirmed** — 0 such symbols; NEEDED = liblog, libandroid, libc++, libm, libc (exactly as spec 37 says) |
| `libvrshellkeyboardv2` draws nothing; links only liblog, libc++, libpanelappsdk, libm, libc | `nm -D`, `readelf -d` | **confirmed** — 0 GL/FT; NEEDED matches spec 38; JNI exports `nativeCreateInstance/nativeOnAction/nativeResetIme/nativeSetEnvironment` match |
| `libshellhomeuxpanel` is a panel like any other (spec 49) | same | **confirmed** — 0 GL/FT, links libpanelappsdk |

So specs 37/38/49's load-bearing claim is proven, not inferred. Their
"scratch folder" caveat can be dropped once the related decompile commit
lands.

**Exactly what was re-verified vs not (specs 37, 38).** I checked the core
claim each spec rests on, not every line:

- Spec 37 — **re-verified:** `libpanelappsdk` links no GL/EGL/Vulkan/FreeType
  (0 symbols); its NEEDED set is liblog, libandroid, libc++, libm, libc (as
  the spec states); the `AndroidPanelApp::Java_frame(... IVRShellMessageChannel
  ...)` frame-loop entry point exists as described. **Not yet line-checked**
  (verifiable against the now-committed decompile, not re-read): the exact
  `layer*` command strings and their argument semantics, the micro_ui view
  classes, and the panel shader details.
- Spec 38 — **re-verified:** `libvrshellkeyboardv2` links no GL/FreeType; its
  NEEDED set is liblog, libc++, libpanelappsdk, libm, libc (as stated); the
  JNI exports `nativeCreateInstance / nativeOnAction / nativeResetIme /
  nativeSetEnvironment` exist. **Not yet line-checked:** the IME logic
  internals and the `Cookie` / `InputType` handling — present in the committed
  decompile, not re-read line by line.

## Per-spec provenance (native-claiming specs)

Marker counts are from the spec text (`read (native/code)`, `read (capture)/
headset`, `guess/not read/likely`).

| Spec | Native lib(s) named | Decompile committed? | Basis | Verdict |
| --- | --- | --- | --- | --- |
| 11 panel-hosting | libshell | yes | read (Java+native) + capture | proven |
| 12 bar-and-pins | libshell | yes | capture + Java | proven/seen |
| 13 notifications-toasts | (libshell) | yes | capture; 3 inferred | mixed |
| 17 panel-wire-protocol | libpanelappsdk | yes | read (native) ×6 + capture ×11 | proven |
| 37 panel-rendering | libpanelappsdk, libshell | yes | was scratch-only → **re-verified today** | proven |
| 38 keyboard-rendering | libvrshellkeyboardv2 | yes | was scratch-only → **re-verified today** | proven |
| 39 input-pointer-hittest | libshell | yes | read (native); 2 inferred | proven/mixed |
| 40 bar-wellknown-panels | libshell, libshellhomeuxpanel | yes | read (native) | proven |
| 44 native-routing | libshell | yes | read (native) | proven |
| 47 panel-geometry-layers | libshell | yes | read (native) ×18; 16 inferred (geometry math) | proven/mixed |
| 49 native-panels-shellhomeux | libshellhomeuxpanel, libvrshell_notifications, libshell | yes | read (native) ×4 → **re-verified today** | proven |
| 51 bar-geometry-debug-bar | libshell | yes | read + capture | proven |
| 53 pause-panel-numbers | libshell | yes | read (native) | proven |
| 58 shell-look-values | libshell | yes | read (native) + capture ×3 | proven |
| 59 panel-app-values | libshell/libpanelappsdk | yes | read; 4 inferred | proven/mixed |
| 60 bar-behaviour-debug-tab | libshell | yes | read + capture | proven |
| 31 shell-services | (libshellenv/runtime) | **no — ShellEnv** | Java + 1 capture; 6 inferred | gap: native elsewhere |
| 32 shellenv-home-app | libvrapi (ShellEnv use), libshell | **no — ShellEnv** | Java; 6 inferred | gap: native elsewhere |
| 33 runtime-home-overlay | libvrapi, libshell | **no — ShellEnv/runtime** | Java; 6 inferred | gap: native elsewhere |
| 34 shellenv-service-connection | libvrapi, libshell | **no — ShellEnv** | capture + Java | gap: native elsewhere |
| 35 runtime-system-button | (runtime) | **no — runtime** | capture; 2 inferred | gap: native elsewhere |
| 36 shellenv-render-server | libvrapi, libshell | **no — ShellEnv/runtime** | Java; 7 inferred | gap: native elsewhere |

Specs 01–10, 14–16, 18–30, 41–43, 45–48, 50, 52, 54–57 are Java/manifest/
capture behaviour specs; their VrShell native references all resolve to
`libshell`, which is committed.

## What is still not backed by a committed decompile

1. **`libshellenv.so` (specs 31–36).** The `com.oculus.shellenv` app's native
   library (arm64), never in VrShell and not yet committed. The VR runtime
   service those specs also lean on **is** already committed
   (`meta-native/vrdriver_libvrruntimeservice.so/`, `runtimeipcbroker`,
   `libruntimeipcservice`), so `libshellenv.so` is the only missing piece.
   Source APK on isaac's PC:
   `research/meta-settings/com.oculus.shellenv-ShellEnv.apk`. **Next decompile
   target.**
2. **Inferred geometry/behaviour** inside otherwise-proven specs (e.g. spec
   47's layout math, spec 59's defaults). Marked `guess` in place; these are
   reasoning on top of read code, not fabrications.

No VrShell-native claim is left presented as fact without a basis. The honest
weak points are the two above, both already labelled, and (1) is now a
tracked decompile task rather than a silent gap.
