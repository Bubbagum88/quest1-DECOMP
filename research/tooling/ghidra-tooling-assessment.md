# Better decompiles: Ghidra add-ons and related tools, measured

Date: 2026-12-31. Read from `VrShell.apk` version 455911078 (firmware
`user-49845030443200410`, v50), 32-bit ARM. Everything here ran on a cloud
Linux machine (4 cores, 15 GB). **Nothing was run on a headset.** No Meta code
is added by this document or its scripts.

## What to do

1. **Turn on Ghidra's own C++ class recovery, with one fix for Meta's
   libraries.** It costs nothing to install and it is the biggest native gain
   we found. It is now in `tools/ghidra/recipe/`.
2. **Move the Java decompiles to jadx 1.5.7.** Methods it gave up on fell from
   425 to 34 on `VrShell.apk`.
3. Use **BinDiff** only when there is a closely matching binary that has names
   (another build of the same library). Against generic libraries it adds
   little on Meta code.
4. Do **not** upgrade Ghidra for decompile quality. 12.x measured no better on
   our libraries. Upgrade when an add-on needs it.

## Why class recovery never worked on these libraries

Meta links with `-Wl,--wrap`, so the C++ runtime imports are named
`__wrap__ZTVN10__cxxabiv117__class_type_infoE` and similar. Ghidra looks for
the standard names, so its RTTI class recovery printed `Error recovering
classes` and stopped. `recipe/Unwrap.java` drops the `__wrap_` prefix, and
`recipe/MarkGcc.java` marks the program as GCC-ABI so Ghidra's script accepts
it. Both were needed in this trial; the script is Ghidra's own
`RecoverClassesFromRTTIScript.java`.

## Measured: `libpanelappsdk.so`

Ghidra 11.4.2 unless said. "Functions" leaves out thunks (98 of them, which
are already named by their imports).

| Recipe | Functions | Real names | Source-file tag only | Still `FUN_` | With a signature | Classes | Wall time |
|---|---|---|---|---|---|---|---|
| Ghidra default | 99 | 16 | 0 | 83 | 8 | 1 | 17 s |
| + Parameter ID | 99 | 16 | 0 | 83 | 99 | 1 | 16 s |
| + assert names (old recipe) | 99 | 16 | 15 | 68 | 99 | 1 | 17 s |
| **+ unwrap + class recovery (new)** | **105** | **50** | **7** | **48** | **105** | **6** | about 20 s |

- Old recipe plus thunks gives 114 to 129 named functions, the same counts as
  the earlier trial, so this baseline reproduces it.
- Most new names are `ClassName::vfunctionN`, a constructor or a destructor:
  the class is known, the method name is not.
- Ghidra 12.1.4 and 12.2 gave the same function, name, signature and class
  counts as 11.4.2 with the old recipe, and slightly more `undefined` types
  (695 and 684 against 670). 12.2 needs JDK 25.

## Measured: `libshell.so`

| | Ghidra 11.4.2, old recipe | Ghidra 12.1.4, old recipe | 11.4.2, unwrap + class recovery |
|---|---|---|---|
| Functions | 10,863 | 10,633 | 12,751 |
| Real names | 293 | 292 | **4,322** |
| Source-file tag only | 1,191 | 1,172 | 1,142 |
| Still `FUN_` | 9,379 | 9,169 | **7,287** |
| Classes | 27 | 27 | **1,848** |
| Raw `*(type *)(p + off)` accesses | 102,757 | 100,850 | 102,274 |
| Failed to decompile | 12 | 11 | 12 |

Ghidra's class recovery reported 1,679 classes, 7,305 virtual functions, 1,379
constructors and 260 destructors. Most of the new real names are placeholders under a real
class name (`Class::vfunctionN`), not method names. The function count rises
because virtual functions that analysis had missed are now defined. These are recovered from the RTTI that ships
in the library; they were not checked against any answer key.

Analysis took about 9 minutes and the whole old recipe about 23 minutes;
the class recovery run, including decompiling every function again to count, took
30 minutes on the already analyzed project.

## Measured: finding library code (FunctionID, BSim, BinDiff)

To get an answer key, `bench/make_testbuild.sh` builds a small library with the
same NDK as Meta (r20b) that links libc++ statically, then strips it. The named
reference is libc++ itself. This is the **best case**: the reference is exactly
the code being identified.

996 unnamed functions with a known answer. A name counts as right when the
function's own name matches; template arguments and overloads are ignored, so
treat precision as generous.

