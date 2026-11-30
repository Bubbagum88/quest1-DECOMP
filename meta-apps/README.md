# Meta apps

One folder per Meta system app from the Quest 1 (build
`user-49845030443200410`): `NOTES.md` (what we found: hidden panels, feature
flags, how to reach them) and `decompiled/` (jadx output: Java sources,
manifest, XML/JSON resources). Images and native libraries are left out.

This repository is private; the decompiled code is Meta's and stays private.

| App | Path on the headset | Notes |
| --- | --- | --- |
| [com.oculus.systemux](com.oculus.systemux) | `/system/priv-app/SystemUX/SystemUX.apk` | Settings, menu bar, library and other panels; 239 feature flags; hidden internal settings |
| [com.oculus.systemactivities](com.oculus.systemactivities) | `/system/app/SystemActivities/SystemActivities.apk` | Native platform dialogs; target of `ro.ovr.settings_uri` |
| [com.oculus.horizon](com.oculus.horizon) | `/system/app/Horizon/Horizon.apk` | Hosts the mobileconfig flag service; override store `mc_overrides.json` on disk |
| [com.oculus.vrshell](com.oculus.vrshell) | `/system/priv-app/VrShell/VrShell.apk` | The 3D host: logic is native (`libshell.so`); panel manifest keys; the bar is a compiled-in SystemUX component; `android.settings.*` intents relayed to SystemUX routes |
| com.oculus.shellenv | `/system/priv-app/ShellEnv/ShellEnv.apk` | Pulled, not yet decompiled |
