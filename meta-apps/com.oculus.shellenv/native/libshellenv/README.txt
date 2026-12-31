libshellenv.so — decompiled C (Ghidra 11.4.2)

Source: lib/arm64-v8a/libshellenv.so in ShellEnv.apk (com.oculus.shellenv),
firmware user-49845030443200410 / v50. ELF 64-bit ARM aarch64, stripped.
(ShellEnv is a 64-bit app, unlike 32-bit VrShell; bitness is from the ELF.)
BuildID[sha1]=d1c93547d5f375e75160be44d0e6951ce030419c
sha256: dabdb9b49727ce4e4ac85e5e725b0f8552195871d43d0b007ef0209108ec85e5

9834 functions, address order. Recipe: default auto-analysis + Decompiler
Parameter ID on + internal functions tagged "src_<File>__<addr>" from the
.cpp/.h path in their assert strings (187 source strings, 71 functions
tagged). Stripped, so most names are Ghidra's FUN_<addr>; trust strings over
names. The .so itself is not in this repo. Backs shell specs 31-36; the VR
runtime side they also use is in meta-native/vrdriver_libvrruntimeservice.so/.
