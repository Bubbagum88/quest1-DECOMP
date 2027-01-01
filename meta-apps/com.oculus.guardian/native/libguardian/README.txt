libguardian.so: decompiled C (Ghidra 11.4.2), every non-thunk function.

sha256 of the binary read: b86f87283a04e422926557ef1a66704566dd407f4838ea793d5af20c8266d96c

10362 functions, 1 failed to decompile.
Recipe: tools/ghidra/recipe/ run by tools/ghidra/regen.py: __wrap_ prefixes removed,
Decompiler Parameter ID on, Ghidra C++ class recovery from RTTI, assert source files
tagged src_<File>__<addr>.
Names: symbols in the file where it has them, Class::vfunctionN where only the class is
known, else FUN_<address>. Addresses are Ghidra's load addresses, as before. The binary
itself is not in this repo.
Chunks (address order, <= ~5 MB each):
  part001.c  002ca1e0 .. 00342100
  part002.c  00342110 .. 003b635c
  part003.c  003b6800 .. 0041f390
  part004.c  0041f394 .. 0047e724
  part005.c  0047e7d0 .. 004f5c54
  part006.c  004f6840 .. 00506240
functions-index.tsv: address, name, size in bytes, chunk file, strings the function references.
