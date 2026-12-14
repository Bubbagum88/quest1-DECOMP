# An open-source Quest shell: what Meta's shell calls, and a plan for ours

Started 2026-11-29. Goal (the maintainer): our own open-source build of the home UI
(dock, Library, pinning, settings), accountless by design, for the future OS
port. This note maps what Meta's SystemUX depends on and sketches a design
that needs none of it. Everything here is described in our own words from
reading `meta-apps/com.oculus.systemux/decompiled` (firmware
49845030443200410, v50). No Meta code is copied, and none may go into the
open-source app.

How sure each part is:
- **Read**: seen in the SystemUX decompile.
- **Not read**: lives in VrShell (pulled, not yet decompiled) or in Meta's
  framework (`com.oculus.os.*` on the boot classpath); stated as a guess.
- **Untested**: nothing here has been tried on a headset yet.

## 1. Who does what in Meta's shell (read)

There are two apps, not one:

| Part | App | Job |
| --- | --- | --- |
| Host | VrShell (`com.oculus.vrshell`) | Draws everything in 3D, owns the cursor and controllers, places panels, launches apps, routes `systemux://` links, hosts 2D apps (VrDesktop). |
| Panels | SystemUX (`com.oculus.systemux`) | 20 panel services (Library, the bar, Settings, Quick settings, dialogs...). Each renders an Android View tree into a Surface the host gives it. |

SystemUX never launches an app itself. When you click a Library tile, it
sends the host a text command `launch {"componentName": "<package>"}` and
VrShell does the rest (read: `LibraryAppUtils.launchAppByPackageName` ->
`PanelAppBase.actionNavigate` -> `FrameCommandChannel.launch` ->
`LaunchCommand.buildIPC`). Opening Settings, Wi-Fi or Bluetooth from a panel
is the same command with a `systemux://...` route instead of a package
(`SystemUXRoute`, about 100 routes). Which panel each route opens is decided
in VrShell (not read).

## 2. The panel contract (read on the panel side)

A panel is an exported service with the action
`com.oculus.vrshell.SHELL_MAIN`, plus meta-data that tells the host what it
supports (`supports_layers`, `supports_multi_instance`,
`supports_free_resizing`, `required_panel_surfaces`, `layer_definition`, and
others). The bar is marked `com.oculus.persistent_service`.

1. VrShell binds the service and talks to it with an Android `Messenger`.
   Message 1 carries a socket file descriptor, 2 says "create the panel"
   (with the Surface, extra named Surfaces for layers, and a Bundle of
   environment keys: analytics session id, shell version, render scale), 3
   passes a window token.
2. The panel checks the caller is VrShell signed by Meta. This check is on
   the **panel** side, so it would not stop our own panel.
3. After creation, everything goes through Meta's native
   `libpanelappsdk.so` over that socket: the panel queues text commands
   each frame (`launch`, `layerVisibility`, `layerResize`, `layerParent`,
   `layerClipping`, `keyboard open ...`, `audio play ...`, `cursor`,
   `quitAndHide`, `moveToBackground`, `systemux ...`, `video ...`, `env ...`
   and others; 29 different commands seen), and the host sends back pointer frames and named IPC
   messages (`focusStateChanged`, `externalPanelResize`, `automation`; the
   bar also gets `appStatus`, `barVisibility`, `tooltipShow`,
   `dragStateEvent`...).

What we don't know yet (all in VrShell or the native library): the wire
format on the socket, how VrShell chooses which service is the bar, and
whether it will host a non-Meta panel as the bar. It does host third-party
`SHELL_MAIN` panels in general: SystemUX's own unknown-sources code lists
them in the Library (`UnknownSourcesUtil`).

## 3. Feature by feature: what it calls

### Library (read)

| Piece | Calls | Closed? |
| --- | --- | --- |
| Store apps list | `OVRLibrary.getAllApps()` = content provider `content://com.oculus.ocms.library` (OCMS) | Meta (OCMS). Returns entitlements tied to the account: art, status, install/update/uninstall, cloud backup, all through `ContentResolver.call` methods on that provider. |
| Unknown sources | Plain `PackageManager`: `SHELL_MAIN` services, `MAIN/LAUNCHER` activities, then all installed apps; drops system apps, OCMS-installed apps and anything OCMS already listed. Shows label, installer, APK size, date. | Open (AOSP only). |
| Launch | `launch {...}` to VrShell | Meta (host). |
| Uninstall / install | OCMS provider methods | Meta (OCMS). |
| Flags (filters, views, surveys, pin button) | DeviceConfig through Horizon's mobileconfig provider | Meta, server-fed; most default to off with no account. |

### Dock / menu bar (read)

- **Pins**: up to 5. Saved as a JSON list of package names under
  preference `aui_bar_apps_pinned` in `com.oculus.os.PreferencesManager`
  (Meta framework; the same store the `oculuspreferences` command reads).
  Two pins are permanent (`com.oculus.explore`, `com.oculus.store`); the
  defaults are two built-in fake apps (Messenger, Share).
- Saved pins are only read when DeviceConfig
  `oculus_sysux_aui_bar_customization` is on. With no account it is off, so
  the bar always falls back to the defaults. (That is the root cause QE PR
  #24 forces.)
- **Recents**: preference `aui_bar_apps_history`, at most 10 kept, when the
  history flag is on.
- **Running state** (the dot under an app, which app is in front): VrShell
  pushes an `appStatus` JSON to the bar: each app name with its panels and
  each panel's state (Focused, Foreground, Background, Immersive,
  TheaterScreen). The foreground package also comes from
  `com.oculus.os.ActivityManagerUtils` (Meta framework).