| Tool | Names proposed | Right | Precision | Recall |
|---|---|---|---|---|
| FunctionID (built in) | 253 | 108 | 43% | 11% |
| BSim (built in), single best match | 338 | 196 | 58% | 20% |
| BinDiff 8, confidence 0.9 or more | 636 | 439 | 69% | 44% |
| BinDiff 8, all matches | 921 | 497 | 54% | 50% |

On Meta's libraries, with the same libc++ reference (no answer key, so these
are proposals, not verified names):

| Library | FunctionID | BSim | BinDiff 0.9+ | Two agree |
|---|---|---|---|---|
| `libpanelappsdk` (83 unnamed) | 0 | 3 | 5 | 0 |
| `libshell` (10,570 unnamed) | 0 | 212 | 65 | 1 |

So automatic library naming is not worth adding to the recipe. A third of the
names would be wrong even in the best case, and on Meta's code the tools barely
agree. Time: FunctionID database 8 s to build from an analyzed reference
(88 s), BSim database 23 s, queries on `libshell` 24 s (FunctionID), 139 s
(BSim), 65 s (export and BinDiff).

The 20 open-source libraries inside `VrShell.apk` need none of this: they keep
their exported names and we build them from upstream
(`research/shell/vrshell-native-libraries.md`). Libraries such as folly,
FFmpeg and Opus were **not** built from source and used as references here.

## Measured: Java (dex) with jadx

Same `VrShell.apk`, 2,818 Java files from each.

| | jadx 1.5.3 | jadx 1.5.7 |
|---|---|---|
| Methods not decompiled | 425 | 34 |
| "Code decompiled incorrectly" | 414 | 19 |
| Method dumped as skipped | 259 | 14 |
| "Type inference failed" | 144 | 131 |
| `JADX ERROR` comments | 6 | 12 |
| Lines of Java | 372,114 | 409,729 |
| Time | 24 s | 29 s |

The repo's committed Java was made with jadx 1.5.x releases before 1.5.7.
Re-decompiling is a separate, large change and is not part of this one.

## Which tool helps which target

"Yes" means the tool handles that target; only the rows above were measured
here. "-" means it does not apply.

