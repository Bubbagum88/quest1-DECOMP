/system/vendor/firmware/syncboss.bin: decompiled C (Ghidra 11.4.2), every non-thunk function.

Firmware: user-49845030443200410 (Quest 1, v50).
Loaded as: ARM Cortex-M (ARM:LE:32:Cortex), raw binary at base 0x0; vector table at 0x0 (initial SP 0x2000f000). nRF chip per its strings.
Behaviour in our own words: research/meta-os/map/native.md
sha256 of the binary read: da4c059531917ecc3a790135ff0a70bcae5cb090da4064f37156cba8aa06820d

928 functions, 0 failed to decompile.
Recipe: tools/ghidra/recipe/ run by tools/ghidra/regen.py: Decompiler Parameter ID on.
Names: Ghidra's FUN_<address>; vector table entries named Reset_Handler / vector_NN. Addresses are Ghidra's load addresses, as before. The binary
itself is not in this repo.
Chunks (address order, <= ~5 MB each):
  part001.c  00000400 .. 0001c58c
functions-index.tsv: address, name, size in bytes, chunk file, strings the function references.
