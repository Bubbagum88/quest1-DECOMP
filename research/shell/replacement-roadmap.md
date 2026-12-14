# Replacing Meta's system apps with Quest Shell: roadmap

Written 2026-11-30. Goal (the maintainer): replace Meta's telemetry and rewrite the
system apps as open source, more developer-friendly and more
user-friendly. Settings comes first, and it should offer the customization
Meta never would: refresh rate, LED, boot, logos, "all of it", **inside
Settings itself**, not as separate tools.

Built on [../meta-os/system-apps-inventory.md](../meta-os/system-apps-inventory.md)
(what each Meta app does, its telemetry, dependencies and tier). Tiers:
**App** (a normal app on stock v50), **Root** (Magisk, settings writes, or a
QuestEnhancer hook), **Patch** (VrShell native patch), **Lineage** (our own
OS only).

Nothing here is built yet beyond what Quest Shell 0.8 already has
(now [Bubbagum88/betta-quest](https://github.com/Bubbagum88/betta-quest),
which was the `shell` branch of Bubbagum88/QuestEnhancer). Each step below gets its own
clean-room spec in [specs/](specs/README.md) before code, as before. Spec
numbers are taken when the spec is written (07 is the dock layouts spec,
open as PR #15).

## What Quest Shell already has (read from its README, 0.8)

Library (search, filter, sort, details, hide, rename), dock pins and
recents, per-app 2D window size, Quick settings (Android parts), Settings
batch 1 (brightness test, storage, Android's own pages) and batch 2 with
root (status LED, backlight hold, controller pairing, Wi-Fi adb).

## Order, and why

| Step | Module (proposed) | Replaces | Tier | Why this order |
| --- | --- | --- | --- | --- |
| 1 | `feature-settings` becomes **Quest Settings**: a full Settings app with Meta's page structure (Wi-Fi, Display, Sound, Controllers, Guardian, Apps, Storage, Environment, System) plus our own pages | SystemUX Settings panel (61 of 65 sections log every change) | App, with Root pages | Biggest telemetry cut you can see, and most pages are reachable today |
| 2 | `core/MetaStore`: one owner for reads and writes of Meta's local settings store (`oculuspreferences` and `com.oculus.os.SettingsManager` keys) through `su` | the backend every Meta page writes to | Root | Lets the Display, Controllers, Guardian, Power and Environment pages change the real values without Meta's UI. Needs a spec listing which keys each page writes (read from the decompile, behaviour only) |
| 3 | **Telemetry** page (in Settings) | Meta's "Data and analytics" page | App to show, Root to act | Shows each telemetry app, daemon and host with its state; switches to disable them one by one, each tested on the headset first |
| 4 | **Customization** pages (in Settings, list below) | nothing: Meta never offered these | App / Root | the maintainer's main ask |
| 5 | **Environment** page: home picker from Quest1HomeManager folded into Settings | SystemUX's Virtual environment sections | Root | The code exists already in Quest1HomeManager |
| 6 | **Notifications** panel (our own list, Do not disturb) | SystemUX notifications panel | App (notification listener) | Low risk, useful |
| 7 | **Dock**: dock layouts (spec 07), then a real replacement and a customizable 3D dock | SystemUX's bar panel + VrShell's bar | Patch | Waits on the VrShell mapping thread |
| 8 | Lock screen, Guardian drawing, boot chain, runtime | VrLockscreen, Guardian, VrDriver, boot logo | Lineage | Can't be done on stock |

Account, store and social apps are **not** rebuilt: Quest Shell makes them
unnecessary (accountless by design), then the Telemetry page disables the
ones a test shows are safe. Known exceptions that must stay: OCMS enabled
(SystemUX crashes without it), socialplatform at the stock v155.

## Quest Settings: page by page

| Page | What ours does | Source of the value | Tier | Status |
| --- | --- | --- | --- | --- |
| Wi-Fi | Networks, saved networks, static IP, show the IP and the adb address | Android | App (open Android's page for joining if a direct join is refused) | new |
| Bluetooth | Paired devices, pair, forget | Android | App / Root for pairing | new |
| Display | Brightness, backlight hold, colour correction, text size | Android + VR runtime + Meta store | Root | brightness test and backlight done |
| Sound | Volumes, mono, balance, EQ (community `q1_audiofx` module) | Android + Meta store | App / Root | new |
| Controllers and hands | Pairing, swap thumbsticks, vibration strength, hand tracking on/off, hand-tracking version | Meta store + flags | Root | pairing done |
| Guardian | On/off (developer), boundary type, colour | Meta store | Root | new; read keys first |
| Apps | Permissions, defaults, uninstall, per-app window size | Android | App | window size done |
| Storage | Space, biggest apps, clear cache | Android | App | done |
| Environment | Home picker, rotate, reset | `environment_selected` | Root | in Quest1HomeManager |
| Power | Sleep timer, idle shutdown, reboot, shut down, reboot to recovery/bootloader | Meta store + `su` | Root | new |
| System | About (build, serial hidden by default), time, language, developer options, Wi-Fi adb | Android + `persist.*` | App / Root | Wi-Fi adb done |
| Telemetry | See step 3 | | App / Root | new |
| Customization | See below | | | new |
| Backup | Export and import all Quest Shell settings to a file | Quest Shell's own storage | App | new |

## Customization Meta never offered (all inside Settings)

Feasibility marks: **now** = can be built on stock v50; **research** = the
route is not known yet, read or test first; **Lineage** = waits for our OS.
"Verified" means seen working on the maintainer's headset; everything else is a plan.

### Display and performance

| Setting | How | Tier | Feasibility |
| --- | --- | --- | --- |
| **Refresh rate (Hz)** system-wide and per app | The Quest 1 panel runs at 72 Hz. Apps choose their own rate through VrApi/OpenXR. A system-wide or per-app override needs either a hook into the runtime (VrDriver) or the community "90 Hz mod" (a Discord user runs one; method not seen by us). A 72/90 toggle was also asked for by QuestEnhancer users. | Root | **research**: find the method, then test on the headset |
| Per-app CPU/GPU level, eye texture size, fixed foveation | The `debug.oculus.*` properties that SideQuest exposes (cpuLevel, gpuLevel, textureWidth/Height, foveation). Per app = set before launch from Quest Shell. | Root (`setprop`) | **research**: the property names are community knowledge, not read in our decompiles or tested here |
| Brightness beyond Meta's range, backlight hold | `qebacklight` (QE fix 12) | Root | **now**: built, untested on headset |
| Colour tint, contrast, night shift | Android colour transform, if the VR compositor honours it; otherwise the runtime | Root | **research** |
| Passthrough tint | Community module `mr_colour_ks` (MIT) | Root | **research** (module is on the PC, not tried) |

### Lights, sounds and boot

| Setting | How | Tier | Feasibility |
| --- | --- | --- | --- |
| **Status LED**: colour, effect, brightness, speed, charging colour | `questled` (QE fix 09) | Root | **now**: built (Quest Shell 0.7), untested on headset |
| LED for notifications, battery low, app running | same tool, driven by Quest Shell's own events | Root | **now** |
| Charging sound, UI sounds on/off | QE fix (charging sound, listed for fixes/09+) | Root | **research** |
| **Boot logo** picker inside Settings | The maintainer (2026-11-30): a baked-in boot logo setting waits for LineageOS. The random-logo Magisk overlay already works and stays as it is. The first Meta logo is in the signed XBL and cannot be changed; XBL is never flashed. | Lineage | **LineageOS phase** |
| Boot animation (`vr_bootanimation`) | Replace on our OS | Lineage | **LineageOS phase** |
| Start an app at boot, Wi-Fi adb at boot | Boot receiver; `persist.adb.tcp.port` | App / Root | **now** (Wi-Fi adb done) |

### Controls

| Setting | How | Tier | Feasibility |
| --- | --- | --- | --- |
| Swap thumbsticks, controller angle calibration | Meta's own hidden flags (`oculus_mobile_swap_controller_thumbsticks`, `..._controller_settings_calibration`) through QE, or the Meta store keys behind them | Root | **research** (flags read in SystemUX, not tried) |
| System-wide button remap | Meta flag `oculus_controllers_key_mapping` exists; our own remap needs input injection | Root / Lineage | **research** |
| Stick deadzone, haptic strength | Meta store (vibration intensity item read in SystemUX) | Root | **research** |

### Shell and look

| Setting | How | Tier | Feasibility |
| --- | --- | --- | --- |
| Layouts (Classic, Navigator-style tabs, dashboard, groups) | [ui-layouts-survey.md](ui-layouts-survey.md) | App | **now** (design done) |
| Themes: accent colour, dark/light, font size, icon packs | Quest Shell's own | App | **now** |
| Customizable dock: any number of pins, order, recents count | Quest Shell's own dock | App | **now**: built |
| **Customizable 3D dock** (position, size, curve, auto-hide) | VrShell owns the bar | Patch | **research**, with the VrShell thread |
| Hidden Meta features: a browser of the 239 flags with plain names, on/off | QE's `tweaks.json` | Root | **now** (QE already forces some) |

### Privacy and telemetry

| Setting | How | Tier | Feasibility |
| --- | --- | --- | --- |
| Telemetry status page | List the telemetry apps and daemons from the inventory with their state | App | **now** |
| Disable telemetry apps one by one | `pm disable-user`, each tested first; never OCMS | Root | **now**, per app after a test |
| Block Meta telemetry hosts | Hosts file through a Magisk module, list shown and editable | Root | **research** (which hosts: needs a capture) |
| Stop the framework schedulers and the `telemetry` daemon | System-server services and init daemons | Lineage (or Root by stopping the service: **research**) | **research** |
| Per-app permission timeline (who used the mic, camera) | Android's AppOps history | App (adb-granted) / Root | **research** |

## Rules carried into every step

- Clean room: a spec from the decompile (behaviour only), then code from
  the spec; the code PR cites the spec.
- One owner per piece of state (as spec 06): Quest Shell drives QE's tools
  and Meta's store, it doesn't keep a second copy.
- Everything Quest Shell changes, it can put back, and uninstalling leaves
  nothing behind (QE cleanup rule).
- Every page works or hides itself cleanly when root, QE or a Meta app is
  missing.
- Headset tests before any "works": each spec ends with its headset checks.
  Warn before any reboot.

## Next steps (each needs the maintainer's OK)

1. Spec: Quest Settings structure (pages, search, the Telemetry page read-only).
2. Spec: `MetaStore`, the keys each Meta Settings page writes, read from
   SystemUX (Display, Controllers, Guardian, Power, Capture first).
3. Research: the refresh-rate route (find the community 90 Hz method, read
   VrDriver for a rate override) and the `debug.oculus.*` properties.
4. Decompile ChargeControl, LineFrequencyService, StatsCollector,
   QplService, Guardian (see the inventory's "Not read yet").