### Settings and Quick settings (read)

66 settings sections. What they lean on:

| Group | Backing |
| --- | --- |
| Stock Android | `DevicePolicyManager`, `PowerManager`, Wi-Fi/Bluetooth permissions, runtime permission grant/revoke, `Settings.Secure` (holds `WRITE_SECURE_SETTINGS`). |
| Meta framework | `com.oculus.os.SettingsManager` (keys seen: `guardian_paused`, `hand_tracking_enabled`, `hand_tracking_opt_in`, `do_not_disturb`, `mic_muted`, `font_size`, `oculus_button_mapping`, `autosleep_time`, `idle_shutdown_time`, `electric_grid_line_frequency`, environment keys...), `PreferencesManager` (about 40 sections), `NightShiftController`, `Backlight`, `Controllers`, `VrApiManager`, `pm.PackageManager`/`OculusPackageStats`. |
| Meta servers (need an account) | GraphQL: privacy (audience, blocked users, hide activity, safety), device locale, PTC, assistant; `authapi` accounts. |
| Other panels | Bluetooth, Guardian history, IPD/fit, etc. are `systemux://` routes handled by other panels or apps. |

Who reads the `SettingsManager` keys (VrDriver, tracking, guardian) is in
Meta's VR services, not SystemUX. On stock firmware our app would have to
write the same keys for them to take effect.

## 4. Where the account comes in

Without an account, these parts of the stock shell are empty or off: the
OCMS store list (art, updates, cloud saves), every DeviceConfig feature
without a local default (pinning, sideloads in the bar, Library views),
GraphQL settings pages, social/people/parties. Our shell drops all of these
by design: the app list comes from `PackageManager`, pins and settings live
in our own storage, and there are no server flags.

## 5. Design (proposal, nothing built)

One core, three front ends:

```
core (Kotlin, AOSP APIs only, no Meta classes)
  catalog     installed apps from PackageManager; VR or 2D by the rules in
              meta-framework-map.md (category VR, old Gear VR meta-data,
              same-package query); icon, label, size, install date
  pins        ordered pin list, any count, own DataStore; recents from
              UsageStatsManager (PACKAGE_USAGE_STATS)
  launcher    VR app: startActivity(launch intent)
              2D app: startActivity, or on route 3 with
              ActivityOptions.setLaunchDisplayId onto our virtual display
  settings    model of what we offer and where each one is stored
              (Android settings, or a platform adapter)
  platform    interface for what differs per OS: running apps, Meta
              settings keys, uninstall rights

front ends
  A. flat panel app     an ordinary Android activity. On stock firmware
                        VrShell already shows it as a 2D panel, so it runs
                        on the Q1 today with no Meta code.
  B. VrShell panel      a SHELL_MAIN service, so it can sit where Meta's
                        panels sit. Needs the socket protocol (section 2).
  C. OpenXR overlay     route 3: Monado has no VrShell. The shell becomes
                        the OpenXR home app plus an overlay session for the
                        dock, and draws 2D apps from virtual displays
                        (meta-framework-map.md, "How a 2D app gets a panel").
```

Platform adapters: `stock` (reflection on `com.oculus.os.SettingsManager` /
`PreferencesManager`, which are on the boot classpath; permission
requirements not checked) and `lineage` (plain AOSP plus our own services).

## 6. What each route can do

| | Route 1 (stock firmware, rooted) | Route 3 (LineageOS + Monado) |
| --- | --- | --- |
| Library, pins, launching | Yes, as front end A. Installed as a privileged app through a Magisk module, it can also uninstall and read usage stats. | Yes, core is plain AOSP. |
| Replace Meta's bar in place | Not known. Needs VrShell decompiled (bar selection, panel hosting rules, socket protocol). Fallback: the LucentW-style patcher of the user's own SystemUX.apk, or QE's hooks. | Ours by default: there is nothing else. |
| Running-app dots | Stock: only from VrShell's `appStatus` (front end B) or from `ActivityManager`/usage events (A, less exact). | Ours: we host the panels, so we know. |
| VR settings (guardian, hands, sleep) | Write Meta's `SettingsManager` keys; untested whether a non-Meta app is allowed. | Need our own services first (tracking etc. are Monado's). |
| Account features | None, by design. | None. |

## 7. Next steps (each needs the maintainer's OK)

VrShell decompiled 2026-11-30: `meta-apps/com.oculus.vrshell/NOTES.md`. Short answer: the bar is a compiled-in SystemUX component in VrShell's native code, so replacing the dock in place needs a patch, not just a new panel app.

1. **Decompile VrShell** (`/system/priv-app/VrShell/VrShell.apk`, pulled
   2026-11-05 to `research\meta-settings\` on the maintainer's PC) into
   `meta-apps/com.oculus.vrshell`: route table, how the bar is chosen,
   whether a sideloaded `SHELL_MAIN` panel is hosted and with what limits,
   and the Java side of the panel socket. Needs the PC linked or the APK
   uploaded. The wire format itself is in `libpanelappsdk.so` (native); read
   it only if front end B is worth it.
2. **Prototype front end A**: a small flat launcher (Library grid from
   PackageManager, VR/2D badge, pins, launch, uninstall). On the Q1 it opens
   as a 2D panel and launches VR apps; that proves the core works on stock
   and on any future OS. New open repo or a folder in an existing one:
   the maintainer's call. Quest1HomeManager is the nearest existing app.
3. Check on the headset: permission levels of `com.oculus.permission.READ_SETTINGS`
   / `WRITE_SETTINGS` (`adb shell dumpsys package permission ...`), and
   whether `com.oculus.os.SettingsManager` works from a privileged
   third-party app.
