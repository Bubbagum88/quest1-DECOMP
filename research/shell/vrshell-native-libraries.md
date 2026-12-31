# VrShell native libraries: honest inventory

What each `.so` inside `VrShell.apk` actually is, and — kept as **separate**
counts — whether we have a **decompile**, whether we **understand** it, and
whether **Betta replaces** it. A fourth column says whether the replacement
*should build to the same behaviour* (upstream open source, or a clean
decompile) versus a behaviour-equivalent rewrite that is **not** expected to
compile to the same bytes.

Source: `lib/armeabi-v7a/` of `VrShell.apk` (version 455911078, firmware
`user-49845030443200410` / v50). The APK ships **only** `armeabi-v7a`
(32-bit); Zygisk/Xposed hooks therefore never load into it (64-bit-only zygote). 45 libraries. Nothing here
was read off a running headset; it is read from the APK, the committed
`libshell.so` decompile, Meta's own `THIRD_PARTY_NOTICE.txt`, and library
names. No Meta source is reproduced here.

## The one-line answer

The earlier "~90% of VrShell" figure is **feature-spec coverage of the
shell's behaviour**, not library coverage. By library:

- **20 of the 45 are third-party open source.** They are not Meta's code to
  decompile. Betta builds the identified upstream project instead, so they
  **should behave the same** from matching-version source — this is
  *expected*, **not yet built and compared** against Meta's copies — or Betta
  simply drops the ones it does not need.
- **25 are Meta-proprietary (closed), or, for `libiwnn`, OMRON-proprietary.**
  Of these 25:
  - **Decompiled in this repo: 5** (was 1) — `libshell.so` (all 10,633
    functions) plus `libpanelappsdk`, `libshellhomeuxpanel`,
    `libvrshellkeyboardv2`, `libvrshell_notifications`, decompiled 2026-12-31
    on the improved Ghidra recipe. 20 Meta/OMRON libraries still have no
    committed decompile.
  - **Understood:** `libshell` **partially** — 383 window-manager functions
    read (≈3.6% of the library), plus the Java glue, the dock table and the
    panel specs; the keyboard, notifications and panel-SDK libraries have
    behaviour specs; the rest are known by **name/strings only**.
  - **Rewritten in Betta: 65 `libshell` functions** (the window-manager
    geometry in `xr-home`). The panels, media and telemetry libraries are
    **dropped or still pending**.

So "is VrShell decompiled?" — the shell core is, once, in full. The 24 other
Meta/OMRON libraries around it are not, and 20 of the 45 files were never
Meta's to decompile.

## Three (plus one) honest counts

| Count | Value |
| --- | --- |
| Libraries with a **decompile committed** in this repo | **5 / 45** (`libshell` + `libpanelappsdk`, `libshellhomeuxpanel`, `libvrshellkeyboardv2`, `libvrshell_notifications`) |
| Libraries we **understand** (behaviour documented, any depth) | **~8 / 45** — fully: the 20 OSS are public; of the 25 closed, `libshell` partially + keyboard/notifications/panel-SDK by spec |
| Libraries **rewritten/replaced in Betta** so far | window-manager scope of `libshell` (65 functions) + whichever OSS libs Betta links; everything else dropped or pending |
| Of replacements, **"should compile the same"** (upstream OSS / clean decompile) vs **behaviour-equivalent rewrite** | the 20 OSS = *should behave the same* from upstream (**expected, not yet built and compared**); all Meta-code replacement = behaviour-equivalent, **not** binary/compile-equivalent |

"Understand" is deliberately strict: a decompile you have not read is not
understanding. `libshell` is decompiled in full but **read** only for its
window-manager scope.

## Group A — third-party open source (20)

Not Meta's code. Betta links the upstream project; no decompile needed. These
**should behave the same** from the identified project at the matching
version — *expected, not yet built and compared* against Meta's copies. Several (crash/telemetry-adjacent) Betta drops instead of
shipping.

| Library | What it is | Upstream | Betta |
| --- | --- | --- | --- |
| `libopenxr_loader.so` | OpenXR loader | Khronos OpenXR (Apache-2.0) | Links the open loader (same role) |
| `libc++_shared.so` | C++ standard library | LLVM libc++ (NDK) | Toolchain-provided |
| `libavcodec.so` | Video/audio codecs | FFmpeg (LGPL/GPL) | Only if media playback is needed |
| `libavutil.so` | FFmpeg core utils | FFmpeg | " |
| `libavresample.so` | FFmpeg audio resample | FFmpeg | " |
| `libffmpeg.so` | FFmpeg glue | FFmpeg | " |
| `libopus.so` | Opus audio codec | Opus (BSD) | Voice/media only |
| `libopusLib.so` | Opus build variant | Opus | " |
| `libthird-party_pffft_pffft.so` | Fast FFT | PFFFT (BSD-like) | DSP; drop if unused |
| `libthird-party_zlib_z.so` | Deflate | zlib | Standard |
| `libxplat_third-party_zstd__zstd.so` | Zstandard | zstd (BSD) | Standard |
| `libxplat_third-party_event_event.so` | Event loop | libevent (BSD) | Standard |
| `libdouble-conversion.so` | float↔string | double-conversion (BSD) | Standard |
| `libbreakpad.so` | Crash reporting | Google Breakpad (BSD) | **Drop** (feeds Meta telemetry) |
| `libfbjni.so` | JNI helpers | facebookincubator/fbjni (Apache-2.0) | Use upstream or own JNI |
| `libxplat_folly_futures_coreAndroid.so` | Futures | Facebook Folly (Apache-2.0) | Upstream if needed |
| `libxplat_folly_futures_shared_promise.so` | Futures | Folly | " |
| `libxplat_folly_executors_global_executorAndroid.so` | Executors | Folly | " |
| `libxplat_folly_executorAndroid.so` | Executor | Folly | " |
| `libxplat_folly_futures_barrier.so` | Barrier | Folly | " |

