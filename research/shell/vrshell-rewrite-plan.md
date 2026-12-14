# Rewriting VrShell for Betta: plan (Quest 1, v50, rooted)

Written 2026-12-01 for the maintainer: "lets start rewriting the vr shell too".
VrShell (`com.oculus.vrshell`, shown as "Oculus App Runtime") is the 3D
home you stand in. Betta already replaces SystemUX one part at a time
([betta-system-replacement-plan.md](betta-system-replacement-plan.md)); this
is the same idea for VrShell. Plan only, no code.

How sure each point is:
- **read (Java)**: seen in the jadx decompile in `meta-apps/com.oculus.vrshell/`.
- **read (ELF)**: from the dynamic section or import table of a native
  library (`readelf -d`, `nm -D`). These are hard facts about what links to what.
- **strings**: a string seen in a native library. Says the name exists, not how
  it is used.
- **guess**: inferred, not read.

Files read for this (2026-12-01): `VrShell.apk` from the maintainer's PC
(sha1 `450b6ecd...`, the same bytes as the v50 system image copy) and
`VrDriver.apk` from the extracted v50 system image. Nothing was run on a headset.

## The finding that changes the picture

**VrShell is an OpenXR app.** `libshell.so` (32-bit ARM, 6.7 MB) links
`libopenxr_loader.so` and imports 45 core `xr*` functions directly (more by name through `xrGetInstanceProcAddr`) (read (ELF)). It
imports one VrApi function, `vrapi_LocateTrackingSpace` (read (ELF)). Its
bundled `libvrapi.so` is a 104 KB loader stub (read (ELF): it exports
`VRAPI_LOADER_API_LEVEL_V30`). So VrShell is a **client** of Meta's
runtime, like any game. The runtime (compositor, TimeWarp, tracking) is
`VrDriver` (`libvrapiimpl.so`, `libvrruntimeservice.so`), a separate app.

What makes VrShell special is not its rendering but three things the runtime
and framework give it by name:

1. **The runtime knows it by package name.** `libvrapiimpl.so` and
   `libvrruntimeservice.so` contain `com.oculus.vrshell`,
   `com.oculus.vrshell:Overlay`, `com.oculus.vrshell.ShellOverlayService`,
   `com.oculus.vrshell.intent.action.LAUNCH`, `com.oculus.shellenv` and
   `start_shell` (strings). Guess: the runtime starts the home and binds the
   in-game overlay by these names.
2. **Private OpenXR extensions, gated.** VrShell asks for
   `XR_FBI_system_application_internal`, `XR_FB_overlay`,
   `XR_FB_composition_layer_secure_content` and others (strings). The runtime
   filters extensions per app: its log line reads `skipping extension=%s due
   to: Tier=%d extState=%s ... isFirstPartyApp=%s isSystemApp=%s` (strings).
   Which extensions a privileged non-Meta app is offered is **not known**.
   That log line will tell us on the headset.
3. **The framework sends it every 2D launch.** Android's `ActivityStarter`
   asks `config_vr2dDisplayResolverService` =
   `com.oculus.vrshell/.DisplayResolverService` where a 2D app goes (read,
   [meta-framework-map.md](../meta-os/meta-framework-map.md)).

## What VrShell does (map of the jobs)

