# quest1-DECOMP

(Renamed from quest1-REWORKED on 2026-11-30.)

Research for a rooted Oculus Quest 1: Meta's system apps, decompiled and
annotated, and notes on how Meta's OS, shell and tracking fit together.

- Headset: Quest 1 (monterey), Android 10, Meta build `user-49845030443200410`
  (v50), rooted with Magisk.
- **Public.** The maintainer chose (2026-12-13) to keep decompiled code here; it is
  still Meta's (and Qualcomm's) code. Meta's binaries (APK, .so, images) are
  never committed. Clean-room specs describe names and behaviour only.
- **One repo (2026-12-14).** Decompiled code is committed here: jadx output in
  `meta-apps/<package>/decompiled/`, Ghidra C in `meta-native/<file>/`.
  Meta's binaries and creative assets (logos, art, audio, scene packages) are
  in [`.gitignore`](.gitignore) and never committed.
- What may be published here and what never is: [POLICY.md](POLICY.md).
- All decompile work for the project goes here. Fixes and our own apps live in
  the public [QuestEnhancer fork](https://github.com/Bubbagum88/QuestEnhancer)
  (moved there 2026-11-19, PR #3).

## Decomp progress

![Decomp tracker by layer and stage](tracker/tracker.svg)

Every Meta component we know of, by layer, coloured by how far it got
(listed → surveyed → decompiled → mapped → specced → replaced → verified).
Drawn by `tools/tracker.py` from [`tracker/components.csv`](tracker/components.csv);
details in [TRACKER.md](TRACKER.md).

Function names in the native libraries: [research/NAMING-PROGRESS.md](research/NAMING-PROGRESS.md)
(per library; convention in [research/NAMING.md](research/NAMING.md)).

![Shell spec progress](tracker/progress-badges.svg)

![Shell spec progress treemap](tracker/progress.svg)

How much of Meta's SystemUX and VrShell is written down as clean-room specs
for Betta. One box per part; SystemUX panels are sized by their Java files,
VrShell's jobs are equal (their logic is native). Scores and method:
[research/shell/coverage.md](research/shell/coverage.md). The images are drawn
by `tools/progress_svg.py` and redrawn by CI when coverage.md changes.

## Start here

| If you want to know... | Read |
| --- | --- |
| What replaces each Meta component: its specs, maps, our code in Betta/Monado, status and who claimed it | [REWRITE-PROGRESS.md](REWRITE-PROGRESS.md) |
| How to help: reading the decomp, adding a spec, running the checks, claiming a component | [CONTRIBUTING.md](CONTRIBUTING.md) |
| How far each Meta app and system component is decompiled, mapped and replaced | [TRACKER.md](TRACKER.md) (decomp tracker, built from `tracker/components.csv`) |
| How Meta's whole VR setup fits together, on one page | [research/meta-os/meta-vr-setup-overview.md](research/meta-os/meta-vr-setup-overview.md) |
| How Meta's system apps talk to each other (providers, services, broadcasts) | [research/meta-os/ipc-map.md](research/meta-os/ipc-map.md) |
| What Meta changed in Android's framework | [research/meta-os/meta-framework-map.md](research/meta-os/meta-framework-map.md) |
| How 6DoF tracking works, sensor to pose | [research/tracking/tracking-map.md](research/tracking/tracking-map.md) |
| What a Quest Shell feature must do (clean-room specs) | [research/shell/specs/](research/shell/specs/README.md) |
| How Meta's updates are blocked | [research/updates-and-flags/update-blocking.md](research/updates-and-flags/update-blocking.md) |
| What a given Meta app does | [meta-apps/](meta-apps/README.md) |
| What LineageOS needs from Meta, and the specs for it (SyncBoss, display colour correction, tracking cameras, Guardian) | [research/meta-os/lineage-decomp-coverage.md](research/meta-os/lineage-decomp-coverage.md), [research/meta-os/specs/](research/meta-os/specs/) |
| The decompiled system and vendor libraries | [meta-native/](meta-native/README.md) |

## What's in each folder

| Folder | What it holds |
| --- | --- |
| [`research/`](research/README.md) | Our notes, by topic: `meta-os/` (Meta's OS and VR stack), `tracking/`, `shell/` (Quest Shell plan and clean-room `specs/`), `privacy/` (telemetry and remote-control audits), `updates-and-flags/`. Index in its README. |
| [`meta-apps/`](meta-apps/README.md) | One folder per Meta system app: `NOTES.md` (what we found) and `decompiled/` (jadx output). |
| [`meta-native/`](meta-native/README.md) | Ghidra decompiles of the system and vendor libraries LineageOS needs (SyncBoss, tracking cameras, SDM display HAL, composer extension, compositor surface). No library files. |
| [`tools/`](#tools) | Scripts to pull apps off the headset and decompile them. |
| [`fixes/`](fixes/README.md) | Only the boot logo pictures. The fixes themselves are in QuestEnhancer. |

## Research index

Each note marks what was **read** (seen in a file, image or decompile) and
what was **inferred**. Nothing was tried on a headset unless the note says so.

**Meta's OS and VR stack**
- [meta-vr-setup-overview.md](research/meta-os/meta-vr-setup-overview.md): the layers bottom to top, who does what, answers for Quest Shell (2026-11-30).
- [ipc-map.md](research/meta-os/ipc-map.md): how Horizon, OCMS, VrShell, SystemUX, Store, OSUpdater and SystemActivities talk to each other, with generated tables in [ipc-interfaces.md](research/meta-os/ipc-interfaces.md) (2026-12-01).
- [meta-framework-map.md](research/meta-os/meta-framework-map.md): Meta's hooks into the framework, which AOSP code was changed, how apps are classed VR or 2D, how a 2D app gets a panel (2026-11-20, updated 11-30).
- [lineageos-meta-vr-stack.md](research/meta-os/lineageos-meta-vr-stack.md): Meta's vendor HALs, native daemons and privileged apps, and open-source replacements, for the LineageOS port (2026-11-20).
- [tracking-map.md](research/tracking/tracking-map.md): cameras, IMU and SyncBoss, kernel drivers, the sensors HAL, data flow, and the order for route 3 (Monado) (2026-11-30).
- [binary-survey.md](research/tracking/binary-survey.md): the tracking binaries' sizes, surviving names, public libraries inside, DSP offload, and which reversing method fits each part, with the Ghidra pass results (2026-12-14).
- [open-vio-comparison.md](research/tracking/open-vio-comparison.md): OpenVINS, HybVIO, SVO Pro and Basalt compared for the Quest 1 (2026-12-14).
- [lineage-decomp-coverage.md](research/meta-os/lineage-decomp-coverage.md): what LineageOS needs from Meta (display, SyncBoss, cameras, Guardian, audio, thermal, power) and how readable each binary is (2026-12-14).
- [meta-os/map/](research/meta-os/map/): every remaining Meta app, daemon, HAL and firmware image mapped in our own words: [system-apps.md](research/meta-os/map/system-apps.md), [native.md](research/meta-os/map/native.md), generated names-only [component-facts.md](research/meta-os/map/component-facts.md); function indexes in [native-index/](research/meta-os/native-index/) (2026-12-14).
- [meta-os/specs/](research/meta-os/specs/): clean-room specs for LineageOS: SyncBoss protocol, display CAC/mura and the compositor surface, tracking-camera capture, Guardian boundary (2026-12-14). Decompiles behind them: [meta-native/](meta-native/README.md).

**Quest Shell (our open-source home UI)**
- [open-shell-spec.md](research/shell/open-shell-spec.md): what Meta's shell calls, where the account comes in, and the design for ours (2026-11-29).
- [shell/specs/](research/shell/specs/README.md): clean-room behaviour specs, one per feature. Quest Shell code is written from these alone.

**Privacy (telemetry and remote control)**
- [telemetry-map.md](research/privacy/telemetry-map.md): where Meta's telemetry goes and the switches Meta already has (2026-11-30).
- [telemetry-audit-gaps-2026-12-29.md](research/privacy/telemetry-audit-gaps-2026-12-29.md) and [part 2](research/privacy/telemetry-audit-gaps-part2-2026-12-29.md): second-pass data-collection audit of the v50 decomp (2026-12-29).
- [perception-upload-audit.md](research/privacy/perception-upload-audit.md): off-device upload paths of the camera, sensor and perception daemons (2026-12-29).
- [remote-control-map.md](research/privacy/remote-control-map.md): every server-, push- or phone-triggered lever Meta can pull on the headset, with local block points (2026-12-29).

**Updates and flags**
- [update-blocking.md](research/updates-and-flags/update-blocking.md): OS updates, app auto-updates (OCMS), Store, controller firmware, and the settings to keep (2026-11-06).
- [questenhancer-comparison.md](research/updates-and-flags/questenhancer-comparison.md): QuestEnhancer's flag hooks against our mobileconfig route (2026-11-05).

**Meta apps**
- Per-app notes: [SystemUX](meta-apps/com.oculus.systemux/NOTES.md), [VrShell](meta-apps/com.oculus.vrshell/NOTES.md), [Horizon](meta-apps/com.oculus.horizon/NOTES.md), [SystemActivities](meta-apps/com.oculus.systemactivities/NOTES.md), [Guardian](meta-apps/com.oculus.guardian/NOTES.md).

## Tools

The first two are PowerShell, run on the PC. `work/` holds their output and is local
only (in `.gitignore`, along with `*.apk`).

- [`tools/pull-apks.ps1`](tools/pull-apks.ps1): copy apps off the headset into
  `work\apks`. Run from the platform-tools folder; `-Packages`, `-Device`.
- [`tools/decompile.ps1`](tools/decompile.ps1): jadx 1.5.3 (downloaded on first
  use, needs Java 11+) into `meta-apps\<package>\decompiled`.
- [`tools/tracker.py`](tools/tracker.py): rebuilds [TRACKER.md](TRACKER.md) and
  `tracker/tracker.svg` from [`tracker/components.csv`](tracker/components.csv)
  (Python 3; `--check` tells you if either is out of date). Edit the CSV, never
  the outputs. CI reruns it on every push to main.
- [`tools/progress_svg.py`](tools/progress_svg.py): redraws the shell spec
  graphics from [research/shell/coverage.md](research/shell/coverage.md).
- [`tools/ipc_map.py`](tools/ipc_map.py): rebuilds
  [research/meta-os/ipc-interfaces.md](research/meta-os/ipc-interfaces.md) from the
  decompiled manifests (Python 3, uses `rg` if installed; `--check` as above).
  Rerun it after adding a decompiled app.

- [`tools/decompile_firmware.sh`](tools/decompile_firmware.sh): decompiles every
  file in [`tools/decompile-list.txt`](tools/decompile-list.txt) from your own
  stock `system.img` (debugfs, jadx 1.5.1, Ghidra 11.4.2 headless with
  [`tools/ghidra/FullDump.java`](tools/ghidra/FullDump.java); function names from
  MiniDebugInfo via [`tools/mdi_symbols.py`](tools/mdi_symbols.py)). Output stays
  in `work/decomp-v50`, never committed.
- [`tools/component_facts.py`](tools/component_facts.py): names-only facts
  (entry points, binder services, settings keys, flags, telemetry events, hosts)
  from local jadx output; wrote
  [component-facts.md](research/meta-os/map/component-facts.md).

To add an app: pull it, decompile it, rerun `tools/ipc_map.py`, then add a `NOTES.md` (headset path,
version, decompile date, what was found), a row in
[meta-apps/README.md](meta-apps/README.md), and move its stage in
[`tracker/components.csv`](tracker/components.csv).

## Versions

Everything here describes firmware `user-49845030443200410` (v50) and the app
versions in [`tracker/versions.csv`](tracker/versions.csv) (read from the
headset 2026-11-09). Meta can change behaviour between versions, so:

- Every `meta-apps/<package>/NOTES.md` starts with the headset path,
  versionName and versionCode, and the firmware build it was pulled from.
- Every research note and spec names the firmware build, and the versionCode
  of each app it was read from when that app was updated past the firmware's
  copy (for example the Store, or socialplatform v155 against v295).
- The tracker's `studied` column holds the versionCode each row's notes were
  read from; [TRACKER.md](TRACKER.md) flags a row with ⚠ when the installed
  version differs. On a new firmware or app update: new package dump, replace
  `tracker/versions.csv`, rerun `tools/tracker.py`, re-read the ⚠ rows.

## Rules

- Meta binaries (APK, .so, firmware images) are never committed; boot logo PNGs stay in `fixes/`.
- Betta (was Quest Shell) is clean-room: decompile, then a behaviour spec in
  `research/shell/specs/`, then code from the spec only. The same goes for
  LineageOS work with `research/meta-os/specs/`.
- Some paths here are cited from elsewhere (QuestEnhancer's
  `fixes/08-ocms-auto-updates`, project notes): if you move a file, fix those
  links too. The 2026-11-30 moves are listed in
  [research/README.md](research/README.md#moved-2026-11-30).

## Related repositories

- [Bubbagum88/QuestEnhancer](https://github.com/Bubbagum88/QuestEnhancer): the
  fixes and our apps.
- [Bubbagum88/betta-quest](https://github.com/Bubbagum88/betta-quest): Betta
  (the app is still called Quest Shell), our open-source replacement for
  Meta's system UI. It was QuestEnhancer's `shell` branch until 2026-12-01.
- [Bubbagum88/lineage_device_oculus_monterey](https://github.com/Bubbagum88/lineage_device_oculus_monterey):
  the LineageOS device tree these notes feed.
