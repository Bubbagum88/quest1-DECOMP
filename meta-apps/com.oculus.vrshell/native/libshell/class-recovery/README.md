# libshell.so with C++ classes recovered

Source: `lib/armeabi-v7a/libshell.so` in VrShell.apk (version 455911078,
firmware user-49845030443200410 / v50), Ghidra 11.4.2, the new steps in
`tools/ghidra/recipe/` run on an already analyzed project (see
`research/tooling/ghidra-tooling-assessment.md`).

- `names.tsv`: address, full name, size, signature source (or `thunk`).
- `libshell-classes.c.xz`: every non-thunk function, decompiled with the
  recovered class names and types. Unpack with `xz -dk`.

An extra view: the chunked decompile one folder up is unchanged.
`Class::vfunctionN` means the class is known and the method name is not.
