# 25: Settings batch 1: display and accessibility

Written 2026-12-01. Read from SystemUX 455910822 (the Settings panel's
display, theme, text, vision, colour correction, hearing, mobility and text
to speech sections), firmware `user-49845030443200410` (v50). Behaviour
only. Nothing was tried on a headset. Item ids are in spec 24.

Stores used below: **SettingsManager** = Meta's `com.oculus.os.SettingsManager`
(system settings by key); **Prefs** = Meta's `com.oculus.os.PreferencesManager`;
**Android** = Android's own `Settings.*` tables.

| Setting | What the user does | Where the value lives (read) |
| --- | --- | --- |
| Night shift on/off | toggle | `com.oculus.os.NightShiftController` (activated) |
| Night shift warmth | slider between the controller's min and max colour temperature | same controller (colour temperature) |
| 120 Hz refresh rate | toggle; shown only where supported | Prefs flag `experimental_120hz_support_enabled` decides if shown (guess: hidden on the Quest 1) |
| Fit adjustment | toggle + "start" | Meta's Guidebook service (`com.oculus.guidebook/.CalibrationNuxService`, `/calibration_nux/ORTHOFIT`, consent at `.../ORTHOFIT_CONSENT`); Prefs `calibration_nux_fit_adjustment_consented`, `calibration_nux_has_seen_fit_adjustment` |
| Capture indicator | toggle | SettingsManager `capture_indicator_enabled` |
| Theme (light/dark) | pick, then a "reboot now?" dialog (spec 18) | Android `UiModeManager.setNightMode`; then `PowerManager.reboot` if the user agrees |
| Font size | pick: small, medium, large, extra large, largest (-1 to 3), then the reboot dialog | SettingsManager `font_size` (default 0) |
| Display contrast | slider 0 to 100 | Prefs `display_contrast` |
| Colour filter | pick a filter (or none) | Prefs `system_color_filter` (integer; `system_color_filter_opt_in` also read) |
| Mono audio | toggle | Android `Settings.System` `master_mono` (0/1) |
| Audio balance | slider left to right | Android `Settings.System` `master_balance` (float -1..1, slider is x100) |
| Text to speech | toggle | turns Meta's accessibility service on/off in Android `Settings.Secure enabled_accessibility_services` (`com.oculus.accessibility/.texttospeech.TextToSpeechAccessibilityService`) |
| Text to speech hover time | slider 500 to 2000 ms | Prefs `tts_hover_duration` |
| Boost your height | toggle | Prefs `world_from_imu_y_offset` = 0.4 (m) on, 0 off |
| Lying down mode | toggle | Prefs `lying_down_mode` |
| Haptics strength | slider (default 50) | SettingsManager `input_haptics_amplitude` |
| Swap system button hand | toggle | SettingsManager `swap_system_button_handedness` |
| Swap thumbsticks | toggle | Prefs `swap_controller_thumbsticks_enabled` |
| Voice controller | toggle, plus "click on dwell" and head mode | Prefs `voice_controller_enabled`, `voice_controller_click_on_dwell_enabled`, `head_controller_mode` |

## States and edge cases

- Theme and font size only fully apply after a reboot; stock asks with a
  dialog (cancel keeps the new value unapplied until the next reboot, guess).
- Items gated by Meta's device config (contrast, thumbstick swap) are hidden
  where the config is off; Betta shows them and lets the headset check
  decide.

## Our deliberate changes

- Same stores, so a value set in Betta and in stock Settings is the same
  value.
- No per-change analytics (stock sends an accessibility event with old and
  new value for each change).
- Fit adjustment: keep only if Guidebook's service answers a non-Meta
  caller (headset check); otherwise drop.
- The voice controller relies on Meta's speech recognition: keep the
  switch, mark it as needing Meta's service.

## Headset checks

1. As a priv-app: read and write each Prefs key above; read and write
   `font_size` and `input_haptics_amplitude` through SettingsManager.
2. Night shift through `NightShiftController`.
3. Mono and balance through `Settings.System` (needs `WRITE_SETTINGS`).
