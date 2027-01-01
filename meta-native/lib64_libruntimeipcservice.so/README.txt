/system/lib64/libruntimeipcservice.so: decompiled C (Ghidra 11.4.2), every non-thunk function.

Firmware: user-49845030443200410 (Quest 1, v50).
Behaviour in our own words: research/meta-os/map/native.md
sha256 of the binary read: 0f789740ed0d924ee365bd63956a26110a9ee8f669e7a1dbd346b925616fdee2

2463 functions, 0 failed to decompile.
Recipe: tools/ghidra/recipe/ run by tools/ghidra/regen.py: __wrap_ prefixes removed,
Decompiler Parameter ID on, Ghidra C++ class recovery from RTTI, assert source files
tagged src_<File>__<addr>.
Names: symbols in the file where it has them, Class::vfunctionN where only the class is
known, else FUN_<address>. Addresses are Ghidra's load addresses, as before. The binary
itself is not in this repo.
Chunks (address order, <= ~5 MB each):
  part001.c  00186a40 .. 001ed07c
  part002.c  001ed918 .. 001ff480
functions-index.tsv: address, name, size in bytes, chunk file, strings the function references.
