# com.oculus.vrshell (VrShell): notes

`/system/priv-app/VrShell/VrShell.apk`, version 50.0.0.198.257 (code
455911078), pulled 2026-11-05 from build `user-49845030443200410` (v50).
Decompiled 2026-11-30 with jadx 1.5.3 into `decompiled/` (Java sources,
manifest, XML/JSON resources; images, scenes, sounds, fonts and native
libraries left out). 10 methods failed to decompile; two of them that matter
here were re-read with `--show-bad-code`.

Written for the Quest Shell work: which questions this answers about
replacing Meta's dock, and which it doesn't. Nothing here was tried on a
headset.

How sure each part is:
- **Read (Java)**: seen in the decompiled Java.
- **Read (native, strings)**: a string seen in `libshell.so`; says the name
  exists, not how it is used.
- **Read (native, code)**: the code around the string was disassembled
  (`llvm-objdump`, 32-bit Thumb; the APK only ships `armeabi-v7a`).
- **Guess**: inferred, not read.

## 1. Where the shell's logic lives (read)

Almost all of it is native: `lib/armeabi-v7a/libshell.so` (6.7 MB, C++,
stripped apart from 54 exported symbols). The Java side (`ShellApplication`,
`panelservice/`, `intents/`, `notifications/`) is glue: it answers native
calls through JNI (`getPanelAppConfiguration`, `isPackageFirstPartyTrusted`,
`getPackageInfoJson`, ...) and handles Android intents. Panel placement, the
bar, launching, routing and the 3D scene are in the native library. Other
native panels ship inside the APK: `libshellhomeuxpanel.so`,
`libvrshellkeyboardv2.so`, `libvrshell_notifications.so` and debug,
dogfood and test panels.

## 2. How VrShell reads a panel's manifest (read, Java)

`util/PanelAppConfigurationUtil.buildPanelAppConfiguration(package, component,
isWellKnown, cache, pm)`, called from native through
`ShellApplication.getPanelAppConfiguration`:

1. Picking the component, when none is given: a service with meta-data
   `com.oculus.vrshell.is_default_service = true` (more than one is an
   error). Otherwise the single service answering
   `com.oculus.vrshell.SHELL_MAIN` in that package. Otherwise the single
   activity with `SHELL_MAIN` + `LAUNCHER`.
2. A **service** is a normal panel. An **activity** must say
   `com.oculus.vrshell.panel_activity` = `panel` or `reprojected`. Anything
   else is refused.
3. Meta-data it reads: `required_panel_surfaces` (comma list, names
   `[a-zA-Z][a-zA-Z0-9]*`), `supports_multi_instance`,
   `supports_ime_composition`, `supports_layers` (always on for reprojected),
   `initial_cooperative_state`, `supports_free_resizing` (default true),
   `free_resizing_limits` (4 ints), `supports_loading_state`,
   `loading_state_size` (w,h), `supports_drop_target_move_event`,
   `supports_multi_cursor`, `layer_definition` (an array resource; each
   entry has `name:<surface>`, one must be `#main`, plus options
   `zerocopytw securelayer inhibitcapture removecaptureproxy doublebuffered
   bicubicsampling offscreen`). All keys are prefixed
   `com.oculus.vrshell.`.
4. Only `com.oculus.tv/...PanelService` and
   `com.oculus.vrshell.desktop/...PanelService` get the Android activity
   token.
5. Results are cached per component until the APK's uid, version code or
   update time changes.

**No signature check here.** Any installed package with a `SHELL_MAIN`
service or panel activity gets a valid configuration. Whether native code
then refuses some of them is not read (section 4).

## 3. Signature checks (read, Java)

`ShellApplication.mFirstPartyVerifier.checkApkSignature(pkg)` is used:
- in Java, when launching with `ovr_social_launch` data: a first-party app
  keeps user ids and profiles in the launch data; another app keeps them only
  if its store entry grants `DEEP_LINKING` + `USER_ID` / `USER_PROFILE`.
- exposed to native as `isPackageFirstPartyTrusted` (JNI wrapper
  `Java_IsPackageFirstPartyTrusted` at 0x3add90). What native code uses it
  for was **not traced**: the callers are reached through tail calls and
  stubs that need more disassembly work.

## 4. The bar (the dock) (read, native)

- `libshell.so` builds a table of **well-known panels** in a static
  initializer around 0x380d00-0x381600: each entry pairs a type number with
  a component made from a 22-character prefix and one of SystemUX's panel
  classes (Assistant, BugReporter, Caption, ControlBar, ControllerSettings,
  Profile, QuickSettings, Settings, Sharing, **AnytimeUIAndroidPanelService
  (the bar)**, ContinuingEducation, AndroidDialog, DestinationUi,
  AuiInternalSettings, Library, Notifications, FileViewer, ...). Read
  (native, code): the class names are compiled-in constants.
