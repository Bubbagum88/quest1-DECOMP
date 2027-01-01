libtrackingengines.so (/system/lib64, 25.9 MB, arm64): decompiled C (Ghidra 11.4.2), every non-thunk function.

Ghidra loads the library at 0x100000, so addresses here are the ELF address + 0x100000.
sha256 of the binary read: 161e2c503569d3b2dcdbf9a7a5e293bac9a825804315e56230afc30d6aab0694

37756 functions, 32 failed to decompile.
Recipe: tools/ghidra/recipe/ run by tools/ghidra/regen.py: __wrap_ prefixes removed,
Decompiler Parameter ID on, Ghidra C++ class recovery from RTTI, assert source files
tagged src_<File>__<addr>.
Names: symbols in the file where it has them, Class::vfunctionN where only the class is
known, else FUN_<address>. Addresses are Ghidra's load addresses, as before. The binary
itself is not in this repo.
Chunks (address order, <= ~5 MB each):
  part001.c  0068b1a0 .. 006fd0f8
  part002.c  00701c90 .. 00773430
  part003.c  00773848 .. 007e8700
  part004.c  007e934c .. 0085138c
  part005.c  00853844 .. 008e1a68
  part006.c  008e7d50 .. 009590a0
  part007.c  0095b118 .. 009d16f4
  part008.c  009d31e8 .. 00a56d74
  part009.c  00a57148 .. 00acf054
  part010.c  00acf0e4 .. 00b433c0
  part011.c  00b454e4 .. 00bb2340
  part012.c  00bb2574 .. 00c1ca74
  part013.c  00c1d39c .. 00c96a38
  part014.c  00c96b58 .. 00cf5eb4
  part015.c  00cf6018 .. 00d6ec14
  part016.c  00d6ef84 .. 00ddb1ec
  part017.c  00ddbfac .. 00e5b340
  part018.c  00e5bc28 .. 00ed9290
  part019.c  00ed9400 .. 00f5c368
  part020.c  00f5c668 .. 00fe4624
  part021.c  00fe4914 .. 0105c3a4
  part022.c  0105c4dc .. 010c2740
  part023.c  010d4ca4 .. 0114e2ec
  part024.c  0114e63c .. 011cf33c
  part025.c  011d1ae8 .. 0125f968
  part026.c  012692e0 .. 012dc898
  part027.c  012dc8e0 .. 01352168
  part028.c  01352528 .. 013c2ba0
  part029.c  013c6fb4 .. 014424a8
  part030.c  014448a8 .. 014c3e74
  part031.c  014c6764 .. 01551bf8
  part032.c  01551e08 .. 015cdc78
  part033.c  015d0d34 .. 016507d4
  part034.c  01650a60 .. 016df94c
  part035.c  016dfc98 .. 01753a30
  part036.c  01755e98 .. 017ad2f0
  part037.c  017adb14 .. 0184466c
  part038.c  01844fa8 .. 018c5b7c
  part039.c  018c5c84 .. 0192aa00
functions-index.tsv: address, name, size in bytes, chunk file, strings the function references.