| Tool | Stripped ARM C++ (Quest) | x86 | PowerPC (GameCube, Wii) | Matching work | Android dex | License | State |
|---|---|---|---|---|---|---|---|
| Ghidra RTTI class recovery | **Yes, measured** | Yes | Yes, if RTTI is there | helps naming | - | Apache-2.0 (in Ghidra) | built in |
| Parameter ID | **Yes, measured** | Yes | Yes | helps | - | in Ghidra | built in |
| [BinExport](https://github.com/google/binexport) + [BinDiff](https://github.com/google/bindiff) | **Yes, measured** | Yes | Yes | finds what moved between builds | - | Apache-2.0 | see note 1 |
| BSim | **Yes, measured** | Yes | Yes | finds similar functions across projects | - | in Ghidra | built in |
| FunctionID | measured, weak | Yes | Yes | - | - | in Ghidra | built in |
| [objdiff](https://github.com/encounter/objdiff) | Yes | Yes | Yes | **the matching tool** | - | MIT or Apache-2.0 | active |
| [Ghidra GameCube loader](https://github.com/Cuyler36/Ghidra-GameCube-Loader) | - | - | Yes (DOL/REL, Gekko) | - | - | not checked | 1.3.2 targets Ghidra 12.2 |
| [delinker extension](https://github.com/boricj/ghidra-delinker-extension) | not listed | Yes | not listed (also MIPS) | exports object files | - | Apache-2.0 | pushed 2026-04 |
| [jadx](https://github.com/skylot/jadx) 1.5.7 | - | - | - | - | **Yes, measured** | Apache-2.0 | active |
| [Kaiju](https://github.com/CERTCC/kaiju) (CERT) | partly | Yes | partly | - | - | BSD-style | supports Ghidra up to 12.1; see note 2 |
| [Cpp Class Analyzer](https://github.com/astrelsky/Ghidra-Cpp-Class-Analyzer) | - | - | - | - | - | MIT | **archived 2023**; its author points to Ghidra's own scripts |
| [Ghidrathon](https://github.com/mandiant/Ghidrathon) | - | - | - | - | - | Apache-2.0 | **archived 2026**; use PyGhidra, which ships with Ghidra |
| [ReVa](https://pypi.org/project/reverse-engineering-assistant/) (MCP server for agents) | likely | likely | likely | - | - | Apache-2.0 | 7.3.2, needs Ghidra 12+ |
| [RevEng.AI plugin](https://github.com/RevEngAI/plugin-ghidra) | - | - | - | - | - | GPL-3.0 | **not advised**: uploads the binary to their service |

The ones that help the most targets: Ghidra's built-in class recovery and
BSim (any native code), objdiff (every matching project), BinDiff (any two
builds of the same program).

Note 1. The released BinExport extension is built for Ghidra 11.0.3 and fails
on 11.4.2 twice: a clash with Ghidra's bundled protobuf, then a removed Ghidra
call. Both were fixed locally: recompile its bundled sources after replacing
`DefinedDataIterator.definedStrings` with
`DefinedStringIterator.forProgram`, and let its protobuf 3.25.1 replace
Ghidra's copy. Its export also fails on programs with DWARF stack variables, so
strip debug data first.

Note 2. Kaiju's class recovery (OOAnalyzer) imports results produced by CERT's
separate Pharos tool. As far as we know Pharos handles 32-bit x86 Windows
programs only; this was not confirmed from a page during this trial, and it was
not run.

### Project by project

- **VrShell, ShellEnv, Betta research:** the new recipe. ShellEnv's arm64
  `libshellenv.so` was not re-run here.
- **TPVR GPU work (`vulkan.msm8998.so`):** the driver is ordinary arm64 code,
  so the new recipe applies if it carries RTTI (not checked). GPU shader
  microcode is not a Ghidra job: use Mesa's freedreno `ir3` disassembler.
- **GameCoob-BIOS:** already uses decomp-toolkit, objdiff and a Ghidra
  project. The GameCube loader is the add-on to try.
- **Wii and GameCube ports:** GameCube loader, objdiff, `m2c` (not assessed).
- **Java parts of ports and system apps:** jadx 1.5.7.
- **CompanionServer live-against-firmware comparison:** it is a Java app here,
  so BinDiff does not apply. Compare jadx outputs, both made with one version.
- **btd5-Decomp, Star Warfare:** not assessed; their contents were not read.

## Not run

GameCube loader, objdiff, delinker, Kaiju, ReVa, any AI naming plugin, `m2c`,
decomp-toolkit, freedreno tools, BSim or BinDiff with references other than
libc++, Ghidra 12.2 on `libshell`, any arm64 library.

## Reproduce

```sh
cd quest1-DECOMP
# the recipe (writes partNNN.c and functions-index.tsv)
tools/ghidra/recipe/decompile.sh /path/to/ghidra_11.4.2_PUBLIC lib.so outdir
# the known-answer test
tools/ghidra/bench/make_testbuild.sh /path/to/android-ndk-r20b testdir
```

Then, for each tool, run the scripts in `tools/ghidra/bench/` with
`analyzeHeadless -postScript`: `BuildFid.java` and `FidName.java`
(FunctionID), `BsimName.java` (after `support/bsim createdatabase` and
`generatesigs`), `ExportBin.java` (BinDiff), and `score.py` /
`overlap.py` for the tables. `Metrics.java` produces the counts.

Downloads used (sha256):

| File | sha256 |
|---|---|
| ghidra_11.4.2_PUBLIC_20250826.zip | `795a02076af16257bd6f3f4736c4fc152ce9ff1f95df35cd47e2adc086e037a6` |
| ghidra_12.1.4_PUBLIC_20260921.zip | `ddac49f903da9d5bac833e5cc79395098b9c33cfd3279be5f31bd00387d2d4db` |
| ghidra_12.2_PUBLIC_20261016.zip | `2c2cd776db3c1f6a097ba418922378ac3649cadd5e844a6f5f088ae628a7be67` |
| android-ndk-r20b-linux-x86_64.zip | `8381c440fe61fcbb01e209211ac01b519cd6adf51ab1c2281d5daad6ca4c8c8c` |
| BinExport_Ghidra-Java.zip (v12-20240417) | `b010285c23f350c4f1ff6a1ebb4d07a9af0e24b75a458ba1eee0d631e0c9327e` |
| bindiff_8_amd64.deb | `821990e3974a9df6733794370e485486ac276ba5d777a06b4ebe575f092f4dda` |

The `libshell.so` used has sha256
`9dfe7b8120b03fe1d27fe8c95d664a2a92f23f4bd28df8a06b3146a12afc01a4`;
`libpanelappsdk.so` is the one named in its committed `README.txt`.

The class-recovered `libshell.so` from this trial is saved in
`meta-apps/com.oculus.vrshell/native/libshell/class-recovery/`. The other
committed decompiles were regenerated afterwards
([decompile-regeneration-2027-01-01.md](decompile-regeneration-2027-01-01.md)).
