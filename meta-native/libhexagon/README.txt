libhexagon.so (/system/lib64, 78 KB, arm64: decompiled C (Ghidra 11.4.2), every non-thunk function.

Ghidra loads the library at 0x100000, so addresses here are the ELF address + 0x100000.
sha256 of the binary read: 98f3c3e33801b4f019e32ade9022b416c14d56930c59320200c1b75d2c870f00

164 functions, 0 failed to decompile.
Recipe: tools/ghidra/recipe/ run by tools/ghidra/regen.py: __wrap_ prefixes removed,
Decompiler Parameter ID on, Ghidra C++ class recovery from RTTI, assert source files
tagged src_<File>__<addr>.
Names: symbols in the file where it has them, Class::vfunctionN where only the class is
known, else FUN_<address>. Addresses are Ghidra's load addresses, as before. The binary
itself is not in this repo.
Chunks (address order, <= ~5 MB each):
  part001.c  0010a33c .. 00110270
functions-index.tsv: address, name, size in bytes, chunk file, strings the function references.
