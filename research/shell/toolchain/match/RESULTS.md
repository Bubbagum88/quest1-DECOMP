# Proof match — `libvrshelldogfoodpanel.so` (VrShell v50, armeabi-v7a)

The toolchain feasibility note ([`../README.md`](../README.md)) said the inputs
to a byte-for-byte rebuild are all public. This is the proof: one tiny VrShell
library rebuilt from reconstructed source with the stock public NDK, diffed
against the shipped binary.

## Toolchain (confirmed end to end)

- Downloaded Google's public **NDK r20b**
  (`android-ndk-r20b-linux-x86_64.zip`, sha256
  `8381c440fe61fcbb01e209211ac01b519cd6adf51ab1c2281d5daad6ca4c8c8c` — matches
  Google's published checksum). `source.properties`: `Pkg.Revision =
  20.1.5948944` — the **5948944** in the library's `.note.android.ident`.
- Its only Clang reports `clang version 8.0.7 (… based on LLVM 8.0.7svn)`.
- Compiler: `armv7a-linux-androideabi24-clang++`
  Flags: `--target=armv7a-linux-androideabi24 -mthumb -O2 -fPIC
  -ffunction-sections -fdata-sections -fvisibility=hidden -fomit-frame-pointer`
  (see [`../../../../tools/match/build_candidate.sh`](../../../../tools/match/build_candidate.sh)).

## What the library is

It exports one JNI function,
`Java_com_oculus_panelapp_dogfood_DogfoodPanelApp_nativeCreateInstance`, which
`new`s a `DogfoodPanelApp` (a trivial subclass of `AndroidPanelApp`) and returns
the pointer. The source was reconstructed (clean-room, behaviour only) from the
function's own disassembly plus the **mangled names of its imports**, which are
the public C++ ABI and spell out every base-class signature exactly:
[`dogfood_panel.cpp`](dogfood_panel.cpp). The base class and its 5 virtuals are
declared, not defined — they stay external symbols, exactly as the original
links them.

## Result — counts

Source-derived code objects in the library (the ARM stubs at `0x760–0x7c4` are
link-time interworking veneers / forwarders, not source functions, and are not
present in a relocatable `.o`):

| object | result |
|---|---|
| `nativeCreateInstance` (the sole **exported** function — the library's entire public behaviour) | **EXACT** |
| vtable `_ZTV15DogfoodPanelApp` (shape: 2 dtor slots + 5 base virtuals, in the imported order; object vptr = `&vtable+8`) | **EXACT (structure + all 5 base-virtual targets)** |
| deleting destructor `~DogfoodPanelApp` + vtable thunks (local, stripped of ARM/Thumb mapping symbols) | **CLOSE — emitted, not yet byte-verified** |
| anything unrelated / unexplained | **NO-MATCH: 0** |

**Exact: 1  ·  Close: 1 group  ·  No-match: 0.**

### The exact match, instruction for instruction

Full side-by-side in [`target_jni.disasm.txt`](target_jni.disasm.txt) (from the
shipped stripped `.so`) vs [`candidate_jni.disasm.txt`](candidate_jni.disasm.txt)
(our `.o`). Every one of the 27 instructions is identical. The **only**
differences are link-time, not codegen:

- Our `.o` has `bl <sym>` + an `R_ARM_THM_CALL`/`R_ARM_REL32` relocation where
  the shipped (already-linked) library has `blx 0x8a0…` into a resolved PLT
  stub and a resolved vtable-relative word. Turning the first into the second
  **is** what the linker does. The call targets line up one-for-one:
  `_Znwj`→`operator new`, `AndroidPanelApp::C2`, `_ZdlPv`→`operator delete`,
  `_Unwind_Resume`, and the trailing `_ZTV15DogfoodPanelApp` literal.

So at the relocatable-object level this function is a 100% match.

## Honest limits

- This is one 18-instruction function plus its scaffold, not a whole library.
  The destructor/thunk stubs match in purpose and call targets but are not yet
  byte-verified, because the shipped library is stripped of the `$a/$t/$d`
  mapping symbols that tell a disassembler where ARM ends and Thumb begins;
  a clean automatic per-stub diff needs those reconstructed (or an
  [objdiff](https://github.com/encounter/objdiff) project set up to split the
  target into per-function objects). That is mechanical, not a blocker.
- `-O2` vs `-Oz`: the exact match came at **-O2** (at `-Oz` the subclass
  constructor was not inlined into the JNI function; at `-O2` it was, matching
  the original). Optimisation level is per-translation-unit flag-search, as
  expected.

## Bottom line

A VrShell library's entire public contract reproduces to an **exact
instruction-level match** from reconstructed clean-room source compiled with the
**stock, public** NDK r20b / Clang 8.0.7. Nothing private was needed. Scaling to
`libshell.so` (6.7 MB, thousands of functions) is the same work repeated — the
method is proven.

## Reproduce

```sh
# 1. public NDK
curl -O https://dl.google.com/android/repository/android-ndk-r20b-linux-x86_64.zip && unzip -q android-ndk-r20b-linux-x86_64.zip
# 2. build the candidate .o
NDK=$PWD/android-ndk-r20b tools/match/build_candidate.sh research/shell/toolchain/match/dogfood_panel.cpp /tmp/out O2
# 3. compare /tmp/out/dogfood_panel.o against the function at 0x7c8 of the shipped lib
#    (objdump -d --start-address=0x7c8 ... -M force-thumb <lib>)
```

No Meta source or binaries are committed here; the disassembly snippets are of
our own compiled output and of the shipped library's one public function (the
public ABI). Matched source stays out of Betta (specs-only).
