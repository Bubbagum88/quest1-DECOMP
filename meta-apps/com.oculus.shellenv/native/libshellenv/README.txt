libshellenv.so: decompiled C (Ghidra 11.4.2), every non-thunk function.

Source: lib/arm64-v8a/libshellenv.so in ShellEnv.apk (com.oculus.shellenv),
firmware user-49845030443200410 / v50. ELF 64-bit ARM aarch64, stripped.
(ShellEnv is a 64-bit app, unlike 32-bit VrShell; bitness is from the ELF.)
BuildID[sha1]=d1c93547d5f375e75160be44d0e6951ce030419c
Backs shell specs 31-36; the VR
runtime side they also use is in meta-native/vrdriver_libvrruntimeservice.
sha256 of the binary read: dabdb9b49727ce4e4ac85e5e725b0f8552195871d43d0b007ef0209108ec85e5

45673 functions, 0 failed to decompile.
Recipe: tools/ghidra/recipe/ run by tools/ghidra/regen.py: __wrap_ prefixes removed,
Decompiler Parameter ID on, Ghidra C++ class recovery from RTTI, assert source files
tagged src_<File>__<addr>.
Names: symbols in the file where it has them, Class::vfunctionN where only the class is
known, else FUN_<address>. Addresses are Ghidra's load addresses, as before. The binary
itself is not in this repo.
Chunks (address order, <= ~5 MB each):
  part001.c  00924000 .. 009b33e0
  part002.c  009b3420 .. 00a4cfac
  part003.c  00a4d294 .. 00aefc60
  part004.c  00af0288 .. 00b7ca78
  part005.c  00b7cb34 .. 00c2e174
  part006.c  00c2e494 .. 00cc18cc
  part007.c  00cc18fc .. 00d3e7ac
  part008.c  00d3e81c .. 00dca4a0
  part009.c  00dca5b4 .. 00e65c20
  part010.c  00e67294 .. 00ea8f44
  part011.c  00ea985c .. 00ef92d8
  part012.c  00ef94f0 .. 00f43688
  part013.c  00f43ff8 .. 00fdb484
  part014.c  00fdc24c .. 01071df0
  part015.c  01078d44 .. 010efd04
  part016.c  010f0b18 .. 01191300
  part017.c  01191540 .. 01227e78
  part018.c  01230e38 .. 012ac5a0
  part019.c  012ac884 .. 01339d10
functions-index.tsv: address, name, size in bytes, chunk file, strings the function references.
