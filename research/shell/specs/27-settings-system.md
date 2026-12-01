# 27: Settings batch 3: system (sound, power, language, about, developer)

Written 2026-12-01. Read from SystemUX 455910822 (the Settings panel's sound,
do not disturb, power, language and region, time, about, software update and
developer sections), firmware `user-49845030443200410` (v50). Behaviour only.
Nothing was tried on a headset. Item ids are in spec 24; stores as in spec 25.

| Setting | What the user does | Where it lives (read unless marked) |
| --- | --- | --- |
| Do not disturb | toggle | SettingsManager `do_not_disturb` |
| Do not disturb in immersive apps | toggle | Prefs `immersive_do_not_disturb` |
| New notification sound | toggle | SettingsManager `new_notifications_sound` |
| Mute microphone | toggle | SettingsManager `mic_muted` |
| Auto wake (wake when put on) | toggle | SettingsManager `autowake` |
| Auto sleep | 15 s, 1, 2, 3, 5, 15 min, 4 h (stored in seconds: 15 ... 14400) | SettingsManager `autosleep_time` |
| Idle shutdown | default (-1), never (0, guess), 15 ... 360 (guess: minutes) | SettingsManager `idle_shutdown_time` |
| Power off / restart | buttons | power manager shutdown / reboot |
| Language | pick from Meta's fixed list of locales; then the reboot dialog | sent to Meta's companion server: `startService` `com.oculus.companion.server/.CompanionService`, action `companion.LOCALE`, extras `LANGUAGE`, `COUNTRY`, `USER_HANDLE` |
| Temperature unit | C or F | Prefs `temperature_unit` |
| Time zone | pick | **not read** (the settings service answers it; Android's usual place is `AlarmManager.setTimeZone`) |
| Automatic time | toggle | **not read** (the settings service; Android's usual place is `Settings.Global auto_time`) |
| 24-hour clock | toggle with a confirm | **not read** (Android's usual place is `Settings.System time_12_24`) |
| About: MAC address | shown | read from the network interfaces |
| About: pairing code | shown | Meta's `HmdPairingCodeUtils` |
| About: legal and safety links | open web pages | browser route |
| Software update: versions | shown | build display id (`Build.DISPLAY`), SystemUX's version name, the runtime's and the shell's (`_oc_shell_version_name`) |
| Software update: check / install | button | Meta's updater. **Dropped**: updates stay blocked (QE fixes/08) |
| Developer: Guardian | toggle with a confirm dialog | SettingsManager `guardian_paused` (on = paused) |
| Developer: MTP dialog on USB | toggle | SettingsManager `mtp_dialog_enabled` |
| Developer: USB debugging | toggle | Android `Settings.Global adb_enabled` |
| Developer: hand tracking frequency / version override | choice | Prefs `hand_tracking_override_frequency`, `hand_tracking_override_version` |
| Developer: Guardian debug UI | toggles | spec 26 |

## Our deliberate changes

- Software update shows versions only (and says updates are blocked).
- Language: same companion-server call if it answers Betta; otherwise
  Android's own locale API (needs `CHANGE_CONFIGURATION`, a system app has
  it).
- No analytics.

## Headset checks

1. Read the three "not read" values through Android's usual places and
   compare with what stock Settings shows.
2. Language change through the companion service as a priv-app.
3. Auto sleep: set 15 s through SettingsManager, check the headset sleeps.
