# 28: Settings batch 4: devices, capture, security, apps, home, the rest

Written 2026-12-01. Read from SystemUX 455910822 (the Settings panel's
Bluetooth, mouse, capture, keyboard, app lock, device security, permissions,
library, virtual environment, your activity, experimental and device
permissions sections, and the shared app lock and environment helpers),
firmware `user-49845030443200410` (v50). Behaviour only. Nothing was tried
on a headset. Item ids are in spec 24; stores as in spec 25. With this batch
every section kept in spec 24 has a spec.

## Devices

| Setting | What the user does | Where it lives (read unless marked) |
| --- | --- | --- |
| Bluetooth pairing | button | opens route `systemux://bluetooth`; the pairing page itself is **not in SystemUX** (not read). Android apps reach it too: VrShell maps `android.settings.BLUETOOTH_SETTINGS` to that route |
| Mouse tracking speed | slider | Prefs `mouse_sensitivity` (double; slider 0..100 maps to 1..10) |
| Mouse scroll speed | slider | Prefs `mouse_scroll_speed` (same mapping) |
| Invert scroll | toggle | Prefs `mouse_invert_scroll` |
| Primary button | dropdown left/right | Prefs `mouse_swap_primary_btn` (boolean, default false) |
| Cursor size | slider | Prefs `mouse_cursor_scale` (same mapping) |
| Keyboard autocorrect | toggle | Prefs `keyboard_autocorrect_disabled` (stored inverted: on = autocorrect off) |
| Keyboard learning (two items) | toggles | Meta federated learning: **dropped** |

## Capture

| Setting | What the user does | Where it lives |
| --- | --- | --- |
| Capture indicator | toggle | SettingsManager `capture_indicator_enabled` (also in spec 25) |
| Eye to record | left (default) or right | Prefs `capture_eye_selection` |
| Advanced capture (shown only when on in Experimental) | toggle with a warning dialog | Prefs `experimental_capture_advanced_setting_key` |
| Image stabilization | none, low, mid, high ("0" to "3", default "0") | Prefs `capture_image_stabilization` |
| Video resolution | "1024:1024" (default), "1920:1080", "1080:1920" | Prefs `capture_video_resolution` |
| Frame rate | "24" (default) or "36" | Prefs `capture_video_frame_rate` |
| Bitrate | 5, 10, 15, 20 Mbps (stored in bits per second, default "5000000") | Prefs `capture_video_bitrate` |
| Reset to defaults | button | writes the four defaults above |
| Auto sync to Meta's cloud | toggle | Prefs `media_sync_enabled`: **dropped** |

The values are strings. Horizon's media service (spec 22) reads them when it
records (guess: the panel only stores them). Betta writes the same keys so
recordings follow the same choices.

## Security and app locks

- **Unlock PIN or pattern.** A set/remove button and, once a lock is set, a
  reset button. Both open the system dialog `SET_REMOVE_LOCK_MECHANISM`
  (spec 18) with `origin`, `return_credential=true`, `lock_type`
  (`lock_type_pin` or `lock_type_pattern`), and for reset `flow=reset` plus
  `previous_lock` when the panel holds the credential. Removing a lock while
  features depend on it shows a warning dialog first.
- **Lock state** comes from Meta's `LockscreenManager`: `lockStatus() > 0`
  means a lock is set; device lock on/off is
  `isDeviceLockDisabled()` / `setDeviceLockDisabled(disabled, credential)`.
  Changing it first asks for the PIN (re-authentication, spec 18); the
  credential stays cached in the panel until it leaves the section.
- If the lock changed elsewhere while the section was open, the section
  shows an "out of sync" dialog and refreshes instead of acting.
- **Browser password autofill behind the lock**: a toggle shown only where
  Meta's device config allows; Prefs `unlock_browser_password_autofill`.
