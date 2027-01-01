/system/bin/vr_bootanimation: decompiled C (Ghidra 11.4.2), every non-thunk function.

Firmware: user-49845030443200410 (Quest 1, v50).
Behaviour in our own words: research/meta-os/map/native.md
sha256 of the binary read: 8a461169076f69463af96c11f6516f975056a8b4d6b1ec87fd412e0691d8ff5f

10024 functions, 4 failed to decompile.
Recipe: tools/ghidra/recipe/ run by tools/ghidra/regen.py: __wrap_ prefixes removed,
Decompiler Parameter ID on, Ghidra C++ class recovery from RTTI, assert source files
tagged src_<File>__<addr>.
Names: symbols in the file where it has them, Class::vfunctionN where only the class is
known, else FUN_<address>. Addresses are Ghidra's load addresses, as before. The binary
itself is not in this repo.
Chunks (address order, <= ~5 MB each):
  part001.c  00200ee4 .. 0027fca0
  part002.c  00287964 .. 0032d1c4
  part003.c  0032dbdc .. 003c9120
  part004.c  003c922c .. 00447b6c
  part005.c  00448cf8 .. 0047b410
functions-index.tsv: address, name, size in bytes, chunk file, strings the function references.
