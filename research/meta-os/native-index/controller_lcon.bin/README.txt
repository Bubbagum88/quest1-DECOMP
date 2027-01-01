/system/vendor/firmware/lcon_archive.bin (tar member lcon.bin): decompiled C (Ghidra 11.4.2), every non-thunk function.

Firmware: user-49845030443200410 (Quest 1, v50).
Loaded as: ARM Cortex-M (ARM:LE:32:Cortex), raw binary at base 0x1ff00 (a 0x100-byte header, then the vector table at 0x20000, initial SP 0x20005fe0). Base inferred from the vector table; not confirmed.
Behaviour in our own words: research/meta-os/map/native.md
sha256 of the binary read: b9bc39d3c354544341816c618e8194c23ad6d58af02a5da4fda58d9e0cf7e42e

581 functions, 0 failed to decompile.
Recipe: tools/ghidra/recipe/ run by tools/ghidra/regen.py: Decompiler Parameter ID on.
Names: Ghidra's FUN_<address>; vector table entries named Reset_Handler / vector_NN. Addresses are Ghidra's load addresses, as before. The binary
itself is not in this repo.
Chunks (address order, <= ~5 MB each):
  part001.c  000200a8 .. 00035108
functions-index.tsv: address, name, size in bytes, chunk file, strings the function references.
