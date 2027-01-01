/system/lib64/libmrengine.so: decompiled C (Ghidra 11.4.2), every non-thunk function.

Firmware: user-49845030443200410 (Quest 1, v50).
Behaviour in our own words: research/meta-os/map/native.md
sha256 of the binary read: c94cbe402230a51f9cc9f09d7148b13fa56c3331915f6ea1bf65c059f6b383bc

6144 functions, 3 failed to decompile.
Recipe: tools/ghidra/recipe/ run by tools/ghidra/regen.py: __wrap_ prefixes removed,
Decompiler Parameter ID on, Ghidra C++ class recovery from RTTI, assert source files
tagged src_<File>__<addr>.
Names: symbols in the file where it has them, Class::vfunctionN where only the class is
known, else FUN_<address>. Addresses are Ghidra's load addresses, as before. The binary
itself is not in this repo.
Chunks (address order, <= ~5 MB each):
  part001.c  001cce60 .. 0023dbd8
  part002.c  0023e4d8 .. 002b0de0
  part003.c  002b0ea4 .. 0031bde8
  part004.c  0031c1e8 .. 0039d8b4
  part005.c  0039dcd4 .. 003f5560
functions-index.tsv: address, name, size in bytes, chunk file, strings the function references.
