# Meta apps

One folder per Meta system app from the Quest 1 (build
`user-49845030443200410`): `NOTES.md` (what we found: hidden panels, feature
flags, how to reach them) and `decompiled/` (jadx output: Java sources,
manifest, XML/JSON resources). Images and library files are left out; a few
apps also have `native/` (Ghidra C output).

This repository is public (the maintainer's choice, 2026-12-13). The decompiled code is
still Meta's; APKs and native library files are never committed. Native
system and vendor libraries are in [../meta-native/](../meta-native/README.md).

| App | Path on the headset | Status | Notes |
| --- | --- | --- | --- |
| [com.oculus.systemux](com.oculus.systemux/NOTES.md) | `/system/priv-app/SystemUX/SystemUX.apk` | Analysed | Settings, menu bar, library and other panels; 239 feature flags; hidden internal settings |
| [com.oculus.vrshell](com.oculus.vrshell/NOTES.md) | `/system/priv-app/VrShell/VrShell.apk` | Analysed | The 3D host: logic is native (`libshell.so`); panel manifest keys; the bar is a compiled-in SystemUX component; `android.settings.*` intents relayed to SystemUX routes |
| [com.oculus.horizon](com.oculus.horizon/NOTES.md) | `/system/app/Horizon/Horizon.apk` | Analysed | Hosts the mobileconfig flag service; override store `mc_overrides.json` on disk |
| [com.oculus.systemactivities](com.oculus.systemactivities/NOTES.md) | `/system/app/SystemActivities/SystemActivities.apk` | Analysed | Native platform dialogs; target of `ro.ovr.settings_uri` |
| [com.oculus.ocms](com.oculus.ocms/NOTES.md) | `/system/priv-app/OCMS/OCMS.apk` | Decompiled, used for update blocking | App auto-updates. `decompiled-badcode/` is jadx `--show-bad-code` output for the two classes the normal output leaves as stubs. Must stay enabled on the headset. |
| [com.oculus.updater](com.oculus.updater/NOTES.md) | `/system/priv-app/OSUpdater/OSUpdater.apk` | Decompiled, used for update blocking | OS updates |
| [com.oculus.store](com.oculus.store/NOTES.md) | `/data/app/...` (updated copy of `/system/app/Store`) | Decompiled, used for update blocking | The Store app |
| [com.oculus.guardian](com.oculus.guardian/NOTES.md) | `/system/priv-app/Guardian/Guardian.apk` | Analysed | Guardian service: setup state machine and dialogs; native `libguardian.so` fully decompiled in `native/libguardian/`; spec 45 |
| [com.oculus.shellenv](com.oculus.shellenv/decompiled/) | `/system/priv-app/ShellEnv/ShellEnv.apk` | Decompiled, mapped | VrShell's home/render server; [map](../research/meta-os/map/system-apps.md) |

Across apps: [update-blocking.md](../research/updates-and-flags/update-blocking.md)
(what OCMS, OSUpdater and Store show about updates, and the headset settings
that block them).

More notes: [../research](../research/README.md).

Every other Meta system app on the v50 image was decompiled on 2026-12-14 and
is committed here, one folder per package with its `decompiled/` jadx output
(the one-repo move, 2026-12-14); the table above is the subset with a written
`NOTES.md`. The map of what each app does is
[research/meta-os/map/system-apps.md](../research/meta-os/map/system-apps.md).
