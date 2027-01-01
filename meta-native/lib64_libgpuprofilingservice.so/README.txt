/system/lib64/libgpuprofilingservice.so: decompiled C (Ghidra 11.4.2), every non-thunk function.

Firmware: user-49845030443200410 (Quest 1, v50).
Behaviour in our own words: research/meta-os/map/native.md
sha256 of the binary read: 0b8cb16894a41e524fec394523171605452e1300951f3d2558e6cb49fae37775

6282 functions, 2 failed to decompile.
Recipe: tools/ghidra/recipe/ run by tools/ghidra/regen.py: __wrap_ prefixes removed,
Decompiler Parameter ID on, Ghidra C++ class recovery from RTTI, assert source files
tagged src_<File>__<addr>.
Names: symbols in the file where it has them, Class::vfunctionN where only the class is
known, else FUN_<address>. Addresses are Ghidra's load addresses, as before. The binary
itself is not in this repo.
Chunks (address order, <= ~5 MB each):
  part001.c  001c7673 .. 002a1cbc
  part002.c  002a2224 .. 0031e408
  part003.c  0031e51c .. 00341e50
functions-index.tsv: address, name, size in bytes, chunk file, strings the function references.
