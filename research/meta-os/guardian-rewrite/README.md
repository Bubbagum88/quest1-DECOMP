# Guardian and Home environment: function-by-function read

Source: firmware v50 `user-49845030443200410`. Guardian.apk 50.0.0.198.257
(code 455911167) with `libguardian.so`; VrShell 455911078 (`libshell.so`);
ShellEnv's Java. Read 2026-12-16/17 from the decompiles already in this repo
(`meta-apps/com.oculus.guardian/`, `meta-apps/com.oculus.vrshell/native/`,
`meta-apps/com.oculus.shellenv/`). Nothing here was observed on a headset.

Every function in each slice was opened and read to the end, one table row
per function: what it does in our words, the numbers it uses, whether Quest 1
on Lineage needs it, and where the rewrite goes (`monado-quest1`,
`betta-core`, `betta-xr-home`, or `n/a`). Each file starts with a summary
of the rules found, and the claims are marked read or inferred.

| Slice | What | Files read |
|---|---|---|
| s1 geometry/storage (2 parts) | paint grid, flood fill, marching squares, rings, box, `guardian_info.json` | [part00](checklist-s1-geometry-storage-part00.md), [part01](checklist-s1-geometry-storage-part01.md) |
| s2 render/trigger (2) | trigger test, settings record, wall/floor drawing, passthrough requests | [part00](checklist-s2-render-trigger-part00.md), [part01](checklist-s2-render-trigger-part01.md) |
| s3 system/IPC (2) | state words, setup state machine, tracking loss, IPC framing, commands | [part00](checklist-s3-system-ipc-part00.md), [part01](checklist-s3-system-ipc-part01.md) |
| s4 other (3) | config ids, JSON commands, generic state machine, triage of all 10362 libguardian functions | [part00](checklist-s4-other-part00.md), [part01](checklist-s4-other-part01.md), [part02](checklist-s4-other-part02.md) |
| s5 OpenXR/anchors (2) | reference spaces, recenter, best stored boundary, saved list | [part00](checklist-s5-openxr-anchors-part00.md), [part01](checklist-s5-openxr-anchors-part01.md) |
| s6 VrShell Guardian client (4) | shell Guardian state, URI routes, dialogs, home override layer | [part00](checklist-s6-vrshell-guardian-part00.md) .. [part03](checklist-s6-vrshell-guardian-part03.md) |
| s7 environments | environment manager, fallback chain, layer merge, `env` commands, glTF loader, ShellEnv | [checklist](checklist-s7-libshell-env.md) |
| s8 Guardian Java | services, storage, binder, dialog JSON, every setup dialog's actions | [checklist](checklist-s8-java.md) |

## What was not read

- `libshellenv.so` native code (strings only).
- Numbers kept as read-only constants in `libguardian.so` (`DAT_...`): the
  decompile does not print them. They include the hand trigger default, the
  velocity terms, fade times, colours, the marching level and the tracking
  grace times. They need a constants dump of the `.so`.

## Where the rewrite is

- Betta `lineage`: `core/GuardianPaint`, `core/GuardianSystem`,
  `docs/GUARDIAN-REWRITE.md` (betta-quest PR 224).
- monado-quest1: `src/xrt/drivers/quest1/quest1_guardian.c` (monado-quest1 PR 8).
