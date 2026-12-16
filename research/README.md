# Research notes

Our own notes, written from the stock firmware image and the decompiles in
[`../meta-apps`](../meta-apps/README.md). They describe names and behaviour
only: no Meta code or binaries. Each marks what was **read** and what was
**inferred**.

Progress across all of it, component by component: [../TRACKER.md](../TRACKER.md).

## meta-os/: Meta's OS and VR stack

| Note | What it covers | Written |
| --- | --- | --- |
| [meta-vr-setup-overview.md](meta-os/meta-vr-setup-overview.md) | One-page map of Meta's VR setup: layers, who does what, answers for Quest Shell. Start here. | 2026-11-30 |
| [ipc-map.md](meta-os/ipc-map.md) | How the system apps talk to each other: Horizon (account, flags), OCMS (library), VrShell (launch), SystemUX (panels), the framework layer they share | 2026-12-01 |
| [ipc-interfaces.md](meta-os/ipc-interfaces.md) | Generated tables behind it: every provider, service, receiver and permission, and which apps name it (`tools/ipc_map.py`) | 2026-12-01 |
| [meta-framework-map.md](meta-os/meta-framework-map.md) | What Meta changed in Android's framework; VR vs 2D apps; how a 2D app gets a panel | 2026-11-20, updated 11-30 |
| [system-apps-inventory.md](meta-os/system-apps-inventory.md) | All 61 Meta packages: what each does, Settings pages and their data, telemetry, dependencies, how replaceable | 2026-11-30 |
| [lineageos-meta-vr-stack.md](meta-os/lineageos-meta-vr-stack.md) | Meta's HALs, daemons and privileged apps, and open replacements, for LineageOS | 2026-11-20 |
| [lineage-decomp-coverage.md](meta-os/lineage-decomp-coverage.md) | What LineageOS needs from Meta (display, SyncBoss, cameras, Guardian, audio/thermal/power), how readable each binary is, display path deep pass (hardware CAC, mura, front buffer) | 2026-12-14 |
| [meta-os/specs/](meta-os/specs/) | Clean-room specs for LineageOS: SyncBoss protocol, display CAC/mura + compositor surface, tracking-camera capture, Guardian boundary | 2026-12-14; decompiles behind them in [../meta-native/](../meta-native/README.md) |

## tracking/

| Note | What it covers | Written |
| --- | --- | --- |
| [tracking-map.md](tracking/tracking-map.md) | 6DoF tracking from sensors to pose; plan for Monado (route 3) | 2026-11-30 |
| [binary-survey.md](tracking/binary-survey.md) | What the tracking binaries are built from; how hard each part is to spec; reversing vs Basalt | 2026-12-14 |
| [open-vio-comparison.md](tracking/open-vio-comparison.md) | OpenVINS, HybVIO, SVO Pro and Basalt compared for the Quest 1 | 2026-12-14 |

## privacy/

| Note | What it covers | Written |
| --- | --- | --- |
| [telemetry-map.md](privacy/telemetry-map.md) | Where Meta's telemetry goes and the switches Meta already has; groundwork for Quest Shell's privacy page | 2026-11-30 |

## shell/: Quest Shell, our open-source home UI

| Note | What it covers | Written |
| --- | --- | --- |
| [open-shell-spec.md](shell/open-shell-spec.md) | What Meta's shell calls, and a design for ours | 2026-11-29 |
| [specs/](shell/specs/README.md) | Clean-room behaviour specs, one per feature; Quest Shell code is written from these alone | 2026-11-30 on |
| [port-map/](shell/port-map/README.md) | SystemUX and VrShell feature by feature: decomp files, every `libshell.so` source file by address, values, call flows, the Betta file or PR that ports each, status and gaps (`tools/shell_port_map.py`) | 2026-12-16 |
| [replacement-roadmap.md](shell/replacement-roadmap.md) | Order for replacing Meta's apps with Quest Shell; Quest Settings page by page; customization Meta never offered | 2026-11-30 |
| [ui-layouts-survey.md](shell/ui-layouts-survey.md) | Newer Quest (Navigator), Pico, SteamVR, Lightning Launcher, QGO, ManageXR home UIs; what fits Quest 1 v50; a design for a layout switch | 2026-11-30 |

## updates-and-flags/

| Note | What it covers | Written |
| --- | --- | --- |
| [update-blocking.md](updates-and-flags/update-blocking.md) | OS updates, app auto-updates (OCMS), Store, controller firmware, and the headset settings that block them | 2026-11-06 |
| [questenhancer-comparison.md](updates-and-flags/questenhancer-comparison.md) | QuestEnhancer's flag hooks vs our mobileconfig route | 2026-11-05 |

## Moved 2026-11-30

Old paths, for links written before the reorganisation:

| Old path | New path |
| --- | --- |
| `research/meta-vr-setup-overview.md` | `research/meta-os/meta-vr-setup-overview.md` |
| `research/meta-framework-map.md` | `research/meta-os/meta-framework-map.md` |
| `research/lineageos-meta-vr-stack.md` | `research/meta-os/lineageos-meta-vr-stack.md` |
| `research/tracking-map.md` | `research/tracking/tracking-map.md` |
| `research/open-shell-spec.md` | `research/shell/open-shell-spec.md` |
| `research/shell-specs/` | `research/shell/specs/` |
| `research/questenhancer-comparison.md` | `research/updates-and-flags/questenhancer-comparison.md` |
| `meta-apps/UPDATE-BLOCKING-RESEARCH.md` | `research/updates-and-flags/update-blocking.md` |
