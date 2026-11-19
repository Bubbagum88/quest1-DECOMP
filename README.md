# Quest 1 OS modding: research

Decompiled Meta system apps and research notes for a rooted Oculus Quest 1
(Android 10, Meta build `user-49845030443200410`, Magisk). Private: the
decompiled code is Meta's.

**The fixes and our own apps now live in the public
[QuestEnhancer fork](https://github.com/Bubbagum88/QuestEnhancer)**
(`fixes/`, `apps/`), moved there 2026-11-19 (PR #3).

- `meta-apps/`: Meta's system apps, one folder each, decompiled, with notes on
  their hidden panels and feature flags.
- `research/`: notes and comparisons.
- `tools/`: `pull-apks.ps1` (copy apps off the headset into `work\apks`) and
  `decompile.ps1` (jadx into `meta-apps\<package>\decompiled`). `work/` is
  local only.
- `fixes/05-boot-logo/module/logos/`: our boot logo pictures (kept here, not
  in the public fork). Copy them into the fork's
  `fixes/05-boot-logo/module/logos/` before building the boot logo.
