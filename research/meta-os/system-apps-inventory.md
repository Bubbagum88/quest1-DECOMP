# Meta's system apps on the Quest 1 (v50): what each does, and how to replace it

Written 2026-11-30 for the maintainer's goal: replace Meta's system apps with open,
developer-friendly and user-friendly ones (Quest Shell), and take Meta's
telemetry out with them. The plan built on this note is
[../shell/replacement-roadmap.md](../shell/replacement-roadmap.md).

## Sources, and how sure each line is

- **Package list**: the 61 Meta packages in the headset dump
  `artifacts\logs\meta-versions\meta-versions-20261109.txt` (package, APK
  path, version, enabled state, read 2026-11-09). The headset could not be
  reached from this session, so the list was not re-read today. Known
  change since then: socialplatform was rolled back to the stock v155 and
  enabled on 2026-11-30.
- **Read** means seen in a decompile in [`../../meta-apps`](../../meta-apps/README.md)
  (SystemUX, VrShell, Horizon, OCMS, OSUpdater, Store, SystemActivities) or
  in the stock image notes ([lineageos-meta-vr-stack.md](lineageos-meta-vr-stack.md),
  [meta-framework-map.md](meta-framework-map.md)).
- **Inferred** means from the package or service name only. Most apps below
  have not been decompiled yet; they are marked so.
- Nothing here was tried on a headset for this note.

## How replaceable: four tiers

| Tier | Meaning |
| --- | --- |
| **App** | Quest Shell can do it as a normal (or `adb`-granted) app on stock v50. |
| **Root** | Needs Magisk root, a system setting write, or a QuestEnhancer (Xposed) hook into the Meta app. |
| **Patch** | Needs a change to VrShell's native `libshell.so` (or another native Meta binary): the dock bar, panel placement, the 3D home. |
| **Lineage** | Only on our own OS (LineageOS, routes 1 and 3), or never on stock: it lives in system_server, a native daemon, the boot chain or the VR runtime. |

A Meta app can be in more than one tier: its UI may be App while what it
controls is Root.

## Telemetry: what was read

- **Every Settings change is logged.** SystemUX's Settings logger sends an
  `oculus_mobile_settings_change_setting` event through
  `com.oculus.os.UnifiedTelemetryLogger` (a boot-classpath framework class)
  for each toggle, slider and dropdown, with a small block list (audio
  balance, mono audio, captions, display contrast are left out). It also
  logs `oculus_environment_picker_event` and
  `oculus_vr_settings_contextual_search_event` (settings search). Read.
- 61 of SystemUX's 65 Settings sections use that logger. Read (count of
  files that use it).
- Feature flags arrive from Meta's servers through Horizon's mobileconfig
  provider ([com.oculus.horizon/NOTES.md](../../meta-apps/com.oculus.horizon/NOTES.md)). Read.
- system_server starts four telemetry schedulers among Meta's 31 services,
  and `PermissionStateLogger` logs face and eye tracking permission
  changes. Read ([meta-framework-map.md](meta-framework-map.md)).
- `ProcessList` broadcasts `com.oculus.action.THIRD_PARTY_PACKAGE_STARTED`
  to OCMS for every third-party app start. Read. What OCMS does with it was
  not traced.
- Native `telemetry` and `perfstream` daemons start from `/system/etc/init`.
  Read (names). What they send: not read.