| Job | Where it lives | Source |
| --- | --- | --- |
| Main home process, OpenXR session, panel placement, cursor, bar logic | `MainActivity` + `libshell.so` | read (Java), read (ELF) |
| Over-game menu (the dock while a game runs) | `ShellOverlayService` in process `:Overlay`, permission `OVERLAY_HOST` | read (Java manifest); uses `XR_FB_overlay` (strings) |
| The 3D environment itself | drawn by a separate app, `com.oculus.shellenv`, through a "ShellEnvSwapChain" | strings (`ShellEnvSwapChain`, `/shellenv/environment/query`). This is why Quest1HomeManager can swap homes without touching VrShell |
| Panel compositor | each panel is an OpenXR layer (quad, cylinder, Android-surface swapchain) | strings (`XR_KHR_android_surface_swapchain`, `..._cylinder`, `XR_FB_composition_layer_*`); placement code not read |
| Panel socket protocol (SystemUX panels) | `libpanelappsdk.so` on both sides | read (Java), [vrshell-dock-host.md](vrshell-dock-host.md); **owned by the "Rewrite SystemUX as Betta" thread** |
| 2D app windows (VrDesktop) | `DisplayResolverService` + framework `VrDesktopService` virtual displays | read (Java) |
| Input and pointer | OpenXR actions, hand tracking (`XR_EXT_hand_tracking`, `XR_FB_hand_tracking_aim`), controller models (`XR_FB_render_model`) | strings |
| App launching, `systemux://` routing, Android settings intents | `ShellControlBroadcastReceiver` (LAUNCH, used by every Meta app), `NavigationRouterContentProvider`, `AndroidIntentsRelayActivity` | read (Java) |
| Notifications list, toasts | `VrNotificationService` (`:Overlay`) | read (Java) |
| Keyboard | `KeyboardPanelService` + IME (`libvrshellkeyboardv2.so`) | read (Java manifest) |
| Guardian **setup and dialogs** | `libshell.so` (`GuardianSetupFlow`, `OverlayGuardianFlow`, `GuardianDialogProvider`) | strings |
| Guardian **boundary and enforcement** | the runtime / tracking service | guess |
| Video player, voice, telemetry (QPL) | `libvideosdkplayer.so`, opus, `libqplclient.so` | read (ELF) |

## What must stay Meta's (closed, no source)

- **VrDriver**: compositor, TimeWarp/reprojection, head and controller
  tracking, Guardian boundary enforcement, display timing. Every VR app,
  including any shell we write, sits on top of it.
- **The framework patches** (`ActivityStarter` 2D hook, the 31 Meta system
  services). We can answer their calls; we can't remove them on stock.
- **ShellEnv** can stay as the environment provider until we want our own.

## What can be rewritten first, and how

Each step is its own PR, tested on the headset before the next. Steps 1
to 3 never touch Meta's VrShell: nothing to restart, nothing to reboot, and
quitting returns to Meta's home.

### 1. A probe app (tiny, no risk)

A small OpenXR app built from Khronos's open-source loader (Apache 2.0),
not Meta's. It logs: the extensions offered, system properties, refresh
rates, and the runtime's own `skipping extension` lines from logcat. Run
it twice: as a normal app, then installed as a priv-app (through Betta's
system module). Answers the gating question (finding 2) with one test.

### 2. "Betta Home" as an ordinary VR app (low risk)

An OpenXR app (C++ for the XR loop, Kotlin for Android parts) that:
- draws a plain room (sky and floor), controllers and a laser pointer;
- shows **Betta's own UI** as a panel: Betta's views drawn into an
  `XR_KHR_android_surface_swapchain` Surface through a virtual display Betta
  owns (no special permission needed for its own content, guess);
- turns pointer hits into touch events on that panel.

This is the compositor-and-input core, proven on the Quest 1 while Meta's
home keeps working. Launched from Meta's Library like any game.

### 3. Hosting other apps' 2D windows (medium; root)

Put another app's activity on a virtual display Betta Home owns and show it
as a layer, as Betta's own screen already is. Read 2026-12-01 in AOSP 10
(`android10-release`), not yet tried on the headset:

- **Launching onto our display.** `ActivityStackSupervisor.isCallerAllowedToLaunchOnDisplay`
  lets a caller holding `INTERNAL_SYSTEM_WINDOW` launch anything on any
  display. Without it, a launch onto a virtual display owned by another uid
  (not `system`) needs the **target** activity to declare `allowEmbedded`,
  plus `ACTIVITY_EMBEDDING` in the caller. Few apps declare `allowEmbedded`,
  so a privileged app alone can't do it.
- **Protection levels** (core `AndroidManifest.xml`): `ACTIVITY_EMBEDDING`
  is `signature|privileged`; `INJECT_EVENTS`, `INTERNAL_SYSTEM_WINDOW`,
  `MANAGE_ACTIVITY_STACKS` and `CAPTURE_VIDEO_OUTPUT` are `signature`.
- **The shell uid has all of them** (`packages/Shell` manifest), and root
  passes every check. `am start --display <id>` and `input -d <id>` exist
  in Android 10. VrShell's 2D-launch hook ignores launches that ask for a
  display other than 0 (read, [meta-framework-map.md](../meta-os/meta-framework-map.md)).
