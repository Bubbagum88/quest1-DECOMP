/system/lib64/libsurfaceflinger.so: decompiled C (Ghidra 11.4.2), only functions whose name matches `(?i)ovr|mura` (Meta's additions; the rest is AOSP).

Firmware: user-49845030443200410 (Quest 1).
Behaviour spec in our own words: research/meta-os/specs/display-cac-and-compositor-surface.md
sha256 of the binary read: b8a494bd077f7c277135dd920c93f52d0bc38dadcac8ff8a6c8b4b7f52528a91

12 functions, 0 failed to decompile.
Recipe: tools/ghidra/recipe/ run by tools/ghidra/regen.py: __wrap_ prefixes removed,
Decompiler Parameter ID on, Ghidra C++ class recovery from RTTI, assert source files
tagged src_<File>__<addr>.
Names: symbols in the file where it has them, Class::vfunctionN where only the class is
known, else FUN_<address>. Addresses are Ghidra's load addresses, as before. The binary
itself is not in this repo.
Chunks (address order, <= ~5 MB each):
  part001.c  00188df0 .. 001d5520
functions-index.tsv: address, name, size in bytes, chunk file, strings the function references.
