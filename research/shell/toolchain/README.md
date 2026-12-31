# Can we do a byte-for-byte ("matching") recompile of VrShell's native code?

**Short answer: the inputs are all obtainable from public sources. The hard
part is not the toolchain — it is the per-function source work and flag
matching, exactly as in any other matching-decompilation project.**

This note answers the feasibility question "can we get the things a matching
rebuild needs?" It is read from the shipped binaries and public documentation
only. **No Meta source is reproduced here**, and **no Meta binaries are
committed** — the `.so` files were read on the owner's own machine and only
their public ELF metadata (version notes, hashes, symbol names) is recorded.

## Source read

- `VrShell.apk` (`com.oculus.vrshell`), `lib/armeabi-v7a/`, firmware
  `user-49845030443200410` / **v50**, APK versionCode **455911078** (same APK
  the library inventory in [`../vrshell-native-libraries.md`](../vrshell-native-libraries.md)
  uses; see `tracker/versions.csv`).
- Five small libraries were fingerprinted in detail:
  | library | `.text` size | exported JNI funcs | build-id (sha1) |
  |---|--:|--:|---|
  | `libvrshelldogfoodpanel.so` | **200 B** | 1 | `7389fb02…6c4399` |
  | `libvrshellgauntlettestpanel.so` | ~200 B | 1 | `3333686f…1816fb` |
  | `libvrshell_notifications.so` | 1252 B | 1 | `f7cf4621…bed7ba` |
  | `libvrshelldebugpanel.so` | 3860 B | 9 | `bf908c84…067884` |
  | `libdouble-conversion.so` | (OSS) | — | `0616b365…0b610f` |
- **Not read:** no headset was used; the libraries' `.comment` sections are
  stripped; the full `libshell.so` core (6.7 MB) was not re-fingerprinted here
  (it is the sibling thread's inventory subject).
- Reproduce any of this with
  [`../../../tools/fingerprint_so.py`](../../../tools/fingerprint_so.py):
  `python3 tools/fingerprint_so.py --apk <VrShell.apk>`.

## 1. The exact compiler — **obtainable (public Google download)**

Every library carries a `.note.android.ident` section (the NDK's
`crtbegin_so` writes it even into stripped output). Decoded identically on all
five:

```
API level    : 24          (minSdkVersion, Android 7.0)
NDK version  : r20b
NDK build    : 5948944
```

**`r20b` + build `5948944` is Google's public NDK r20b, bit-for-bit.** That
NDK bundles a single Clang: LLVM 8–based, reported as **clang 8.0.7**
(`clang-r346389c`). It is a free download that still exists:

- NDK r20b: <https://developer.android.com/ndk/downloads> (and the permanent
  dl.google.com archive link, `android-ndk-r20b-linux-x86_64.zip`).
