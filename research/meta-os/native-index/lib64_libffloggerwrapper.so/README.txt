/system/lib64/libffloggerwrapper.so: decompiled C (Ghidra 11.4.2), every non-thunk function.

Firmware: user-49845030443200410 (Quest 1, v50).
Behaviour in our own words: research/meta-os/map/native.md
sha256 of the binary read: f171f9682d474af1f80ba396a2eb998dc67ef239c78c6eb24eeb295ca5e494b5

10683 functions, 4 failed to decompile.
Recipe: tools/ghidra/recipe/ run by tools/ghidra/regen.py: __wrap_ prefixes removed,
Decompiler Parameter ID on, Ghidra C++ class recovery from RTTI, assert source files
tagged src_<File>__<addr>.
Names: symbols in the file where it has them, Class::vfunctionN where only the class is
known, else FUN_<address>. Addresses are Ghidra's load addresses, as before. The binary
itself is not in this repo.
Chunks (address order, <= ~5 MB each):
  part001.c  002cf000 .. 0032abf0
  part002.c  0032ad58 .. 0038a230
  part003.c  0038a894 .. 0042e4fc
  part004.c  0042e8ac .. 004eed18
  part005.c  004ef134 .. 00582960
  part006.c  00583a9c .. 0064e1b0
  part007.c  0065188c .. 006dc768
  part008.c  006dc770 .. 0070d9d0
functions-index.tsv: address, name, size in bytes, chunk file, strings the function references.
