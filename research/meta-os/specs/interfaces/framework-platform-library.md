# com.oculus.os.platform: the client library apps link against

Behaviour reference for Meta's shared Java library `com.oculus.os.platform`
(`/system/framework/com.oculus.os.platform.jar`, plus `com.oculus.os.platform-res`).
System apps (SystemUX, VrShell, Horizon, OCMS, Guardian, Settings panels) use it
to reach the services in [framework-system-services.md](framework-system-services.md),
the native daemons in [../../map/native.md](../../map/native.md), and a few
Meta apps. This page lists what each client talks to, the settings store
contract, and the settings keys, with the Betta or Lineage piece that replaces
each. Generated AIDL tables: [framework-index.md](framework-index.md).

## Source

- Firmware `user-49845030443200410` (v50). Library read from the jadx output in
  `meta-apps/framework/com.oculus.os.platform/decompiled/` (Java). The `-res`
  jar holds only a manifest.
- Library jars carry no versionCode; the firmware build is the version.
- **Read:** Java of the client classes named below. **Not read:** the native
  side of `PreferencesService` (`settingsserver`, `libpreferencesservice.so`),
  only its client and the function index. **Not checked on a headset:** none of
  this page; values are from code.
- Replacement column: Betta module names are the betta-quest `lineage` branch;
  "stream N" is the stream in `meta-rewrite-plan-2026-12-16.md`; "dropped"
  means Lineage ships no equivalent (telemetry, account, cloud, store, licence).

## Client classes and what they reach

| Client | Reaches (binder name, or component) | What for | Replacement |
|---|---|---|---|
| PreferencesManager | `PreferencesService` (native, settingsserver) | Typed key-value settings, per user, with change listener | service-settingsstore |
| SettingsManager | through PreferencesManager | Named keys (below) with defaults | service-settingsstore |
| ActivityManagerUtils | `OculusWindowManager` | System key handler, focus layout | stream 6 (key routing) |
| VrFocusManager | `vrfocus` | Focus / top activity / immersive app | stream 8 (vrfocus) |
| VrDesktopManager | `vrdesktop` | 2D desktop container | stream 2 |
| LockscreenManager | `LockscreenService` | PIN lock state | Settings (stream 3); no Betta module yet |
| PrivacyIndicatorManager | `privacy_indicator_service` | Mic / face / eye indicator list | stream 4 (overlay) |
| SystemResourceManager | SystemResource service | PSI / memory pressure | stream 8 |
| SystemUIRenderClientService | SystemUIRender service | VR system dialogs | feature-dialogs |
| VrApiManager | `VrApi` (served by VrDriver) | Perf levels, refresh rate, brightness, thermals (IVrApiService, 23 calls) | stream 8 (perf service) |
| Controllers | `RemoteService` | Controller list, battery, pairing | stream 7 |
| TrackingInjection | tracking service, gated by `persist.ovr.enabletrackinginjectionsdk` | Inject head / controller poses and buttons (test SDK) | stream 7 (pose shm) |
| MapManager | `TrackingEnvironment` | Saved Guardian maps | stream 7 (Guardian engine) |
| CalibrationInput/OutputStream | `HMDCalibration` | Read/write calibration blobs | stream 7 |
| CdxClientManager | `CdxService` | Camera data exchange | stream 7 |
| CMController | `cm_wifi` | Wi-Fi connection manager hooks | dropped (Lineage Wi-Fi) |
| CompanionManager, ICompanionServer | `CompanionService` | Phone app link | dropped |
| BugReportClient, BugReporter* | `com.oculus.bugreportservice/.BugReportService` | Bug report capture | dropped (logcat) |
| UnifiedTelemetryLogger, ITelemetry, AnalyticsEvent | `TelemetryService` | Telemetry events | dropped |
| VrAccountManager | `vraccount` | Meta account | dropped |
| LicenseManager | License service | Entitlement | dropped |
| DeviceAuth | `com.oculus.deviceauthserver/.DeviceAuthService` | Device tokens for Meta servers | dropped |
| PlatformIntegrityAttestation | `com.oculus.appsafety/.PlatformAttestationService` | Attestation for Meta servers | dropped |
| OsUpdateMonitor | OsUpdateMonitor service | OTA state | dropped |
| VrsRewind* | VrsRewind service | Research capture upload | dropped |
| VoiceAssistantManager | `VoiceAssistantService` | Voice commands | dropped |
| yadi download/install | `yadidownload`, `yadiinstall` | Store downloads | dropped (Betta store work is separate) |
| Gatekeeper | `GatekeeperService` | Server-side feature flags | dropped (flags become fixed defaults) |
| ReturnToVrShell | intent only, no binder | Ask the shell to show the quit dialog | Betta handles the same LAUNCH intent |
| Backlight, NightShiftController | framework display services | Brightness, night shift | Lineage stock |