Meta's own `THIRD_PARTY_NOTICE.txt` (in `decompiled/resources/assets/`)
confirms these upstreams and offers source via `opensource@fb.com`.

## Group B — Meta-proprietary / OMRON-closed (25)

Closed code. Betta rewrites from behaviour specs (clean room), **not** from
the binary — so a Betta replacement is behaviour-equivalent and is **not**
expected to compile to the same bytes. "Decomp" = is a decompile committed in
this repo; "Understood" = have we read/specced its behaviour; "Betta" = state
of the replacement.

| Library | What it is | Decomp | Understood | Betta |
| --- | --- | --- | --- | --- |
| `libshell.so` | **The shell**: scene, bar/dock, panel placement, routing, input (6.7 MB, 10,633 fns, stripped, C++) | **Yes — full** (`native/libshell/`) | **Partial** — 383 wm fns read (≈3.6%) + Java glue + dock table + specs | **65 fns rewritten** → `xr-home` wm (Betta `xr-home`, `betta-quest` `lineage` branch `docs/vrshell-native-port/`) |
| `libshellhomeuxpanel.so` | Home UX panel | Yes | Strings only | Betta draws its own home |
| `libvrshellkeyboardv2.so` | VR keyboard panel | Yes | Spec 37/38 (behaviour) | Pending; Betta/open IME |
| `libiwnn.so` | iWnn IME engine (**OMRON**, Asian text input) | No | Name only | Replace with open IME |
| `libvrshell_notifications.so` | Notifications panel | Yes | Via QS/notif stream | `feature-notifications` (pending) |
| `libvrshelldebugpanel.so` | Debug panel | No | Name only | **Drop** (internal) |
| `libvrshelldogfoodpanel.so` | Dogfood panel | No | Name only | **Drop** (internal) |
| `libvrshellgauntlettestpanel.so` | Gauntlet test panel | No | Name only | **Drop** (internal) |
| `libpanelappsdk.so` | Panel-app socket SDK | Yes | Partial wire-protocol capture (panel socket capture, `research/shell/`) | Pending (front-end B only) |
| `libvrapi.so` | Meta VrApi (deprecated native VR API) | No | Known API | **Replace with OpenXR** |
| `libvideosdkplayer.so` | Video player SDK | No | Name only | Not needed by Betta Home |
| `libVideoJni.so` | Video JNI glue | No | Name only | " |
| `libvideodirectJNI.so` | Direct-video JNI glue | No | Name only | " |
| `libaudiospatializerJNI.so` | Spatial-audio JNI | No | Name only | Pending |
| `libxplat_Abr_Abr.so` | Adaptive bitrate (streaming) | No | Name only | **Drop** |
| `libsigmux.so` | Signal multiplexer (crash/signals) | No | Name only | **Drop/replace** |
| `libqplclient.so` | QPL performance logging | No | Name only | **Drop** (telemetry) |
| `libqplserviceclientjni.so` | QPL service client JNI | No | Name only | **Drop** (telemetry) |
| `libopusJNI.so` | Opus JNI wrapper (Meta glue over OSS Opus) | No | Thin wrapper | Own wrapper if voice needed |
| `libvropusJNI.so` | VR Opus JNI wrapper (Meta glue) | No | Thin wrapper | " |
| `libandroid_aware_dlopen.so` | Native loader shim (SoLoader-adjacent) | No | Name only | Not needed (standard loader) |
| `libforce_dlopen.so` | Loader shim | No | Name only | Not needed |
| `liblinkerutils.so` | Linker utils shim | No | Name only | Not needed |
| `libxplat_secure_lib_secure_string.so` | Meta internal string util | No | Name only | Not needed |
| `libfb.so` | Facebook base runtime | No | Name only | Not needed |

## What this means for finishing the job

- **Nothing more to decompile for the shell core** — `libshell.so` is done.
  The remaining work on it is **reading** more of the 10,633 functions
  beyond the 383 wm-scope ones, where Betta needs a behaviour we have not yet
  specced.
- **Decompiling the other 24 is mostly unnecessary.** Of the closed 25: the
  panels and keyboard are the only ones worth specced behaviour (keyboard is
  spec'd; home/notifications/panel-SDK are partial); the media, telemetry,
  VrApi and loader shims are either dropped or replaced by OpenXR/standard
  Android, so a decompile would not be used.
- **The 20 OSS libraries need no reverse engineering at all** — upstream
  source exists and should behave the same (expected; not yet built and compared).

See also: `research/shell/vrshell-rewrite-plan.md`, `betta-quest` `docs/vrshell-native-port/`,
`research/shell/coverage.md`, `research/meta-os/map/native.md`,
`research/shell/port-map/libshell-by-source.md`.
