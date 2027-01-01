/system/bin/calibrationserver: decompiled C (Ghidra 11.4.2), every non-thunk function.

Firmware: user-49845030443200410 (Quest 1, v50).
Behaviour in our own words: research/meta-os/map/native.md
sha256 of the binary read: f284ef69c52e72be17965b74448190ea1e90b3df39576ba79b2a1bf0bd5d4acb

329 functions, 0 failed to decompile.
Recipe: tools/ghidra/recipe/ run by tools/ghidra/regen.py: __wrap_ prefixes removed,
Decompiler Parameter ID on, Ghidra C++ class recovery from RTTI, assert source files
tagged src_<File>__<addr>.
Names: symbols in the file where it has them, Class::vfunctionN where only the class is
known, else FUN_<address>. Addresses are Ghidra's load addresses, as before. The binary
itself is not in this repo.
Chunks (address order, <= ~5 MB each):
  part001.c  00107f04 .. 0011ff80
functions-index.tsv: address, name, size in bytes, chunk file, strings the function references.
