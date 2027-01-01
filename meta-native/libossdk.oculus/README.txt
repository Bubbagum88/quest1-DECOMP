/system/lib64/libossdk.oculus.so: decompiled C (Ghidra 11.4.2), only functions whose name matches `(?i)surface|window|display|frontbuf|vsync|swapchain|compositor` (the surface and display code this pass read; the rest of the library is not decompiled here).

Firmware: user-49845030443200410 (Quest 1).
Behaviour spec in our own words: research/meta-os/specs/display-cac-and-compositor-surface.md
sha256 of the binary read: 8411c651b6aa15db46a4596a0adf35293f2ad87f38afc2487474565c82adebc2

161 functions, 0 failed to decompile.
Recipe: tools/ghidra/recipe/ run by tools/ghidra/regen.py: __wrap_ prefixes removed,
Decompiler Parameter ID on, Ghidra C++ class recovery from RTTI, assert source files
tagged src_<File>__<addr>.
Names: symbols in the file where it has them, Class::vfunctionN where only the class is
known, else FUN_<address>. Addresses are Ghidra's load addresses, as before. The binary
itself is not in this repo.
Chunks (address order, <= ~5 MB each):
  part001.c  00195f0c .. 0021fa88
functions-index.tsv: address, name, size in bytes, chunk file, strings the function references.
