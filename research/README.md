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
| [meta-os/specs/interfaces/](meta-os/specs/interfaces/README.md) | Interface/command references for the major v50 components (broadcasts, binder/AIDL, providers, props, keys), so a replacement or a Lineage port can interoperate | 2026-12-14 on |
| [meta-os/map/](meta-os/map/) | Every remaining Meta app, daemon, HAL and image in our own words: [system-apps.md](meta-os/map/system-apps.md), [native.md](meta-os/map/native.md), [vr-runtime-stack.md](meta-os/map/vr-runtime-stack.md), generated [component-facts.md](meta-os/map/component-facts.md) | 2026-12-14/16 |
| [meta-os/native-index/](meta-os/native-index/) | Per-binary function indexes (README + `functions-index.tsv`) for the firmware native daemons and libraries; bodies in [../meta-native/](../meta-native/README.md) | 2026-12-16 |
| [meta-os/guardian-rewrite/](meta-os/guardian-rewrite/README.md) | Guardian and Home environment read function by function, as a rewrite checklist | 2026-12-16/17 |
| [meta-os/antipiracy-devmode-guard/](meta-os/antipiracy-devmode-guard/README.md) | The Anti-Piracy Dev-Mode Guard Magisk module: keeps `adb_enabled` on by neutralizing Meta's local kill switch (owner's own device, removable) | 2026-12-29 |
| [magisk-root-selinux-diagnosis-2026-12-29.md](meta-os/magisk-root-selinux-diagnosis-2026-12-29.md) | Read-only root-cause diagnosis of the Magisk root-access breakage on the maintainer's headset | 2026-12-29 |

## tracking/

| Note | What it covers | Written |
| --- | --- | --- |
| [tracking-map.md](tracking/tracking-map.md) | 6DoF tracking from sensors to pose; plan for Monado (route 3) | 2026-11-30 |
| [binary-survey.md](tracking/binary-survey.md) | What the tracking binaries are built from; how hard each part is to spec; reversing vs Basalt | 2026-12-14 |
| [open-vio-comparison.md](tracking/open-vio-comparison.md) | OpenVINS, HybVIO, SVO Pro and Basalt compared for the Quest 1 | 2026-12-14 |

## privacy/

| Note | What it covers | Written |
| --- | --- | --- |
| **[telemetry-master-map.md](privacy/telemetry-master-map.md)** | **Start here.** Single consolidated, ranked map of ALL Meta telemetry/data-egress sources (per-source: data, egress host, file:line, local block point); indexes all the docs below | 2026-12-30 |
| [collection-tactics.md](privacy/collection-tactics.md) | Checklist of collection tactics, with code fingerprints (`tools/tactic_scan.py`) for auditing any app | 2026-12-31 |
| [case-anthropic-2026.md](privacy/case-anthropic-2026.md) | What outside researchers found in Anthropic's clients, and the company's response assessed | 2026-12-31 |
| [tactic-scan-meta-v50.md](privacy/tactic-scan-meta-v50.md) | The fingerprint scan run on the Meta decompiles; appsafety's server-written check list | 2026-12-31 |
| [telemetry-map.md](privacy/telemetry-map.md) | Where Meta's telemetry goes and the switches Meta already has; groundwork for Quest Shell's privacy page | 2026-11-30 |
| [v50-findings-citations.md](privacy/v50-findings-citations.md) | The headline privacy and remote-control findings, each with a permalink to file and line | 2026-12-31 |
| [remote-control-choke-points.md](privacy/remote-control-choke-points.md) | Wipe, removal and adb-kill reorganized as action → trigger → conditions → shared choke point, with byte-level offsets for wipe | 2026-12-31 |
| [telemetry-audit-gaps-2026-12-29.md](privacy/telemetry-audit-gaps-2026-12-29.md) | Second-pass data-collection audit: the paths the first audit skipped | 2026-12-29 |
| [telemetry-audit-gaps-part2-2026-12-29.md](privacy/telemetry-audit-gaps-part2-2026-12-29.md) | Part 2: closing gaps that turned out reachable from the decomp alone | 2026-12-29 |
| [telemetry-state-map.md](privacy/telemetry-state-map.md) | `telemetry_state`: where it is read/written, fail-open behaviour, and the boot-time re-assert module | 2026-12-29 |
| [crashreporter-upload-map.md](privacy/crashreporter-upload-map.md) | The native crash reporter's no-consent upload to `b-www.facebook.com` and the host-block module | 2026-12-29 |
| [privacy/modules/](privacy/modules/README.md) | The removable block modules (crash upload, telemetry hold, abuse-report recording), with install and undo commands | 2027-01-01 |
| [perception-upload-audit.md](privacy/perception-upload-audit.md) | Off-device upload paths of the camera, sensor and perception daemons (addendum to the data-collection audit) | 2026-12-29 |
| [egress-map.md](privacy/egress-map.md) | Data → WiFi/BT radio by system app: backup, assistant, fitness, websafety, wearable location, identifier matrix | 2026-12-29 |
| [egress-map-stage2-identifiers-biometrics.md](privacy/egress-map-stage2-identifiers-biometrics.md) | Stage 2: the serial/android_id/FDID identifiers stamped on uploads, and biometric capture | 2026-12-29 |
| [egress-map-stage3-adjacent-harvest.md](privacy/egress-map-stage3-adjacent-harvest.md) | Stage 3: nearby-WiFi (OCMS WPS) harvest, Bluetooth, clipboard, contacts, spool stores | 2026-12-29 |
| [remote-control-map.md](privacy/remote-control-map.md) | Every server-, push- or phone-triggered lever Meta can pull on the headset, and the local block points | 2026-12-29 |

## shell/: Quest Shell, our open-source home UI

| Note | What it covers | Written |
| --- | --- | --- |
| [open-shell-spec.md](shell/open-shell-spec.md) | What Meta's shell calls, and a design for ours | 2026-11-29 |
| [specs/](shell/specs/README.md) | Clean-room behaviour specs, one per feature; Quest Shell code is written from these alone | 2026-11-30 on |
| [coverage.md](shell/coverage.md) | Spec-coverage scores per shell part; source of the README progress graphics (`tools/progress_svg.py`) | 2026-12-04 on |
| [port-map/](shell/port-map/README.md) | SystemUX and VrShell feature by feature: decomp files, every `libshell.so` source file by address, values, call flows, the Betta file or PR that ports each, status and gaps (`tools/shell_port_map.py`) | 2026-12-16 |
| [rewrite-checklist/](shell/rewrite-checklist/README.md) | Every shell class and `libshell.so` function marked with how far its Betta rewrite has come (`tools/shell_rewrite_checklist.py`) | 2026-12-16 |
| [betta-system-replacement-plan.md](shell/betta-system-replacement-plan.md) | Plan: Betta as a SystemUX replacement, not a launcher app (plan only, no code) | 2026-12-01 |
| [vrshell-rewrite-plan.md](shell/vrshell-rewrite-plan.md) | Plan for rewriting VrShell (the 3D home) for Betta (plan only, no code) | 2026-12-01 |
| [vrshell-dock-host.md](shell/vrshell-dock-host.md) | How VrShell creates and drives the dock, and the least invasive way to make it host Betta's dock | 2026-12-01 |
| [panel-apps-port-map.md](shell/panel-apps-port-map.md) | Panel apps outside the core shell: what stock does, where it is specced, and where Betta's Lineage port is | 2026-12-16 |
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