- StatsCollector, QplService (QPL = Meta's "quick performance logger"),
  Presence, Integrity, BugReportService: telemetry by name. Inferred.

Two privacy switches, read 2026-11-30 (also sent to the privacy thread,
whose map is `research/privacy/telemetry-map.md`):
- `telemetry_state` (`com.oculus.os.SettingsManager`, values `on`/`off`,
  default `on`): Horizon's and OCMS's unified-logging settings class reads
  and observes it (with `managed_device` and `device_ent_id`). Horizon also
  holds a per-package allow-list of event names (packages
  `com.oculus.unifiedtelemetry`, `com.oculus.updater`, or any). Where the
  `off` state is enforced is in obfuscated code and was not traced, so
  what it stops is not known yet.
- `non_essential_data_opted_in_value` (`PreferencesManager`): SystemUX's
  Data and analytics page writes it. Locally it only greys out and blocks
  the browser analytics row. Horizon's consent sync worker reads it and
  posts it to Meta as `NON_ESSENTIAL_TELEMETRY` consent (needs an
  account). No local logging gate on it was seen in the files read
  (SystemUX's page, Horizon's sync worker); a full search was not done.
- `com.oculus.unifiedtelemetry` is named in Horizon's code but is **not**
  an installed package in the 11-09 dump.

Replacing a Meta app's UI with ours removes that UI's own logging (for
example the settings-change events). It does not stop the framework
schedulers, the daemons or OCMS. Those need root (stop or block them) or
our own OS.

## The Settings question: where Meta's Settings live

- **Meta's Settings is a panel inside SystemUX**:
  `com.oculus.panelapp.settings.SettingsPanelService`, in SystemUX's
  `:SystemUX` process. Read (manifest). `com.oculus.panelapp.settings` is a
  Java package in SystemUX, not an installed app: it is not in the package
  dump.
- Quick settings is another SystemUX panel (`QuickSettingsPanelService`).
  Read.
- Android's own Settings app (`com.android.settings`) is installed and its
  pages open (Quest Shell already links to Developer options, Apps, Date &
  time). Read (package list; Quest Shell README).
- `com.oculus.systemactivities` is where Android settings intents land
  (`ro.ovr.settings_uri`): native platform dialogs, not the Settings panel.
  Read.
- VrShell turns `android.settings.WIFI_SETTINGS` and `BLUETOOTH_SETTINGS`
  into `systemux://wifi` and `systemux://bluetooth`. Read.

### SystemUX's 65 Settings sections, by where their data lives

Read from the section files (which stores each one touches), grouped by
page. "Meta store" = `com.oculus.os.SettingsManager` / `PreferencesManager`
(framework classes backed by the `settingsserver` daemon and the
`oculuspreferences` tool). "Server" = GraphQL to Meta, needs an account.

| Page | Sections | Data | Tier for ours |
| --- | --- | --- | --- |
| Wi-Fi, Bluetooth | Bluetooth (Wi-Fi is a separate route) | Android | **App** (Android APIs; pairing needs a system permission: open Android's page, or Root) |
| Display, theme | Display, Theme, Color correction, Vision, Text personalization | Meta store + VR runtime | **Root** for brightness (Meta's slider goes through the VR runtime; Quest Shell's Android brightness test is open); theme is ours |
| Sound | Sound, Hearing | Meta store | **App** for volume (Android); **Root** for Meta's own keys |
| Controllers, hands | Controller, Hands, Mouse, Keyboard, Tracked keyboard, Manage saved keyboards, Mobility | Meta store + flags | **Root** (Meta store keys); pairing done (spec 06) |
| Guardian | General, Roomscale, Mixed reality | Meta store, Guardian app | **Root** to change; boundary drawing stays Guardian's (**Lineage** to replace) |
| Tracking | Headset tracking, Eye tracking, Face tracking | Meta store | **Root**; eye/face not on Quest 1 hardware |
| Apps | Applications, App permissions, All permissions, Device permissions, App lock | Android + Meta store | **App** (Android's pages / PackageManager), App lock **Root** |
| Storage | Device storage | Android | **App** (spec 05, done) |
| Notifications | My apps, App specific, Phone notifs, Do not disturb | Android + server | **App** for Android's DND/notification access; phone notifs need the companion app (drop) |
| Environment | Virtual environment, Customization, Workspace desk | Meta store (`environment_selected`) | **Root** (Quest1HomeManager already does it with `oculuspreferences`) |
| System | About, Power, Time, Developer, Software update, Experimental, Backup, Language | Meta store + Android | **App**/**Root** mixed: Time and Language via Android; Power and Developer via Meta store; updates stay blocked |
| Link, capture | Quest Link, Capture | Meta store | **Root**; Link itself is `xrspd` (**Lineage**) |
| Accounts, privacy, social | Device accounts, Accounts Center, Connected services, Privacy (audience, blocked users, data and analytics, hide activity, safety and legal, social), PTC, Your activity | Server | **Drop**: account and social pages have no place in an accountless shell. Data and analytics becomes our own "Telemetry" page (see the roadmap) |
| Assistant, voice | Voice commands, Voice activity, Voice storage, Text to speech | Server + Meta store | **Drop** Meta's assistant; Android TTS settings are **App** |
| Other | Library personalization, Tips and support, Fitness tracker, Closed captions | mixed | ours (Library), drop (tips, fitness) |

## The inventory

Enabled column: from the 11-09 dump (`0` = default/enabled, `1` = enabled,
`3` = disabled by user).

### Shell and UI: what we are replacing first

| Package | Path | What it does | Settings/features it owns | Depends / gotchas | Tier |
| --- | --- | --- | --- | --- | --- |
| `com.oculus.systemux` | priv-app/SystemUX | ~20 2D panels: Settings, Quick settings, the dock bar's panel, Library, notifications, profile, sharing, file viewer, bug reporter, control bar, controller settings, dialogs. Read. | All 65 Settings sections above; 239 server flags. Read. | Needs Horizon (flags), OCMS (Library list). Crashes if OCMS is disabled (project memory, seen on headset). The bar panel is compiled into VrShell by class name, so it cannot be removed. Read. | **App** for each panel's job inside Quest Shell; **Patch** to stop the bar; never disable |
| `com.oculus.vrshell` | priv-app/VrShell | The 3D home: scene, cursor, panel placement, launching, `systemux://` routing, keyboard, notifications toasts. Logic in native `libshell.so`. Read. | The dock (bar) layout, panel positions, theatre view | Hosts every panel; is Android's home. Read. | **Patch** (dock, placement); **Lineage** to replace whole |
| `com.oculus.vrshell.home` | app/VrHome | Inferred: home environment content or the home scene app. Not decompiled. | | | **Root** to swap content (homes work as standalone APKs since Env Converter 1.9.8, project memory) |
| `com.oculus.vrshell.desktop` | priv-app/ReprojectedAndroidPanelApp | "VrDesktop": puts 2D apps on virtual displays as panels. Read ([meta-framework-map.md](meta-framework-map.md)). | 2D window size and placement | Needed for every 2D app, Quest Shell included | **Keep** on stock; **Lineage** (our own display path) |
| `com.oculus.shellenv` | priv-app/ShellEnv | Inferred: the 3D home environments. Pulled, not decompiled. | Environment | | **Root** (environment pick), **Lineage** |
| `com.oculus.environment.prod.dome` | app/EnvironmentDome | The stock dome environment (version string names its scene and ambisonic sound). Read (version). | | | Keep (only environment on Quest 1, project memory) |
| `com.oculus.systemactivities` | app/SystemActivities | Native platform dialogs; target of Android settings intents. Read. | | | **Keep**; **Lineage** |
| `com.oculus.systemsearch` | app/SystemSearch | Inferred: universal search panel. | Search | | **App** (Quest Shell search already covers apps) |
| `com.oculus.os.vrlockscreen` | priv-app/VrLockscreen | VR lock screen (unlock pattern). Inferred; LockscreenService is one of Meta's system services (read). | Device security, pattern | system_server service | **Root**/**Lineage** |
| `com.oculus.os.clearactivity` | priv-app/ClearActivity | Inferred: closes or clears activities (task cleanup). | | | Keep |
| `com.oculus.firsttimenux` | app/FirstTimeNuxMonterey | First-time setup and tutorials. Inferred. | | Already done on this headset | Keep or disable later (**Root**), test first |
| `com.oculus.guidebook` | data/app | Tips and guides. Inferred. | Tips and support | | Disable later (**Root**), test first |
| `com.oculus.explore` | data/app | Explore feed (server content). Inferred. | | Account | Disable later (**Root**), test first |

### VR runtime and hardware: keep until our own OS

| Package | What it does | Tier |
| --- | --- | --- |
| `com.oculus.systemdriver` (VrDriver) | The VR runtime: compositor, VrApi, tracking host. Read. | **Lineage** (Monado) |
| `com.oculus.guardian`, `com.oculus.guardianresources` | Boundary drawing and its assets. Read (names, stack note). | Settings **Root**; boundary **Lineage** |
| `com.oculus.mrservice` (MrServiceMonterey) | Passthrough. Read. | **Lineage** |
| `com.oculus.os.chargecontrol` | Inferred: charging limits/behaviour. | **Root** (study; charging LED is already ours via `questled`) |
| `com.oculus.os.vrusb` | USB mode dialog (MTP and so on); QuestEnhancer scopes it for MTP auto-accept (PR #31). Read (QE). | **Root** hook today; **App** if Android's USB settings page works |
| `com.oculus.linefrequencyservice` | Inferred: mains frequency (50/60 Hz) for the cameras' anti-flicker. | **Root** setting |
| `com.oculus.externalstorage` | Inferred: USB storage access. | Keep |
| `com.oculus.systemresource`, `com.oculus.systemutilities` | Inferred: shared resources and helpers for system apps. | Keep |
| `com.oculus.bodyapiservice`, `com.facebook.spatial_persistence_service` | Body tracking API, spatial anchors. Inferred. | Keep (apps may use them) |
| `com.oculus.vralertservice` | System alerts in VR (overheat, battery). Inferred; framework sends `battery_overheat` intents (read). | Keep; our own alerts **App** later |
| `com.oculus.micservice` | Inferred: mic arbitration. | Keep |
| `com.oculus.xrstreamingclient` | Inferred: Air Link / Link client side with `xrspd`. | Keep |
| `com.oculus.metacam` | Screenshots and video capture. Read (horizon-map dumps). | **App** for a capture button later (MediaProjection); keep |
| `com.oculus.vrcast` (VrCastService) | Casting to TVs and phones. Read (casting work, project memory). | Keep; our fixes stay in QE |
| `com.oculus.yadi` | Inferred: a device/install helper. Not studied. | Keep, study |
| `com.oculus.cvp` (OculusXrCvpPlugin) | Inferred: an OpenXR plugin. | Keep |
| `com.oculus.notification_proxy` | Inferred: forwards notifications to VR. | Keep |

### Account, store, updates, social: replace with "none" where safe

| Package | What it does | Depends / gotchas | Tier |
| --- | --- | --- | --- |
| `com.oculus.horizon` | Account, mobileconfig flags, many services. Read. | SystemUX features need its flags. | Keep; flags forced by QE (**Root**) |
| `com.oculus.ocms` | App catalogue, store library list, auto-updates. Read. | **Must stay enabled**: disabling it crashes SystemUX (seen). | Keep; updates blocked (done) |
| `com.oculus.updater` (OSUpdater) | OS updates. Read. Disabled by user (`3`). | Blocking done and verified. | Keep disabled |
| `com.oculus.nux.ota` | Inferred: OTA during first setup. | | Keep (inactive) |
| `com.oculus.store` | Meta store. Read. | Account | Optional; Quest Shell's "Meta's Library" button covers it |
| `com.oculus.socialplatform` | Social (profile, friends, parties). | **Must stay at the stock v155**: v295 was a crash loop (project memory). | Keep; no social in ours |
| `com.oculus.presence`, `com.oculus.userserver2`, `com.oculus.identitymanagement.service`, `com.oculus.deviceauthserver`, `com.oculus.gatekeeperservice`, `com.oculus.integrity`, `com.oculus.appsafety`, `com.oculus.websafety`, `com.meta.AccountsCenter.pwa` | Account, sign-in, presence, safety checks. Inferred (names); UserServer2/DeviceAuthServer in stack note. | Unknown which ones SystemUX needs to start. | Keep until tested one by one (**Root** to disable, warn before each reboot) |
| `com.oculus.companion.server` | Phone app link. Inferred. | the maintainer does not use the phone app. | Candidate to disable, test first |
| `com.oculus.assistant` | Voice assistant. Inferred; SystemUX has an `:Assistant` process too (read). | | Candidate to disable, test first |
| `com.oculus.statscollector`, `com.oculus.qplservice`, `com.oculus.bugreportservice`, `com.oculus.backuptransportservice` | Telemetry, performance logs, bug reports, cloud backup. Inferred. | Unknown. | **Root** to disable, test first; our own Telemetry page reports state |
| `com.oculus.preloader` | Inferred: preloads apps/content. | | Candidate to disable, test first |
| `com.oculus.avatareditor`, `com.oculus.fitnesstracker`, `com.oculus.gamingactivity`, `com.oculus.browser` | Avatar editor, fitness, gaming activity, browser. Inferred. | | Optional apps; leave alone |
| `com.oculus.location.geocoder`, `com.facebook.wearable.system.location.service` | Location. Inferred. | | Keep, study |
| `oculus.platform` | Framework resources APK. Read (name). | | Keep |

## What this means

1. The **Settings UI** is the biggest and easiest win: it is one panel in
   SystemUX, 61 of its 65 sections log every change, and about half of what it
   writes is plain Android or Meta's local store, which Quest Shell can
   reach (Android APIs as an app, Meta's store with root through
   `oculuspreferences` and settings keys).
2. **Dock and home** need a VrShell patch to truly replace; until then
   Quest Shell lives as a window, plus QE's dock-button hook (spec 04).
3. **Account, store, social** apps should not be replaced, only made
   unnecessary, then disabled one at a time where a test shows nothing
   breaks (OCMS and socialplatform v155 are known exceptions).
4. **Runtime, tracking, passthrough, Guardian drawing, the boot chain** wait
   for LineageOS.

## Not read yet (next decompiles, if wanted)

ChargeControl, LineFrequencyService, VrUsbApp, VrLockscreen, StatsCollector,
QplService, Guardian, ShellEnv, VrHome. Each answers a roadmap question
(charging limit, anti-flicker, USB mode, lock screen, what telemetry
sends, boundary settings, environments).
