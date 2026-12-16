# Interface references

Command and interface references for the major Meta v50 components, each in
our own words from the local decompile (jadx/Ghidra, kept on the maintainer's
PC, rebuilt with `tools/decompile_firmware.sh`). They list every documented
way into and out of a component — broadcasts, intents, binder/AIDL calls with
transaction codes, content providers and their methods, sockets and key
system properties — with who may call each, so a replacement (Betta,
QuestEnhancer, community tools) or a LineageOS port can interoperate with, or
stand in for, the stock component. No Meta code is reproduced.

Firmware `user-49845030443200410` (v50); each file names the component's
versionCode.

| File | Component |
| --- | --- |
| [ocms.md](ocms.md) | `com.oculus.ocms` — library, installer, store-content service |
| [horizon.md](horizon.md) | `com.oculus.horizon` — account, Platform SDK, auth, gatekeepers, push |
| [systemux.md](systemux.md) | `com.oculus.systemux` — the panels, the settings service, captions |
| [vrdriver-runtime.md](vrdriver-runtime.md) | `com.oculus.systemdriver` (VrDriver) — the VR runtime, compositor host and tracking service |
| [panel-apps.md](panel-apps.md) | the standalone panel apps (Vr Home, the 2D-app-window host) |
| [runtime-ipc.md](runtime-ipc.md) | the VR runtime's rssdk RPC calls (swapchains, Guardian, spaces, focus, perf) and trackingservice's `ITrackingService` |
| [display-camera-services.md](display-camera-services.md) | the camera mux-mode service and the IPD sensor HAL (with pointers to the SyncBoss / display / camera protocol specs) |

The VrShell command reference lives with the shell specs
(`research/shell/specs/46-vrshell-command-reference.md`).
