# Quest Shell behaviour specs

Clean-room specs for Quest Shell, now Betta (open source,
[Bubbagum88/betta-quest](https://github.com/Bubbagum88/betta-quest); until
2026-12-01 the `shell` branch of Bubbagum88/QuestEnhancer). Each spec says what a feature of Meta's shell
does, from reading the SystemUX decompile in this repo, in behaviour terms
only: what the user sees, states, edge cases, and which plain Android APIs
can give the same result. No Meta code, class names, method names, string
resources or structure are carried over. Where a spec describes an
interface other apps rely on (spec 11 on), the identifiers interop needs are
given as they are: intent actions, meta-data and extra keys, message numbers,
command words, preference keys.

The Quest Shell code for a feature is written from its spec alone; the code
PR cites the spec, never the decompile. (Limit: the same agent writes both
halves, so this is a discipline, not a two-person clean room.)

Each spec names the firmware build and the app versionCodes it was read
from (see the repository README's Versions section). Each spec has the same sections: Purpose; What the user sees and does;
States and edge cases; Data (stock source vs ours); Permissions; Our
deliberate changes; Headset checks.

| # | Feature | Spec |
| --- | --- | --- |
| 01 | Library v2: sort, filter, search, details | [01-library.md](01-library.md) |
| 02 | Dock recents | [02-dock-recents.md](02-dock-recents.md) |
| 03 | Quick settings (plain-Android parts) | [03-quick-settings.md](03-quick-settings.md) |
| 04 | Dock Library button opens Quest Shell (QuestEnhancer hook) | [04-dock-library-button.md](04-dock-library-button.md) |
| 05 | Settings, batch 1: brightness test, storage, Android's own pages | [05-settings-batch1.md](05-settings-batch1.md) |
| 06 | Settings, batch 2 (root): status LED, backlight, controller pairing, Wi-Fi adb | [06-settings-root.md](06-settings-root.md) |
| 07 | Customizable dock: layouts, tile size, names, badges | [07-dock-layouts.md](07-dock-layouts.md) |
| 08 | Quest Settings structure: pages, search, links, missing requirements | [08-settings-structure.md](08-settings-structure.md) |
| 09 | Quest Settings Telemetry page (read only) | [09-telemetry-page.md](09-telemetry-page.md) |
| 10 | Telemetry switches: Meta's own switches, set through root | [10-telemetry-switches.md](10-telemetry-switches.md) |
| 11 | How VrShell hosts a panel: panel services, panel activities, the first-party check | [11-panel-hosting.md](11-panel-hosting.md) |
| 12 | The menu bar and dock pins: stock behaviour, pin storage, bar messages | [12-bar-and-pins.md](12-bar-and-pins.md) |
| 13 | Notifications and toasts: VrShell's listener, toast rules, the provider service | [13-notifications-toasts.md](13-notifications-toasts.md) |
| 14 | Quick settings, the Meta-side controls: where each control's state lives | [14-quick-settings-full.md](14-quick-settings-full.md) |
| 15 | The Library's connections: how it is opened, what it launches and asks OCMS | [15-library-full.md](15-library-full.md) |
| 16 | Profile: the stock panel and Betta's local stand-in | [16-profile.md](16-profile.md) |
| 17 | Panel socket wire protocol (framing, handshake, line formats) | [17-panel-wire-protocol.md](17-panel-wire-protocol.md) |
| 18 | System dialogs: the dialog panel, `dialog show` and results, the dialog catalogue | [18-system-dialogs.md](18-system-dialogs.md) |
| 19 | The pause screen (Resume, Quit, shortcuts) and the other Destination UI views | [19-pause-screen.md](19-pause-screen.md) |
| 20 | The control bar: the strip under each window, its messages and actions | [20-control-bar.md](20-control-bar.md) |
| 21 | Controller settings: thumbstick calibration and button remapping | [21-controller-settings.md](21-controller-settings.md) |
| 22 | Sharing (photo, video, cast, recent captures) and the file viewer | [22-sharing-and-file-viewer.md](22-sharing-and-file-viewer.md) |
| 23 | The small panels: app menu, virtual objects (mirror, portal), captions | [23-small-panels.md](23-small-panels.md) |
| 24 | Settings, the catalogue: all 274 items by section, Betta's keep/drop plan | [24-settings-catalogue.md](24-settings-catalogue.md) |
| 25 | Settings batch 1: display and accessibility, each setting and its store | [25-settings-display-accessibility.md](25-settings-display-accessibility.md) |
| 26 | Settings batch 2: Guardian, tracking, hands (Guardian config numbers) | [26-settings-tracking-guardian.md](26-settings-tracking-guardian.md) |
| 27 | Settings batch 3: system (sound, do not disturb, power, language, about, developer) | [27-settings-system.md](27-settings-system.md) |
| 28 | Settings batch 4: Bluetooth, mouse, capture, keyboard, security and app locks, permissions, library, home, breaks, experimental | [28-settings-rest.md](28-settings-rest.md) |
| 29 | VrShell launching, routing and 2D windows (Java side): the LAUNCH request, trust, overlay or home, navigation provider, display resolver | [29-vrshell-launch-routing.md](29-vrshell-launch-routing.md) |
| 30 | The system keyboard: the keyboard panel, the Android input method, their broadcast and binder, panel keyboard lines | [30-keyboard.md](30-keyboard.md) |
| 31 | VrShell's two runtimes: the home service ShellEnv binds, and the over-game overlay service (Java side) | [31-shell-services.md](31-shell-services.md) |
| 32 | ShellEnv, the home app: Android's HOME activity, its connection to VrShell, its VR APIs and OpenXR extensions | [32-shellenv-home-app.md](32-shellenv-home-app.md) |
| 33 | What the runtime and framework expect: the home, runtime-to-VrShell broadcasts, the overlay client rule, the VrDesktop service and IContainer | [33-runtime-home-overlay-vrdesktop.md](33-runtime-home-overlay-vrdesktop.md) |
| 34 | The exact ShellEnv-to-VrShell connection: the bind intent, the three messenger messages and their payloads, and the separate RuntimeIPC channel that draws the panels | [34-shellenv-service-connection.md](34-shellenv-service-connection.md) |
| 35 | The runtime's side of the Oculus button: the authorisation gate, the start_shell / start_aui / confirmQuit transition, and the LAUNCH broadcast it ends in | [35-runtime-system-button-start-shell.md](35-runtime-system-button-start-shell.md) |
| 36 | ShellEnv is a render server: VrShell hands it panels over the `shellenvipc` RPC surface (swapchains, submitFrame, anchors, environment); the renderer/logic split of the home | [36-shellenv-render-server.md](36-shellenv-render-server.md) |
| 37 | How a panel becomes pixels: panels carry no renderer; named layers (Android surfaces) driven by layer* commands, drawn by VrShell as textured quads (the micro_ui views), placed and shaded | [37-panel-rendering.md](37-panel-rendering.md) |
| 38 | How the keyboard is drawn: a native panel app (KeyboardPanelApp) that renders no pixels itself (no GL/font) — IME logic, osk text/compose/command output, #main + popup layers; VrShell draws it (corrects spec 30) | [38-keyboard-rendering.md](38-keyboard-rendering.md) |
| 39 | Input: how a pointer becomes a click on a panel — VrShell owns controllers/hands/gaze/pinch via Meta's ISDK Ray/Poke interactors over a Shaka hit-testable scene graph; the panel only gets focusStateChanged/inputFrame/layeredInput with a layer name and (x,y); cursors are VrShell's | [39-input-pointer-hittest.md](39-input-pointer-hittest.md) |
| 40 | The bar and the well-known panels: VrShell composes the dock from several well-known panels (control bar + multi-layer task bar + overflow menu + AnytimeUI); the typed WellKnownPanelType table and the full com.oculus.panelapp.* service catalog; panel pose / SetPanelTransform / distance_from_headset placement | [40-bar-wellknown-panels.md](40-bar-wellknown-panels.md) |
| 41 | The environment: each home is an `apk://com.oculus.environment.prod.<name>/assets/scene.zip` package, selected by preference, validated into an EnvironmentIR (app-overridable), sideloads skip entitlement; how the selection reaches ShellEnv (completes spec 36) | [41-environment-scene-loading.md](41-environment-scene-loading.md) |
| 42 | The over-game overlay: `ShellOverlayApp` is a second shell program with its own frame/submit loop and an OverlayFlowController of typed flows (os/exclusive dialog, keyboard OverlayDraggable, guardian, desktop, non-modal, assistant); setOverlayInputFocus, OVERLAY_HANDS_AFFORDANCE; the compositor gate stays runtime-side | [42-overlay-app.md](42-overlay-app.md) |
| 43 | VrDesktop: 2D Android apps as reprojected panels — DesktopPanelApp/DesktopPanelController host a reprojected app on a virtual display (vrdesktop://{pkg}/{activity}), PanelState Background/foreground = pause/resume; VrShell forces a SECURE layer for reprojected apps (explains the empty frame) | [43-vrdesktop-2d-app-windows.md](43-vrdesktop-2d-app-windows.md) |
| 44 | Native routing and system dialogs: one shared NavigationRouter parses systemux:// to destinations; ShellControl::BroadcastIntent splits the LAUNCH broadcast into Launch/Dialog/Guardian; SystemDialogController (typed, modal/non-modal, launch-gating) + the systemux://dialog/* catalog; Guardian routing/state (setup flow still unread) | [44-native-routing-system-dialogs.md](44-native-routing-system-dialogs.md) |
| 45 | Guardian setup, the confirm-play-area step: Guardian's state bits and `update_state` wake-up, the dialog Guardian builds (`GUARDIAN_BOUNDARY_CONFIRM`, actions `completeDrawing`/`startBoundaryMode`), VrShell showing it through SystemUX's dialog panel and forwarding the result; why betta mode never showed it (VrShell's first-party signature check drops Betta's dialog panel) | [45-guardian-setup-confirm.md](45-guardian-setup-confirm.md) |
| 46 | VrShell command reference: every broadcast action and extra, the trusted-launch handshake, shell actions, activities, binder services, content providers, every panel-socket word in both directions with arguments and which panel types may send it, the debug automation server, the Java/native bridge, and the properties that change VrShell | [46-vrshell-command-reference.md](46-vrshell-command-reference.md) |
| 47 | Panel geometry and layers: the pixel model (pixels per degree from `ro.ovr.displaydensity`, cylinder radius, layout scale) and its conversions, the 1-or-3 monitor desktop and side-by-side layout, cooperative-state words, theater screen JSON, resize handles and `free_resizing_limits`, desktop/tablet adaptability, saved sessions, and how VrShell submits quad/cylinder/projection layers to OpenXR | [47-panel-geometry-desktop-layers.md](47-panel-geometry-desktop-layers.md) |
| 48 | The home environment file: an environment APK is just `assets/scene.zip`; inside, `_WORLD_MODEL.gltf.ovrscene` (a zip of a glTF 2.0 model, `buffer.bin`, ASTC KTX textures) and a 4-channel ambisonic `_BACKGROUND_LOOP.ogg`; the glTF subset and Oculus extensions the loader accepts; how to build one for Betta | [48-environment-scene-format.md](48-environment-scene-format.md) |
| 49 | VrShell's two small native libraries: the ShellHomeUX panel (up to 10 name-tag layers and the mirror prompt over people in a shared home, fed by ShellEnv IPC nametags/anchors/collision shapes; account-bound, placeholder for Betta) and the XRSP (Link) check that hides social toasts, with the full toast-blocking order | [49-native-panels-shellhomeux-xrsp.md](49-native-panels-shellhomeux-xrsp.md) |
| 50 | The home store: where Meta's list of homes comes from (library entitlements with category ENVIRONMENTS + "unknown source" packages with `com.oculus.environmentVersion` and no installer), the tile's apply/install/cancel/uninstall rules, the `environment_selected`/`environment_default`/`environment_customization` keys, the Quest 1 fallback (Dome), and what Quest1HomeManager and Betta replace each part with | [50-home-store-and-home-manager.md](50-home-store-and-home-manager.md) |
| 51 | The universal bar's geometry (layout and dimension table) and the debug bar | [51-bar-geometry-and-debug-bar.md](51-bar-geometry-and-debug-bar.md) |
| 52 | Guardian's SDK IPC: what the shell asks Guardian, from the interface names | [52-guardian-sdk-ipc.md](52-guardian-sdk-ipc.md) |
| 53 | The pause panel: layout numbers from the v50 resources | [53-pause-panel-layout-numbers.md](53-pause-panel-layout-numbers.md) |
| 54 | Casting and capture: Meta's cast service, its IPC, and the Horizon intents | [54-cast-and-capture-services.md](54-cast-and-capture-services.md) |
| 55 | The 2D display resolver: the wire contract between the framework and a shell | [55-display-resolver-contract.md](55-display-resolver-contract.md) |
| 56 | Runtime IPC: the call envelope Guardian and the shell use | [56-runtime-ipc-call-envelope.md](56-runtime-ipc-call-envelope.md) |
| 57 | App lock: three preference keys (locked list, master switch, the app being launched), the rule that an app is locked only with a device lock set, the Library menu item and re-authentication, lock badge and "Locked" subtitle, VrShell's "app locked" launch check and unlock dialog; what Betta does on stock and on Lineage | [57-app-lock.md](57-app-lock.md) |
| 58 | The shell's look in numbers: how VrShell picks the size set at each boot (older vs design system 2, by a device-config flag, passed to panels as `systemThemeSetting-v2`; the maintainer's Quest 1 runs the newer dark set, spec 59), and the older set's panel, Library, bar, control bar and system dialog sizes, colours, type and motion | [58-shell-look-values.md](58-shell-look-values.md) |
| 59 | Panel-app values: which theme v50 picks on a Quest 1 (the newer dark design-system set, seen in headset logs; Betta copied the older grey one), that set's colour roles and corner/size changes, the panel size each panel app asks for, and layout numbers for Settings (with the one-hour reopen-last-section rule), notifications, toasts, sharing, system dialogs and the keyboard. Cross-reference to Betta's Lineage port: [panel-apps-port-map.md](../panel-apps-port-map.md) | [59-panel-app-values.md](59-panel-app-values.md) |
| 60 | The universal bar's behaviour: the flags that change it, hover/press/selected states and their colours, the running dot and theater ring, what each click does (status buttons toggle their panel, two-panel apps open the app menu), tooltip sides and delays, drag to unpin (hold time, drop area, 80% rule), the debug tab shown with the trusted-user flag (left end, opens on the profile button, 1 s dismiss, pin switch, CPU/PSS readout every 2013 ms) and the system-resource page behind it, clock/battery/Wi-Fi rules, all motion timings; corrects spec 51's debug-tab side | [60-bar-behaviour-and-debug-tab.md](60-bar-behaviour-and-debug-tab.md) |
| 61 | VrCast's Cast v2 mirroring protocol: mDNS `_googlecast._tcp` discovery, the TLS control channel on 8009 (CastMessage framing, device auth, virtual connection, heartbeat), launching the mirroring receiver app `DC4AF9FD`, the offer (Opus audio plus H.264 or VP8 video), and the `com.google.cast.webrtc` OFFER/ANSWER media negotiation (codec/ssrc/key/resolution; the media transport itself is not read); the local Horizon↔VrCast SDP bridge stock uses and what a Betta sender drops; completes the VrCast gap spec 54 left open | [61-vrcast-cast-v2-mirroring-protocol.md](61-vrcast-cast-v2-mirroring-protocol.md) |