- Assertions name the types: `WellKnownPanelType::ControlBar`, `::Browser`,
  `::Desktop` (strings).
- So, as far as read, **which panel is the bar is fixed in native code**:
  there is no manifest key, preference or Java setting that names it. A
  third-party panel can be hosted (section 2) but not, from what is read
  here, take the bar's place.
- Not found: any property or preference that overrides a well-known
  component. Candidates checked and ruled out:
  - `persist.oculus.custom_panels` is a **number** (read (native, code): the
    function reads the property, converts it to a double and returns a
    float, with a default passed in). It does not name a component. What it
    scales is not read.
  - `panelAppManifestOverrides` (a map keyed by component name) exists (string),
    filled from somewhere not traced. It overrides manifest values for a
    component, not which component is the bar (guess from the name).
- Properties the shell reads (strings): `debug.oc_shell.{automationlogs,
  dbg_movement, dbg_opengles, dbg_panelshot, dbg_watchdog,
  force_secure_layer_reprojected_apps}`,
  `debug.multi_app.enable_custom_app_launch_parameters`,
  `debug.nux.disable_automatic_startup`, `persist.oculus.custom_panels`,
  `persist.oculus.guardian_disable`, `persist.ovr.automation`,
  `persist.ovr.nux_flow_version`, `persist.ovr.shellenv.layers`,
  `ro.ovr.displaydensity`, `ro.ovr.layoutscale`.

**What this means for Quest Shell (route 1, stock firmware):** taking the
dock's place needs a patch somewhere: either Meta's SystemUX bar itself (what
QuestEnhancer's hooks do) or VrShell's native table (a Zygisk/native hook,
much harder). A new panel app alone won't do it. Quest Shell can still be a
`SHELL_MAIN` panel (front end B) beside the bar, or the 2D app it is today.

## 5. Android intents VrShell takes over (read, Java + manifest)

`intents/AndroidIntentsRelayActivity` answers many `android.settings.*`
actions (priority 2) and turns them into SystemUX routes
(`intents/SettingsIntentHandler`):

| Android action | Opens |
| --- | --- |
| `SETTINGS` (and any not listed) | `systemux://settings` `/settings_grid` |
| `WIFI_SETTINGS` | `systemux://wifi` |
| `BLUETOOTH_SETTINGS` | `systemux://bluetooth` |
| `DATE_SETTINGS` | `systemux://datetime` |
| `INTERNAL_STORAGE_SETTINGS`, `MEMORY_CARD_SETTINGS` | `systemux://storage_manager` |
| `INPUT_METHOD_SETTINGS` | settings `/hands` |
| `DISPLAY_SETTINGS` | settings `/display` |
| `LOCALE_SETTINGS` | settings `/language_and_region` |
| `SECURITY_SETTINGS` | settings `/security` |

The manifest also routes `APPLICATION_DETAILS_SETTINGS`,
`MANAGE_WRITE_SETTINGS`, `APP_USAGE_SETTINGS`, `USAGE_ACCESS_SETTINGS`,
`MANAGE_UNKNOWN_APP_SOURCES` and others here; with no table entry they fall
to the settings grid (guess: not traced past the table).

For Quest Shell: spec 03's Wi-Fi and Bluetooth shortcuts
(`ACTION_WIFI_SETTINGS`, `ACTION_BLUETOOTH_SETTINGS`) should open Meta's own
Wi-Fi and Bluetooth pages on stock firmware. Quest Shell's "App info"
(`APPLICATION_DETAILS_SETTINGS`) probably opens the settings grid instead of
the app's page. Both untested.

`IntentParser` also rewrites some launch data: `oculus.settings...` URIs to
`systemux://settings`, social actions (`user_block`, `invite_friends`,
`share_media`, ...) to SystemUX routes, the browser to
`systemux://browser`, the avatar editor and store to `systemux://store`.

## 6. Not done yet

The dock-hosting chain (Java calls, uid check, panel protocol) is traced in
[research/shell/vrshell-dock-host.md](../../research/shell/vrshell-dock-host.md).


- Trace what native code does with `isPackageFirstPartyTrusted` and
  `isWellKnownApp` / `isSystemApp` (whether a third-party `SHELL_MAIN`
  panel gets limits).
- Find who fills `panelAppManifestOverrides`.
- The panel socket protocol (`libpanelappsdk.so`), only if front end B is
  worth it.

## Native decompile (2026-12-13)

`native/libshell/`: Ghidra 12.1.2's decompiled C of every function in
`lib/armeabi-v7a/libshell.so` (10,633 functions, default auto-analysis,
address order, files of at most ~5 MB) and `functions-index.tsv` (address,
name, size, file, strings each function references). The library is
stripped, so most names are Ghidra's `FUN_<address>`; trust the strings in
the index more than names. `native/guardian/`: the functions that reference
Guardian-related strings, plus their callers two levels up, one file each,
with `index.txt` (string → functions). Used by spec 45. The `.so` itself is
not in this repo.