- **How VrShell does it (read, Java):** it asks the framework's
  `com.oculus.os.VrDesktopManager.startActivity(windowToken, surface, w, h,
  dpi, intent)` for a container (`com.oculus.vrdesktop.IContainer`:
  `getDisplayId`, `resize`, `pauseActivities`, `resumeTopActivity`,
  `finish`). The display is created by a system service, so it is owned by
  `system` and passes the check; the service injects input. Its permission
  and input methods sit in the framework jar, **not read yet**.

**Route chosen (root, AOSP APIs only):** a small root helper started by
Betta with `su` (`app_process` running our own Java from Betta's APK, the
pattern scrcpy uses). It listens on a local socket that accepts only
Betta's uid, launches onto Home's display with `--display`, and injects
pointer events with `InputManager.injectInputEvent` + `setDisplayId`. It
runs the same on LineageOS. Needs a Magisk grant (pick "Forever") in the
headset once. Leaves nothing behind: it lives in Betta's APK and dies with
Betta.

**Route kept open (no root):** `VrDesktopManager`, if Betta as a priv-app
may call it. Read its permission first.

### 4. Hosting Betta's panels over the panel protocol (medium, after the spec)

When the SystemUX thread's socket-protocol spec exists, Betta Home
implements the **host** side of it, sharing the message code in Betta's
core (`PanelLink`). No separate protocol work here.

### 5. Over-game menu (unknown)

Only if `XR_FB_overlay` is offered to a priv-app (step 1 tells us). If not,
this waits for step 6.

### 6a. Taking Android's HOME slot (hard; before 6)

Spec 32 (quest1-DECOMP PR #47, from the decomp thread) reads ShellEnv
(`com.oculus.shellenv`) as Android's HOME activity and the immersive home.
It binds VrShell's `ShellEnvOverlayService` (`OVERLAY_HOST`,
signatureOrSystem) with a session id and a messenger. If that holds, Betta
Home could ask to be the HOME activity (`cmd package set-home-activity`)
without hiding any Meta package, and the way back is one command over adb.
What else the runtime and VrShell expect from the home (the overlay session,
`start_shell`) has to be read first. **Risk: a broken home.** Test only with
adb connected, the undo tested, and the maintainer told before.

### 6. Taking over `com.oculus.vrshell` (hard, last)

The runtime and framework call VrShell by name, so becoming the real home
on stock firmware means a Magisk module that hides Meta's VrShell and
installs Betta Home under that package name. It would have to answer
everything others call: `DisplayResolverService` (every 2D launch),
`ShellControlBroadcastReceiver` LAUNCH, the navigation router,
`VrNotificationService`, the overlay service, the keyboard IME, and the
well-known panels' bind. Unknowns: whether the runtime also checks
Meta's signature (`isFirstPartyApp`), and whether the permission
`BIND_VR2D_DISPLAY_RESOLVER_SERVICE` is signature-only. **If it fails there
is no home**: test only with adb on, and the undo (remove the module over
adb) is tested first. The maintainer gets a warning before every VrShell restart or
reboot.

## Blunt: what isn't feasible before LineageOS/Monado

- Replacing the compositor, TimeWarp, tracking or Guardian enforcement.
  That is VrDriver, closed. On stock it stays, full stop.
- Removing the framework's 2D-launch hook or Meta's 31 system services.
- Telemetry inside the runtime and framework (we can only avoid calling it).
- A fully Meta-free home on stock: even after step 6, Betta Home renders
  through Meta's runtime. On LineageOS with Monado
  ([lineageos-meta-vr-stack.md](../meta-os/lineageos-meta-vr-stack.md)) the
  same OpenXR code runs on an open runtime. **That is the reason to write it
  against OpenXR, not VrApi**: the code carries over.

## Reading still needed (before code past step 2)

1. The runtime's home launch: what `start_shell` does and how it picks the
   package (VrDriver native, Ghidra).
2. Protection levels of `BIND_VR2D_DISPLAY_RESOLVER_SERVICE`, `OVERLAY_HOST`
   and the Android permissions in step 3 (framework jar).
3. How `libshell.so` splits work between the main and `:Overlay` processes.
4. The ShellEnv swapchain interface (only if Betta Home ever uses Meta's
   environments; our own sky and floor need none of it).

## Clean-room rule

Meta's decompiled code and native disassembly stay in quest1-DECOMP. Behaviour
specs in our own words go in `research/shell/specs/` (next free number, see the
README there). Betta Home's code is written from those specs only. Interface
names (package names, actions, extension names) are kept as-is for interop,
as in the specs README.
