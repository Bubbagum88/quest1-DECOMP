/system/lib64/libossdk.oculus.so: decompiled C, Ghidra 11.4.2 default auto-analysis, only functions whose name matches `(?i)surface|window|display|frontbuf|vsync|swapchain|compositor` (the surface and display code this pass read; the rest of the library is not decompiled here).
161 functions, 0 failed to decompile.
Names: MiniDebugInfo (.gnu_debugdata) local symbols where present, else Ghidra's FUN_<address>.
Firmware: user-49845030443200410 (Quest 1).
Chunks (address order, <= ~5 MB each):
  part001.c  00195f0c .. 0021fa88
functions-index.tsv: address, name, size in bytes, chunk file, strings the function references.
Behaviour spec in our own words: research/meta-os/specs/display-cac-and-compositor-surface.md