- The toolchain source/tags are mirrored at
  [`prebuilts/clang/host/linux-x86` tag `ndk-r20`](https://android.googlesource.com/platform/prebuilts/clang/host/linux-x86/+/refs/tags/ndk-r20)
  and [`platform/ndk` tag `ndk-release-r20`](https://android.googlesource.com/platform/ndk/+/ndk-release-r20).

So the single biggest risk in any matching project — "they used a private
compiler we can't get" — **does not apply**. This is a stock public NDK.

## 2. The exact build settings — **mostly recoverable from the binaries**

The ELF header, `.ARM.attributes`, and dynamic section pin most of the flags.
Observed (consistent across the libraries):

| setting | value in the binary | NDK/Clang flag |
|---|---|---|
| ABI | `armeabi-v7a`, EABI5, **soft-float ABI** | NDK default `-mfloat-abi=softfp` |
| target API | 24 | `--target=armv7-none-linux-androideabi24` |
| C++ runtime | libc++, `std::__ndk1` inline namespace | `-stl=c++_shared` (NDK r20 default) |
| link: symbol binding | `SYMBOLIC`, `BIND_NOW` (`DT_FLAGS`/`DT_FLAGS_1 NOW`) | `-Wl,-Bsymbolic -Wl,-z,now` |
| link: allocator interposition | undefined `__wrap__Znwj`, `__wrap__ZdlPv`, `__wrap___cxa_*`, `__wrap__Unwind_Resume`, `__wrap___gxx_personality_v0` | `-Wl,--wrap=<sym>` (Meta's jemalloc/own-allocator shim) |
| size | tiny `.text`, no dead code | `-ffunction-sections -fdata-sections -Wl,--gc-sections` |
| symbols | stripped, sha1 build-id | `-Wl,--build-id=sha1`, `llvm-strip` |
| `NEEDED` | `liblog`, `libc++_shared`, `libdl`, `libc` | — |

The two uncertainties that a match has to pin down by iteration are the ones
no binary records directly: the **optimization level** (`-Oz` vs `-O2`; the
tiny `.text` and `.gc-sections` strongly suggest `-Oz`/size-optimized) and
whether **ThinLTO** was on. Those are flag-search, not blockers.

`Tag_CPU_arch: v4T` on the tiny shims is a known Clang quirk, not a real
target: a function that uses no ARMv7 instruction gets its attributes
lowered to the baseline. Build with the NDK armv7-a default anyway.

**The `--wrap` allocator flags are the one genuinely Meta-specific setting.**
They are reproducible with the public linker; we just have to supply the same
`--wrap` list (recoverable from the undefined-symbol set — the fingerprint
tool prints it).

## 3. The right versions of the bundled open source — **public**

20 of VrShell's 45 libraries are third-party OSS
([`../vrshell-native-libraries.md`](../vrshell-native-libraries.md)). All are
public, and the Meta glue around them is public too:

- **Meta's own OSS**, built the same way Meta builds it: `folly`, `fbjni`,
  `double-conversion`, `SoLoader`
  ([facebook/soloader](https://github.com/facebook/soloader)),
  `fbjni` (also mirrored read-only at
  [android.googlesource `external/fbjni`](https://android.googlesource.com/platform/external/fbjni)).
- **Upstream OSS**: `zlib`, `zstd`, `libevent`, `opus`, `pffft`, `ffmpeg`,
  `openxr_loader` (the Khronos loader — the Oculus OpenXR runtime itself is
  closed, but the *loader* that these link is open).
- Exact versions come from Meta's shipped `THIRD_PARTY_NOTICE.txt` in the APK
  plus the `libxplat_*` target names; pin each from there before building.

## 4. A compare setup — **public (objdiff)**

[`objdiff`](https://github.com/encounter/objdiff) is the standard matching-decomp
differ and **supports ARM32** (its `arch/arm.rs` backend; ARM/Thumb and down to
ARMv5TE are handled). It diffs object-by-object and reports a per-function
match percentage, which is exactly the "exact / close / no-match" breakdown
asked for. Workflow: build our source with NDK r20b to a relocatable `.o`,
and diff against the original function extracted from the shipped `.so`.
`readelf`/`llvm-objdump` (used by `fingerprint_so.py`) cover the quick checks.

## 5. Time / precedent — **a known, bounded kind of work**

Matching Android ARM shared libraries is an established practice with public
tooling and precedent, including the owner's own
[`Bubbagum88/btd5-Decomp`](https://github.com/Bubbagum88/btd5-Decomp) matching
effort, and projects such as
[`Almamu/gtasa-android-matching`](https://github.com/Almamu/gtasa-android-matching)
and [`OpenGangstar/gangstar-mv-decomp`](https://github.com/OpenGangstar/gangstar-mv-decomp).
The cost is **per function**: decompile it, write matching C/C++, iterate flags
until objdiff is 100%. For VrShell that is thousands of functions in
`libshell.so`, but the tiny JNI-shim libraries are a realistic first proof.

## Verdict

| Prerequisite | Obtainable? | Notes |
|---|---|---|
| Exact compiler | **Yes** | Stock public NDK r20b / Clang 8.0.7 — nothing private |
| Exact build settings | **Mostly** | ABI/link flags read from the binary; `-O` level + LTO by iteration; `--wrap` list recoverable |
| Bundled OSS versions | **Yes** | All public; pin from `THIRD_PARTY_NOTICE.txt` + `libxplat_*` names |
| Compare setup | **Yes** | objdiff (ARM32) + binutils/llvm |
| Time | **Bounded** | Per-function grind; established practice; start tiny |

**Nothing here is a hard blocker — and the method is now proven.** Rebuilt from
reconstructed clean-room source with the stock public NDK r20b, these functions
are **exact instruction-level matches** (only link-time relocation/`blx`
resolution differs):

- `libvrshelldogfoodpanel.so` — its sole exported function
  (`…DogfoodPanelApp_nativeCreateInstance`, 27/27) **and** its deleting
  destructor (4/4); vtable ordering + all 5 base-virtual targets match. One
  stated 1-instruction gap (a complete-destructor thunk, a link-config detail).
- `libvrshelldebugpanel.so` — `…ShellDebugPanelApp_nativeCreateInstance`, the
  same pattern, matched by renaming the source (method generalises).

So: a few exported functions match exactly; this is **not** a whole library yet.
The debug panel's other 8 exported functions + ~30 helpers (`std::string`,
`shared_ptr`, `call_once`, `dlopen`) are hours-per-function work, and a full
`libshell.so` (10,633 functions) is a multi-month-plus effort — proven method,
large scale. Full evidence, counts, effort table and reproduce steps:
[`match/RESULTS.md`](match/RESULTS.md).

## Clean-room note

Identifying the toolchain and recording public ELF metadata is research, not
reproduction. Any matched source that comes out of a later proof attempt is a
decompile and stays **out of the public repo and out of Betta** — Betta is
written from the behaviour specs only (see `../../../CLAUDE.md` and
[`../../../POLICY.md`](../../../POLICY.md)). The JNI symbol names recorded above
are interop identifiers (they are the public ABI), nothing more.
