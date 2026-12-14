# Standalone panel-app reference (Vr Home, the 2D-app-window host)

Written 2026-12-14. Firmware `user-49845030443200410` (v50). Read from the
manifests + jadx of `com.oculus.vrshell.home` (**VrHome**, versionCode
455911008) and `com.oculus.vrshell.desktop` (**ReprojectedAndroidPanelApp**,
versionCode 455911085), kept locally and rebuilt with
`tools/decompile_firmware.sh`. Behaviour in our own words; service names,
actions, metadata keys and binder descriptors are exact. No Meta code is
reproduced.

A **panel app** is an app that VrShell hosts as a panel: it exposes one or
more services that filter `com.oculus.vrshell.SHELL_MAIN`, and VrShell starts
them, owns their surface(s) and routes the pointer. SystemUX's ~20 panels
(see the SystemUX spec) are the in-shell ones; the packages here are the
**standalone** panel apps — the home environment and the generic 2D-app-window
host. The *mechanics* of panel hosting (how a surface is created, laid out,
and composited; the `SHELL_MAIN` lifecycle) are in the shell specs
[11](../../../shell/specs/11-panel-hosting.md) and
[47](../../../shell/specs/47-panel-geometry-desktop-layers.md); this file is
the catalogue of the standalone packages and the metadata contract each uses.

## The panel-service metadata contract (read (manifest))

Each `SHELL_MAIN` service declares what it needs from VrShell:

| Metadata key | Meaning |
| --- | --- |
| `com.oculus.vrshell.is_default_service` | This service is the package's default panel. |
| `com.oculus.vrshell.supports_layers` + `layer_definition` (resource array) | Uses compositor layers; the array names them. |
| `com.oculus.vrshell.required_panel_surfaces` | Comma list of named surfaces VrShell must create (e.g. `reactsplashscreen`, `logbox`, `playerui`, `videos`, `reactdebugsurface`, and for the assistant `attention,caption`). |
| `com.oculus.vrshell.initial_cooperative_state` | `immersive` (owns the whole view), `cooperative` (shares with other panels) or `exclusive` — VrShell's starting placement (the word is read natively; shell spec 47). |
| `com.oculus.vrshell.supports_ime_composition` | Accepts the system keyboard. |
| `com.oculus.vrshell.supports_free_resizing`, `supports_multi_cursor`, `supports_loading_state`, `supports_multi_instance`, `use_restricted_memory` | Capability flags VrShell reads when placing/feeding the panel. |

A replacement panel (Betta) matches this contract: a service answering
`SHELL_MAIN` with the right `required_panel_surfaces`, `layer_definition` and
`initial_cooperative_state`, which VrShell then hosts exactly as it hosts the
stock one.

## VrHome — `com.oculus.vrshell.home` (read)

The home environment and a few first-run/login panels. `SHELL_MAIN` services:

| Service | Process | Cooperative state | Surfaces |
| --- | --- | --- | --- |
| `AvatarEditorService`, `AvatarEditorServiceV1` | `:avatareditor` | `immersive` | `reactdebugsurface,logbox,reactsplashscreen`; default service |
| `HandTrackingNuxService` | `:handtrackingnux` | — | `reactdebugsurface,videos,playerui,logbox,reactsplashscreen`; `layer_definition=@array/oculus_vrshell_layers` |
| `LoginService` | `:login` | `exclusive` | login/first-run flow |

VrHome is a React-based app (the `react*` surfaces). It is on the runtime's
first-party client list (VrDriver spec) and is the home the launcher returns
to. The project's custom-home work (Quest1HomeManager) swaps the *environment*
behind this via `oculuspreferences environment_selected`, not VrHome's panels.

## ReprojectedAndroidPanelApp — `com.oculus.vrshell.desktop` (read)

The generic host that draws an ordinary 2D Android app as a floating window in
VR (versionName 20.x — an older component line than the 50.x shell).

- `PanelService` (filters `SHELL_MAIN`, not exported): `initial_cooperative_state=cooperative`, `supports_layers=true`, `supports_free_resizing=true`, `supports_multi_cursor=false`.
- It also answers the action `com.oculus.vrshell.backend.IShellCmdDispatcher`
  (a shell-command dispatcher binder VrShell uses to drive the window).

This is the "2D app window" path the shell spec
[43](../../../shell/specs/43-vrdesktop-2d-app-windows.md) describes from the
VrShell side; the package here is the other end.

## Other standalone panel/environment packages (names only)

`com.oculus.explore` (ExploreApp), `com.oculus.avatareditor` (AvatarEditor),
`com.oculus.environment.prod.dome` (EnvironmentDome, a home environment
asset package) are panel/content apps surveyed but not deep-specced; they are
content, not system plumbing, and a replacement shell can ignore or replace
them freely.

## What a replacement needs

- To **replace the home**, provide a `SHELL_MAIN` default service with an
  `immersive` initial state (Betta's plan routes Library and the home through
  its own panels; shell takeover specs).
- To **keep 2D app windows**, keep a `com.oculus.vrshell.desktop`-equivalent
  `PanelService` + the `IShellCmdDispatcher` action, or reimplement the window
  host.
- Everything here is a VrShell client; none needs a special uid beyond being a
  trusted/first-party-signed package for the runtime (VrDriver spec).

Related: shell specs [11](../../../shell/specs/11-panel-hosting.md),
[43](../../../shell/specs/43-vrdesktop-2d-app-windows.md),
[47](../../../shell/specs/47-panel-geometry-desktop-layers.md);
[SystemUX spec](systemux.md) (the in-shell panels);
[VrDriver/runtime spec](vrdriver-runtime.md).
