/system/lib64/libxrspdhelper.so: decompiled C (Ghidra 11.4.2), every non-thunk function.

Firmware: user-49845030443200410 (Quest 1, v50).
Behaviour in our own words: research/meta-os/map/native.md
sha256 of the binary read: 73f6594085cd07e0ba81996d5639dcdbd3b0043b5f60252a9f891c809f9868fc

7160 functions, 0 failed to decompile.
Recipe: tools/ghidra/recipe/ run by tools/ghidra/regen.py: __wrap_ prefixes removed,
Decompiler Parameter ID on, Ghidra C++ class recovery from RTTI, assert source files
tagged src_<File>__<addr>.
Names: symbols in the file where it has them, Class::vfunctionN where only the class is
known, else FUN_<address>. Addresses are Ghidra's load addresses, as before. The binary
itself is not in this repo.
Chunks (address order, <= ~5 MB each):
  part001.c  00259000 .. 002bca78
  part002.c  002bca80 .. 0034bae0
  part003.c  0034c540 .. 00405454
  part004.c  004054e4 .. 00442790
functions-index.tsv: address, name, size in bytes, chunk file, strings the function references.