### ReturnToVrShell intent

`getConfirmQuitIntentForPackage(pkg)` builds a broadcast-style intent the shell
answers:

- action `com.oculus.vrshell.intent.action.LAUNCH`
- extra `intent_data` = `systemux://dialog/exit`
- extra `intent_pkg` = the calling app's package
- extra `blackscreen` = true
- flags `0x10000` (NO_ANIMATION), `0x20` (INCLUDE_STOPPED_PACKAGES),
  `0x10000000` (NEW_TASK)

Apps built against the Meta SDK send this when the user asks to quit, so Betta
must accept it and show its quit dialog for `intent_pkg`.

## Settings store contract (PreferencesService)

Binder name `PreferencesService`, descriptor `oculus.internal.IPreferencesService`,
40 transactions (full list in [framework-index.md](framework-index.md)).

- **Types:** integer, double, string, long, boolean, float (and unknown, from
  `getType`, code 25).
- **Three scopes per type:** plain (codes 1-12: the caller's user), `*Current`
  (13-24: the foreground user), `*User` (26-37: an explicit user id).
- **Gets** return a found flag plus value; the client returns the caller's
  default when not found or when the call fails.
- **`reset(key)`** (38) puts a key back to its default. Defaults come from
  `persist.ovr.prefs_default.*` (from the daemon's map, see native.md).
- **Listener:** `registerListener(listener, keys[], bool)` (39) /
  `unregisterListener` (40). The listener gets `onChanged(keys[])`. The client
  allows one listener per PreferencesManager; registering again first clears
  the old one. An empty key list is refused.
- **Reconnect:** the client links to the binder's death. On death it drops the
  service, tells its listener `onConnectionLost`, and tries to reconnect after
  100 ms on its own handler thread (`PreferencesManagerHandlerThread`). Every
  get/set first tries to connect, so calls fail soft (false / default) while the
  daemon is down.
- **Strings:** setting a null string is refused (returns false) without a call.
- **SettingsManager quirks** (read in code): the two-argument
  `getBoolean("multi_user_enabled", …)` always returns true without asking the
  store; `createUserDatabase` / `deleteUserDatabase` are empty; a user id of -1
  means "the caller's user". Observers are kept per key and called on the
  handler the caller gave; a change for a key with no observer logs an error and
  stops processing the rest of that batch (stock bug).
- **Schemas from apps:** AppInfoRetriever (framework-system-services.md §4) reads
  `oculus_preferences*` meta-data JSON from system `com.oculus*` / `com.meta.ar*`
  apps and hands it to the store, so apps can declare their own keys. Betta's
  equivalent is `Preferences.declare(String)` in service-settingsstore.

Replacement: service-settingsstore keeps the same key names and types so apps
that call the store through Betta's contract see the same values. Command-line
access (stock `oculuspreferences`) is stood in for by the root broadcast
`io.github.bubbagum88.betta.action.PREFS` (see betta-quest
`docs/SERVICE-SETTINGSSTORE.md`).

## Settings keys (SettingsManager)

76 named keys. Type and default are what callers pass in the decompiled apps
where seen; the store itself is the authority. Grouped by who owns them on
Lineage.

**Kept by Betta (service-settingsstore, UI in the named stream):**

| Key | Notes | Owner |
|---|---|---|
| `autosleep_time` | seconds, default 15, -1 never (framework-system-services.md §25) | stream 7 sleep |
| `autowake` | default true | stream 7 sleep |
| `do_not_disturb` | bridged to Android interruption filter (Betta PR 196) | service-quicksettings |
| `mic_muted` | applied to the mic | service-quicksettings |
| `hand_tracking_enabled`, `hand_tracking_opt_in`, `hand_tracking_opt_in_v20`, `hand_tracking_use_iot`, `autotransition_hands_controllers`, `capsense_hands_enabled` | hands | stream 7 |
| `environment_selected`, `environment_default` | Home environment | stream 1 |
| `guardian_paused` | Guardian off | stream 4 / 7 |
| `font_size` | UI text size | stream 3 |
| `brightness_slider_enabled` | show the slider | stream 3 |
| `oculus_button_mapping`, `oculus_button_doublepress_behavior`, `swap_system_button_handedness`, `double_press_power_action`, `double_volume_press_enabled` | button behaviour | stream 6 keys |
| `thumbstick_orientation`, `trackpad_sensitivity`, `pointer_filter_selection`, `controller_laser_beam_effects`, `input_haptics_amplitude`, `input_transformation_toggles` | input | stream 7 / Settings |
| `controller_tracking_extended_deadreckoning`, `detected_controller_transmit_power_boost` | controller tracking | stream 7 |
| `electric_grid_line_frequency`, `detected_electric_grid_line_frequency` | camera anti-flicker (50/60 Hz) | stream 7 |
| `world_from_imu_y_offset` | tracking offset | stream 7 |
| `prox_sensor_disabled` | proximity sensor off (stays awake off-face) | stream 7 sleep |
| `passthrough_on_demand_enabled` | double-tap passthrough | stream 7 (passthrough later) |
| `shell_overlay_enabled`, `capture_indicator_enabled`, `new_notifications_sound`, `wakeup_dialog_enabled`, `mtp_dialog_enabled` | shell overlays and dialogs | stream 4 / feature-dialogs |
| `multi_app_opt_in`, `productivity_mode_enabled` | multi-window | stream 2 |
| `instant_replay_enabled` | capture | stream 4 |
| `first_time_nux_complete`, `first_time_nux_flow`, `first_time_nux_allow_guardian`, `first_time_nux_guardian_setup_complete`, `first_time_nux_guardian_setup_entered`, `first_time_nux_health_safety_complete`, `first_time_nux_ota_state`, `first_time_nux_pre_ota_complete` | first-run flow; Lineage sets "complete" so no Meta setup runs | Betta first run |
| `current_user_id`, `multi_user_enabled` | user switching (single user on Lineage) | fixed |
| `battery_drain_max_discharge`, `battery_drain_min_time` | deep-sleep thresholds (framework-system-services.md §6) | stream 7 sleep |

**Dropped on Lineage (Meta cloud, account, telemetry, licence, store):**
`telemetry_state`, `crash_reports_enabled`, `browser_crash_reports_enabled`,
`bug_report_add_vision_logs`, `keyboard_federated_learning_enabled`,
`keyboard_tracking_opt_in`, `voice_interaction_storage_enabled`,
`assistant_wakeword_enabled`, `in_app_voice_commands_enabled_v2`,
`auiv2_user_preference`, `vrs_rewind_enabled`, `licensing_mode`,
`managed_device`, `device_ent_id`, `enterprise_auto_ota`, `marauder_device_id`,
`intrusion_detection_enabled`, `js_bundles_enabled`,
`phone_notification_enabled`, `phone_notification_apps`,
`phone_notification_allow_all_apps`, `fitness_tracking_enabled`,
`fitness_tracking_notifications_enabled`, `fitness_tracking_overlay_enabled`,
`fitness_tracking_overlay_position`.

(Fitness and phone notifications need Meta's cloud or phone app on stock; they
are listed as dropped, not as impossible. A Betta version would be new work.)

## Native daemons behind the library

Summary of [../../map/native.md](../../map/native.md) for the pieces this
library reaches, with replacement:

| Daemon | Library client | Replacement |
|---|---|---|
| settingsserver + libpreferencesservice | PreferencesManager | service-settingsstore |
| vrfocusserver | VrFocusManager (through system_server VrFocusHelper) | stream 8 |
| calibrationserver | Calibration streams | stream 7 |
| cameramux | CdxClientManager / camera clients | stream 7 (display-camera-services.md) |
| runtimeipcbroker | VrApiManager / runtime clients | Monado (stream 7) |
| telemetry, perfstream, gpuprof | UnifiedTelemetryLogger | dropped |
| voiceassistant | VoiceAssistantManager | dropped |

Related interface specs: [horizon.md](horizon.md) (account, flags,
entitlement, all dropped on Lineage), [ocms.md](ocms.md) (library provider;
Betta service-library serves the public part),
[systemux.md](systemux.md), [vrdriver-runtime.md](vrdriver-runtime.md).
