# Shell rewrite checklist

Every class of the stock shell apps and every function of `libshell.so`, each
marked with how far its rewrite in Betta has come. The totals are in
[CHECKLIST.md](CHECKLIST.md); the per-class lists are `java-<app>.md`, the
native list is [native-libshell.md](native-libshell.md) and
[native-functions.tsv](native-functions.tsv).

Firmware `user-49845030443200410` (v50); the app versionCodes are in each list's
heading and in `tracker/versions.csv`. Read from the decompiled Java (jadx) and
the Ghidra C in this repo. Nothing in these lists was checked on a headset.

## Statuses

| Status | Means |
|---|---|
| unread | nobody has gone through it yet |
| read | gone through; nothing to port (a data holder, glue, or already covered by another row), see the note |
| rewritten | Betta has it; the Betta file and PR are named |
| dropped | not ported: Meta account, cloud, store, social, analytics or telemetry; the reason is named |
| elsewhere | another rewrite thread owns it (named) |
| library | third-party library code; Betta uses Android's or its own |

## How to update

Edit [status.csv](status.csv) (one row per class, source file, folder or
function) or [rules.csv](rules.csv) (defaults for whole folders), then run

    python3 tools/shell_rewrite_checklist.py

and commit the generated files with the edit. CI runs it with `--check`. A
status.csv row wins over rules.csv; an exact key wins over a folder.

Keys: `java:<app>:<path under sources/>` (app is systemux, vrshell, shellenv
or desktop; end with `/` for a folder), `native:<path after
arvr/apps/SystemShell/>` (end with `/` for a folder) and `fn:<address>` for one
`libshell.so` function.

Each thread edits only the rows of the area it owns, so parallel PRs merge
cleanly: SystemUX Java is the shell rewrite thread's, `libshell.so` the native
layer thread's, Settings, overlay/notifications/quick settings and
Guardian/environments their own threads'.

## Native source files

A function's Meta source file comes from the path in its own assert strings.
A function with none takes the file named by both its neighbours in address
order (`between` in the TSV): code from one `.cpp` is laid out together. The
rest are counted under "(no source path)"; read them through their callers.
