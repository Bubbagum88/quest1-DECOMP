/system/lib64/libgui.so: decompiled C (Ghidra 11.4.2), only functions whose name matches `(?i)ovr|mura` (Meta's additions; the rest is AOSP).

Firmware: user-49845030443200410 (Quest 1).
Behaviour spec in our own words: research/meta-os/specs/display-cac-and-compositor-surface.md
sha256 of the binary read: 0456a4d0453500f5f2f1cec786804be3a72355c14ef8cebb50f93e412f88170b

8 functions, 0 failed to decompile.
Recipe: tools/ghidra/recipe/ run by tools/ghidra/regen.py: __wrap_ prefixes removed,
Decompiler Parameter ID on, Ghidra C++ class recovery from RTTI, assert source files
tagged src_<File>__<addr>.
Names: symbols in the file where it has them, Class::vfunctionN where only the class is
known, else FUN_<address>. Addresses are Ghidra's load addresses, as before. The binary
itself is not in this repo.
Chunks (address order, <= ~5 MB each):
  part001.c  001791b4 .. 001bc434
functions-index.tsv: address, name, size in bytes, chunk file, strings the function references.