- **App locks.** Prefs `vrshell_launch_check_apps_lock_enabled` (feature on)
  and `vrshell_launch_check_locked_apps` (comma-separated package names, no
  spaces). An app counts as locked only when it is in the list, a device lock
  is set and the feature is on. VrShell checks these at launch (the key names
  say so; the launch side is VrShell's). The list offers installed apps
  minus Meta system apps, except the Browser and the assistant; a filter
  dropdown (All, Locked, Unlocked) is saved in Prefs `app_lock_filter`.
  Locking shows a toast.

## Permissions

- **All permissions**: lists Android's dangerous permission groups used by
  installed apps; tapping a group lists its apps with a toggle each, and an
  app's page lists its groups.
- Grant and revoke go through Android's `PackageManager`
  `grantRuntimePermission` / `revokeRuntimePermission` (hidden APIs called
  by reflection: a system app's job; needs `GRANT_RUNTIME_PERMISSIONS` and
  `REVOKE_RUNTIME_PERMISSIONS`).
- **Device permissions (privacy)**: hand tracking (the same switch as spec
  26), share spatial data (toggle; turning it off asks first; store **not
  read**), delete stored point clouds (only where Meta's config allows).
  Eye and face items: **dropped** (Quest Pro).

## Library, home, breaks

| Setting | What the user does | Where it lives |
| --- | --- | --- |
| Library default filter / sort, reset | dropdowns, button | SystemUX's own shared preferences: `filter_state_default`, `sort_state_default` (Library spec 15 reads them) |
| Home environment | pick from installed environments | SettingsManager `environment_selected` (an `apk://<package>/assets/scene.zip` path, `system:///passthrough/` or `default`; `default` or empty falls back to the device's default environment). Listed: Library apps of category environment, plus any installed app whose manifest meta-data `com.oculus.environmentVersion` is 1 or more |
| Public or test environments | dropdown, only where Meta's config allows | lists environments marked test |
| Environment customization (place, furniture) | pick | SettingsManager `environment_customization`; furniture comes from environment packages whose name contains `furniture` |
| Break reminders | toggle | Prefs `your_activity_break_reminder_enabled` |
| Break interval | 30, 45, 60 min (stored 0, 1, 2) | Prefs `your_activity_break_time_interval`; shown only while reminders are on |

Changing the home is disabled during a shared (multiplayer) home session.
Quest1HomeManager already switches homes through `environment_selected`.

## Experimental

| Item | Store | Betta |
| --- | --- | --- |
| Background audio playback | Prefs `xros_audio_enable_background_audio_playback` | keep |
| Direct touch | Prefs `direct_touch_enabled` and `direct_touch_tablet_enabled` (both set together); first time, Meta's Guidebook intro service | keep (intro dropped) |
| Backlight roll-off | `com.oculus.os.Backlight` `setRolloffEn` | keep |
| Advanced capture settings | see Capture | keep |
| VRS rewind on, configuration | Prefs `vrs_rewind_enabled`; configuration through the settings service | keep, meaning **not read** (guess: a replay buffer) |
| Assistant wake word, Avalanche (cloud) | Meta services | drop |
| Room capture, clear surfaces | Quest 3 | drop |
| Reset all experiments | button, then a reboot dialog: turns off laser beam effects (SettingsManager `controller_laser_beam_effects`), background audio, direct touch, roll-off, the wake word, advanced capture (and its four values), then `PowerManager.reboot` | keep, minus the Meta items |

## Our deliberate changes

- No analytics (stock logs app locks, break settings, capture changes).
- Dropped: federated learning, cloud media sync, assistant, Avalanche, eye
  and face tracking.

## Headset checks

1. Pair a Bluetooth mouse; change each mouse Prefs key as a priv-app and
   check the cursor follows.
2. Set `capture_video_frame_rate` to "36" and record through spec 22's
   path; check the file's frame rate.
3. Lock an app through the two Prefs keys with a PIN set; launch it from
   Betta and from stock.
4. Grant and revoke a runtime permission from Betta as a priv-app.
5. Find which app answers `systemux://bluetooth`.
