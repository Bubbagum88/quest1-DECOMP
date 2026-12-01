# 26: Settings batch 2: Guardian, tracking, hands

Written 2026-12-01. Read from SystemUX 455910822 (the Settings panel's
Guardian general, Guardian roomscale, headset tracking and hands sections,
and the shared Guardian module), firmware `user-49845030443200410` (v50).
Behaviour only. Nothing was tried on a headset. Item ids are in spec 24;
stores as in spec 25.

## The Guardian config values (read)

Guardian and tracking options are not in a settings table: the panel reads
and writes numbered **Guardian config values** (floats) through its native
side (`libpanelappsdk`, so through VrShell to the runtime; the path past the
panel is **not read**). Listeners fire when a value changes. Numbers seen:

| No. | Meaning (read from where it is used) | Values |
| --- | --- | --- |
| 1 | headset distance warning (advanced) | slider |
| 2 | controller distance warning (advanced) | slider |
| 6 | headset speed warning (advanced) | slider |
| 7 | controller speed warning (advanced) | slider |
| 8 | boundary mode | 0 simple, 1 advanced, -1 unavailable |
| 10 | tracking mode (headset tracking off = 3DoF) | toggled by "headset tracking" |
| 13 | simple sensitivity | slider |
| 16 | glanceable boundary | 0/1 |
| 17 | boundary colour | dropdown; unknown values shown as 3 |
| 29 | Guardian debug items visible | 1 = show debug toggles |

Quick settings (spec 14) uses the same mechanism. Betta: same numbers, same
calls, once the panel's native side is understood (spec 17 owns that).

## The settings (read)

| Setting | What the user does | Where it lives |
| --- | --- | --- |
| Adjust Guardian / set floor | buttons | open routes `GUARDIAN_ADJUST_SETUP` / `GUARDIAN_ADJUST_FLOOR` (VrShell's Guardian flows) |
| Clear Guardian history | button | route `GUARDIAN_CLEAR_HISTORY` |
| Boundary colour | dropdown (includes yellow, purple, blue) | config 17 |
| Passthrough on double tap | toggle (and an intro dialog the first time) | Prefs `passthrough_on_demand_enabled`; intro route `PT_ONDEMAND_NUX_DIALOG` |
| Guardian debug UI, always show | toggles, only when config 29 = 1 | Prefs `guardian_debug_ui_enabled`, `guardian_debug_always_show_enabled` |
| Boundary mode | simple or advanced | config 8 |
| Sensitivity (simple) | slider | config 13 |
| Distance and speed warnings (advanced) | four sliders | configs 1, 2, 6, 7 |
| Glanceable boundary | toggle | config 16 |
| Intrusion detection | toggle, distance near/medium/far | Prefs `intrusion_detection_enabled`, `intrusion_detection_distance`, intro seen `intrusion_detection_has_seen_nux` |
| Headset tracking | toggle; turning it off warns (dialog) | config 10 |
| Tracking frequency | auto, 50 Hz, 60 Hz; then reboot | SettingsManager `electric_grid_line_frequency` (-1 auto); then `PowerManager.reboot` |
| Hand tracking | toggle | SettingsManager `hand_tracking_opt_in` (first time: the hands intro route `FIRST_TIME_NUX`) |
| Auto switch hands/controllers | toggle | Prefs (`autotransition_hands_controllers`) |
| Hand/controller switch preference | choice | Prefs `hand_tracking_transition_user_preference` |
| Double-tap to switch | toggle | Prefs (`double_tap_hand_autotransition`) |
| Controller emulation with hands | choice | Prefs `controller_emulation_mode` |
| Touch panels directly | toggle | Prefs `direct_touch_tablet_enabled` |
| Swap system button hand | toggle | SettingsManager `swap_system_button_handedness` |

## Our deliberate changes

- Dropped (spec 24): room capture, couch and desk (they also use configs 10
  and 26; Betta never writes 26).
- No analytics.

## Headset checks

1. From a test panel, read configs 1 to 30 and log them; change the boundary
   colour in stock Settings and see which number moves.
2. Flip hand tracking through `hand_tracking_opt_in` as a priv-app.
