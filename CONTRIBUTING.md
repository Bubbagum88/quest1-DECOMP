# Contributing to the Quest 1 rewrite

We are replacing Meta's system software on the Oculus Quest 1 with open
code: a shell (Betta), system services, and an OpenXR runtime (Monado), on
stock firmware and on LineageOS. This repository is the research half: the
decompiled code, our maps of how Meta's pieces fit together, and the
clean-room **specs** that our code is written from. You can help without a
headset: most specs, maps and tools need only a text editor and Python 3.

## Where things are

| Repo | What it holds | Where to start |
| --- | --- | --- |
| **quest1-DECOMP** (this one) | Decompiled apps and libraries, maps, specs, the tracker | [REWRITE-PROGRESS.md](REWRITE-PROGRESS.md), [TRACKER.md](TRACKER.md) |
| [betta-quest](https://github.com/Bubbagum88/betta-quest) | Betta: the shell (Home, Library, dock, Settings, panels) and the `service-*` system services. Lineage work is on the `lineage` branch. | its `docs/MODULES.md` and `docs/SPEC-PARITY.md` |
| [monado-quest1](https://github.com/Bubbagum88/monado-quest1) | Monado with a Quest 1 driver: runtime, compositor, tracking bridge, playspace | its `QUEST1.md` |
| [QuestEnhancer](https://github.com/Bubbagum88/QuestEnhancer) | Fixes for stock firmware (Magisk/Xposed) | its `fixes/` |

**[REWRITE-PROGRESS.md](REWRITE-PROGRESS.md)** is the one page that ties
these together: for every Meta component, its specs, maps, our code and its
status, and who has claimed it.

## The rules (read these first)

1. **Clean room.** Our code (Betta, Monado's Quest 1 parts) is written from
   the specs, never from the decompile. A code PR cites the spec number, not
   a decompiled file. If the spec is missing or wrong, fix the spec first, in
   its own PR.
2. **Behaviour only in specs.** A spec says what the feature does: what the
   user sees, states, edge cases, numbers. No Meta code, class or method
   names, or string resources. Identifiers other software must answer to
   (intent actions, extra keys, preference keys, command words, binder
   names) are given as they are.
3. **Never commit Meta's binaries or creative assets**: APKs, `.so`, `.jar`,
   `.dex`, images, logos, audio, skyboxes, environment scenes. `.gitignore`
   blocks most of them; check your diff anyway. What may be published and
   why: [POLICY.md](POLICY.md).
4. **Name the source.** Every spec names the firmware build and the app
   versionCodes it was read from ([tracker/versions.csv](tracker/versions.csv)),
   and what was read (Java, native, capture) and what was **not** read.
5. **Seen, read or guessed.** Say which parts were observed on a headset,
   which were read from code, and which are inferred. A wrong spec costs a
   wrong implementation.
6. **No personal details** in files or PRs: no names, serials, IP
   addresses or home paths. Repo docs refer to "the maintainer".
7. **One concern per PR.** Don't stack spec PRs: branch each off `main`.

## Reading the decomp

Everything here was read from one firmware: `user-49845030443200410` (v50,
system apps 50.0.0.198.257, Android 10).

- **Apps (Java):** `meta-apps/<package>/decompiled/` is jadx output:
  `sources/` (Java) and `resources/` (manifest, `res/values`, layouts).
  `meta-apps/<package>/NOTES.md` is what we found, in our words. Start
  there, then the manifest: it lists every service, provider and receiver
  other apps can call.
- **Native code (C):** `meta-native/<library>/` and
  `meta-apps/<package>/native/` hold Ghidra output: `README.txt` (what the
  library is), `functions-index.tsv` (every function with its address and
  name) and `partNNN.c` (the bodies). Search the index first, then open the
  part that holds the function.
- **Function indexes without bodies:** `research/meta-os/native-index/`
  covers every native binary on the image.
- **Names that survive stripping.** Meta's binaries keep assert strings with
  their source paths (for example, `libshell.so` names 286 of its source
  files). [research/shell/port-map/](research/shell/port-map/README.md)
  sorts VrShell's functions by those paths, one feature at a time, and
  [research/shell/rewrite-checklist/](research/shell/rewrite-checklist/README.md)
  marks every shell class and function as read, rewritten or dropped.
- **jadx quirks.** Obfuscated names (`a`, `b`, `C0123a`) are jadx's, not
  Meta's; a method jadx could not decompile appears as a comment block with
  bytecode. Resource IDs map to names through `resources/res/values/public.xml`.
- **How the pieces talk:** [ipc-map.md](research/meta-os/ipc-map.md)
  (apps), [framework interfaces](research/meta-os/specs/interfaces/README.md)
  (system services, services.jar edits, the platform library),
  [meta-vr-setup-overview.md](research/meta-os/meta-vr-setup-overview.md)
  (the whole stack on one page).
- **Per-function reads.** The rewrite checklists mark what was read and what
  became our code: the shell's in
  [research/shell/rewrite-checklist/](research/shell/rewrite-checklist/README.md),
  Guardian and the home environment in
  [research/meta-os/guardian-rewrite/](research/meta-os/guardian-rewrite/README.md),
  and the VR runtime pieces in
  [research/meta-os/map/vr-runtime-stack.md](research/meta-os/map/vr-runtime-stack.md).
- **Helper scripts for writing specs.** `tools/layout_numbers.py` prints a
  layout's view tree with sizes resolved to numbers and Meta's class names
  reduced to generic roles (safe to paste into a spec);
  `tools/dump_so_constants.py` prints the values behind Ghidra `DAT_`
  addresses; `tools/component_facts.py` lists a decompiled app's interface
  names (names only).
- **Rebuilding it yourself** from your own headset's firmware:
  `tools/decompile_firmware.sh system.img` (needs jadx 1.5.1 and Ghidra
  11.4.2; the Ghidra scripts are in `tools/ghidra/`). `tools/pull-apks.ps1`
  pulls installed apps over adb.

## Adding or fixing a spec

Shell and system-app specs are numbered files in
[research/shell/specs/](research/shell/specs/README.md); hardware and
runtime specs are named files in
[research/meta-os/specs/](research/meta-os/specs/).

1. Look in REWRITE-PROGRESS.md and the specs index for an existing spec;
   extend it rather than start a second one.
2. Take the next free number. Copy the sections every spec has: Purpose;
   What the user sees and does; States and edge cases; Data (stock source
   vs ours); Permissions; Our deliberate changes; Headset checks.
3. Near the top, a source line naming the firmware build and versionCodes.
   A spec that read no Meta app (our own design or plain Android) starts a
   line with `Source: none` instead.
4. Add a row to the index in `research/shell/specs/README.md`.
5. If the spec moves a component forward, change its `stage` in
   [tracker/components.csv](tracker/components.csv) to `specced` and add the
   spec's path to its `research` column. For shell panels and jobs, update
   the score in [research/shell/coverage.md](research/shell/coverage.md):
   the summary line must equal the sum of the rows.
6. Run the checks below, then open a PR and fill in the template's
   **Source** and **Verified** sections.

## Running the checks

All standard-library Python 3, run from the repo root. CI runs the ones
marked "PR" on every pull request; the generated pages are redrawn on
`main` after a merge, so you don't have to regenerate them in your PR.

| Command | What it checks or builds | CI |
| --- | --- | --- |
| `python3 tools/check_specs.py` | Every spec names its firmware and a versionCode (or says `Source: none`) | PR |
| `python3 tools/check_coverage.py` | coverage.md totals equal their rows | PR |
| `python3 tools/shell_port_map.py --check` | The shell port map's paths exist and its pages are current | PR |
| `python3 tools/shell_rewrite_checklist.py --check` | The shell rewrite checklist (every stock shell class and libshell function: read, rewritten or dropped) is current | PR |
| `python3 tools/rewrite_progress.py --validate` | rewrite.csv names match components.csv; statuses are valid | PR |
| `python3 tools/tracker.py` | Rebuilds TRACKER.md and tracker/tracker.svg from components.csv | main |
| `python3 tools/rewrite_progress.py` | Rebuilds REWRITE-PROGRESS.md from components.csv and rewrite.csv | main |
| `python3 tools/progress_svg.py` | Redraws the shell progress graphics from coverage.md | main |
| `python3 tools/ipc_map.py --check` | ipc-interfaces.md is current with the decompiled manifests | - |
| `python3 tools/framework_index.py --check` | The framework interface index is current | - |

`tools/rewrite_progress.py --repos BETTA_DIR MONADO_DIR` also checks every
code path in rewrite.csv against your local clones (betta-quest on
`lineage`, monado-quest1 on `main`).

Never edit TRACKER.md, REWRITE-PROGRESS.md or the SVGs by hand: edit the
CSV or coverage.md they are built from.

## Claiming a component

So two people don't write the same thing:

1. Pick a row in REWRITE-PROGRESS.md whose **Claimed by** column is empty.
   "Not started" rows with a spec are the easiest to begin; rows still at
   stage `mapped` need a spec first.
2. Open an issue titled `Claim: <component>` saying what you will do (a
   spec, a map, or code in betta-quest or monado-quest1).
3. In your first PR, add or edit the component's row in
   [tracker/rewrite.csv](tracker/rewrite.csv): put your GitHub login in
   `owner`, your code paths in `betta`/`monado`/`other`, and set `status`.
4. If you stop, say so in the issue and clear `owner`.

rewrite.csv columns: `name` (exactly as in components.csv), `status`
(`not-started`, `in-progress`, `built`, `verified`, `kept`, `dropped`),
`betta` (paths in betta-quest's `lineage` branch, `;`-separated), `monado`
(paths in monado-quest1's `main`), `other` (`questenhancer:path` or
`quest1homemanager:path`), `owner`, `notes`. `verified` means seen working
on a headset; say where in `notes`.

## Writing code for Betta or Monado

Follow that repo's own `CLAUDE.md`/`CONTRIBUTING.md`. In short, for Betta:
each `feature-*` and `service-*` module uses only `core`; a PR cites its
spec; its body says what was tested on a headset, on a PC, or not at all
(compiling is not testing); CI must be green. Uninstalling Betta must leave
Meta's software working and nothing of Betta behind.
