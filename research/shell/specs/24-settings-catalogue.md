# 24: Settings, the catalogue (every item, every section, Betta's plan)

Written 2026-12-01. Read from SystemUX 455910822 (the Settings panel, its
settings service and the shared settings item list), firmware
`user-49845030443200410` (v50). Behaviour only. Nothing was tried on a
headset.

Spec 08 is the frame (home, pages, search, links). This spec lists what goes
in it: every setting stock has, by section, and whether Betta keeps it.
Per-item behaviour (what a switch changes and where its value lives) follows
in batches, one spec per group of sections.

## How stock organises settings (read)

- **274 items** in one central list. Each has an id (a short string), a
  title and subtitle, a section, and a config namespace that can hide it.
  Sections are the 60 section names the items point to; the Settings panel
  draws them with 65 section classes (some names share a class, some classes
  are only containers).
- **Deep links**: an item opens at `<section path>?setting=<id>` (spec 08's
  links). The ids are interop identifiers: other Meta apps and the shell
  link to them.
- **Settings service**: a bound service in SystemUX lets other apps list
  visible items and read or set an item's value by id (boolean, string or
  integer). Only callers signed with Meta's platform key are trusted.
- **Where values live** (from the section classes): most items go through
  Meta's framework classes, `com.oculus.os.SettingsManager` (system
  settings by key, with change callbacks) and
  `com.oculus.os.PreferencesManager` (Meta's preference store); a few use
  Android directly (`Settings.Global adb_enabled`, `UiModeManager` for
  theme, the power manager); some are only links to another panel
  (`systemux://...` routes) or a web page. Keys seen in the section classes
  so far: `capture_eye_selection`, `capture_image_stabilization`,
  `capture_indicator_enabled`, `capture_video_bitrate`,
  `capture_video_frame_rate`, `capture_video_resolution`,
  `media_sync_enabled`, `direct_touch_enabled`,
  `direct_touch_tablet_enabled`, `intrusion_detection_enabled`,
  `keyboard_federated_learning_enabled`, `mic_muted`,
  `new_notifications_sound`, `hand_tracking_override_frequency`,
  `hand_tracking_override_version`, `mtp_dialog_enabled`, `autowake`,
  `in_app_voice_commands_enabled_v2`, `voice_interaction_storage_enabled`,
  `phone_notification_allow_all_apps`; spec 21 has the controller keys.
  The rest are read per batch.

## Betta's plan per section

Keep = Betta offers it (same value store as stock, so it works the same
whichever shell is in front). Drop = needs a Meta account, Meta's cloud,
or hardware the Quest 1 doesn't have.

| Section | Items | Betta | Why / where |
| --- | --- | --- | --- |
| AIRLINK | 1 | drop | PC Link over Wi-Fi needs Meta's PC app; Link is text only (spec 18) |
| ALL_PERMISSIONS | 3 | keep | Android permissions; plus two window options |
| APP_LOCKS | 1 | keep | PIN to open chosen apps (spec 18 lock dialogs) |
| ASSISTANT_VOICE_STORAGE | 3 | drop | Meta voice assistant |
| BACKUP | 3 | drop | Meta cloud backup |
| BLUETOOTH | 3 | keep | pairing, devices |
| BLUETOOTH_MOUSE | 6 | keep | mouse speed, scroll, buttons, cursor size |
| BODY_TRACKING_EYE | 5 | drop | Quest Pro |
| BODY_TRACKING_FACE | 2 | drop | Quest Pro |
| CAPTURE | 9 | keep | capture resolution, frame rate, bitrate, eye, stabilization, indicator; cloud auto-sync dropped |
| CLOSED_CAPTIONS | 6 | drop | needs Meta caption service (spec 23) |
| COLOR_CORRECTION | 2 | keep | accessibility colour filters |
| CONNECTED_SERVICES | 1 | drop | Discord link through Meta |
| CONTROLLER | 9 | keep | remap, swap hands, haptics strength, Oculus button, calibration (spec 21) |
| DEVICE_ACCOUNTS | 4 | drop | Meta account and library sharing |
| DEVICE_SECURITY | 9 | keep | unlock PIN or pattern (spec 18) |
| DEVICE_STORAGE | 1 | keep | spec 05 |
| DISPLAY | 8 | keep | a 120 Hz item (guess: hidden on the Quest 1), night shift and warmth, fit adjustment |
| DISPLAY_THEME | 2 | keep | light or dark |
| DO_NOT_DISTURB | 3 | keep | do not disturb |
| EXPERIMENTAL_FEATURES | 11 | keep part | background audio, backlight roll-off, capture advanced; assistant and Meta recording dropped |
| GUARDIAN_GENERAL | 8 | keep | boundary on/off, redraw, floor, clear history, colour, double-tap passthrough |
| GUARDIAN_MIXED_REALITY | 5 | drop | room capture and furniture (Quest 3) |
| GUARDIAN_ROOMSCALE | 12 | keep | boundary sensitivity and intrusion detection |
| HANDS | 9 | keep | hand tracking on, auto switch, double-tap |
| HEADSET_TRACKING | 2 | keep | tracking on/off, tracking frequency |
| HEARING | 4 | keep | mono audio, balance |
| INSTALLED_APPS | 1 | keep | Android apps page (spec 05) |
| KEYBOARD | 6 | keep part | autocorrect; Meta federated learning dropped |
| LANGUAGE_AND_REGION | 7 | keep | language, time zone, 24-hour, temperature unit |
| LIBRARY_FILTER_PERSONALIZATION | 5 | keep | Library default sort and filter (spec 01) |
| MOBILITY | 7 | keep | height boost, lying down, one-hand voice control |
| PERMISSIONS_PER_GROUP | 2 | drop | eye and face tracking (Quest Pro) |
| PHONE_NOTIFS | 2 | drop | needs Meta's phone app |
| PRIVACY_AUDIENCE | 5 | drop | Meta social |
| PRIVACY_DATA_AND_ANALYTICS | 4 | replace | specs 09 and 10 |
| PRIVACY_DEVICE_PERMISSIONS | 8 | keep part | hand tracking and spatial data; eye and face dropped |
| PRIVACY_SOCIAL | 3 | drop | Meta social |
| PTC | 2 | drop | Meta beta channel; updates stay blocked |
| QUEST_LINK | 9 | drop | same |
| ROOT | 4 | keep | home tiles (spec 08) |
| SOFTWARE_UPDATE | 4 | keep part | versions shown; no update button |
| SOUND | 4 | keep | notification sound, microphone mute, do not disturb |
| SYSTEM_ABOUT | 7 | keep part | MAC address, pairing code, legal links; managed device dropped |
| SYSTEM_DEVELOPER | 8 | keep | Guardian off, MTP dialog, USB debugging, hand tracking overrides, debug UI |
| SYSTEM_POWER | 4 | keep | auto wake, sleep time, idle shutdown |
| TEXT_PERSONALIZATION | 2 | keep | font size |
| TEXT_TO_SPEECH | 2 | keep | read text aloud on hover |
| TIPS_AND_SUPPORT | 3 | drop | Meta bug reports |
| TRACKED_KEYBOARD | 9 | drop | tracked keyboards (Quest 2 and later) |
| TRACKED_KEYBOARD_MANAGE_SAVED | 1 | drop | same |
| VIRTUAL_ENVIRONMENT | 3 | keep | home environment picker (Quest1HomeManager) |
| VIRTUAL_ENVIRONMENT_CUSTOMIZATION | 2 | keep | environment place and furniture |
| VIRTUAL_WORKSPACE_DESK | 2 | drop | Meta workspace (Quest Pro, Quest 3) |
| VIRTUAL_WORKSPACE_ENVIRONMENT | 2 | drop | same |
| VIRTUAL_WORKSPACE_HANDS | 1 | drop | same |
| VIRTUAL_WORKSPACE_KEYBOARD | 1 | drop | same |
| VISION | 6 | keep | colour filter, contrast, font size, text to speech |
| VOICE_COMMANDS | 13 | drop | Meta voice assistant |
| YOUR_ACTIVITY | 3 | keep | break reminders |

## Item ids by section

- **AIRLINK**: `airlink`
- **ALL_PERMISSIONS**: `apps_permissions_grid_tile`, `overlay_position`, `move_notification`
- **APP_LOCKS**: `app_locks_toolbar_item`
- **ASSISTANT_VOICE_STORAGE**: `voice_transcripts_storage`, `voice_recordings_storage`, `learn_more_about_voice_storage`
- **BACKUP**: `cloud_backup`, `disable_all_backup`, `system_backup_section`
- **BLUETOOTH**: `bluetooth_pairing`, `devices_grid_tile`, `devices_bluetooth_section`
- **BLUETOOTH_MOUSE**: `exp_mouse_sensitivity_slider_item`, `exp_mouse_scroll_speed_slider_item`, `exp_mouse_invert_scroll_toggle`, `exp_mouse_swap_primary_btn`, `exp_mouse_cursor_scale`, `devices_mouse_section`
- **BODY_TRACKING_EYE**: `face_tracking_mute`, `eye_tracking_turn_on`, `eye_tracking_mute`, `eye_tracking_setup`, `body_tracking_eye_tracking_section`
- **BODY_TRACKING_FACE**: `face_tracking_turn_on`, `body_tracking_face_tracking_section`
- **CAPTURE**: `video_capture_indicator`, `video_capture_eye_selection`, `video_capture_reset_experimental_to_default`, `video_capture_image_stabilization`, `video_capture_resolution`, `video_capture_frame_rate`, `video_capture_bitrate`, `auto_sync_media_to_tw`, `system_capture_section`
- **CLOSED_CAPTIONS**: `accessibility_captioning_enabled`, `caption_text_size`, `caption_text_color`, `caption_text_background_color`, `window_color`, `accessibility_captioning_ondevice_enabled`
- **COLOR_CORRECTION**: `color_correction`, `color+correction_filter`
- **CONNECTED_SERVICES**: `discord_connection`
- **CONTROLLER**: `controllers_key_remap`, `controllers_swap_system_button_handedness`, `controllers_swap_thumbsticks`, `controllers_oculus_button_long_press`, `controllers_input_haptics_amplitude`, `controllers_oculus_button_fast_movement`, `controllers_controller_calibration`, `controllers_controller_calibration_forward_direction`, `controller_section`
- **DEVICE_ACCOUNTS**: `library_sharing`, `user_account`, `device_account_section`, `accounts_grid_tile`
- **DEVICE_SECURITY**: `unlock_pattern`, `unlock_pin`, `security_pattern_device_lock_enabled`, `security_pin_device_lock_enabled`, `pattern_unlock_browser_password_autofill`, `pin_unlock_browser_password_autofill`, `pattern_reauth_apps_lock`, `pin_reauth_apps_lock`, `security_grid_tile`
- **DEVICE_STORAGE**: `storage_grid_tile`
- **DISPLAY**: `120hz-refresh-rate`, `night_shift`, `night_shift_temperature`, `fit_adjustment_header`, `enable_fit_adjustment`, `start_fit_adjustment`, `system_grid_tile`, `system_display_section`
- **DISPLAY_THEME**: `display_theme`, `personalization_display_theme_section`
- **DO_NOT_DISTURB**: `do_not_disturb`, `immersive_do_not_disturb`, `notifications_grid_tile`
- **EXPERIMENTAL_FEATURES**: `enable_background_audio_playback`, `reset_experiments_to_default`, `backlight_rolloff`, `avalanche`, `avalanche_cg`, `assistant_wakeword_enabled`, `assistant_wakeword_no_reboot_enabled`, `vrs_rewind_toggle`, `switch_vrs_rewind_configuration`, `capture_advanced_setting`, `experimental_grid_tile`
- **GUARDIAN_GENERAL**: `guardian_general`, `sys_utils_redesign_menu_guardian_adjust_guardian`, `sys_utils_redesign_menu_guardian_adjust_floor`, `guardian_clear_history`, `passthrough_on_demand`, `guardian_customization_boundary_color_config`, `guardian_double_tap_config`, `guardian_grid_tile`
- **GUARDIAN_MIXED_REALITY**: `sys_utils_redesign_menu_guardian_room_capture`, `surface_clear`, `couch_creation`, `desk_creation`, `guardian_mixed_reality`
- **GUARDIAN_ROOMSCALE**: `guardian_roomscale_config`, `guardian_enable_glanceable_bounds`, `simple_guardian_sensitivity`, `headset_distance_sensitivity`, `controller_distance_sensitivity`, `headset_speed_sensitivity`, `controller_speed_sensitivity`, `guardian_enable_intrusion_detection`, `intrusion_detection_area_sensitivity`, `intrusion_detection_boundary_sensitivity`, `intrusion_detection_distance`, `guardian_roomscale_section`
- **HANDS**: `hands_swap_system_button_handedness`, `hands_hand_tracking`, `hands_hand_tracking_autotransition`, `hands_hand_tracking_autotransition_user_preference`, `hands_hand_controller_emulation_user_preference`, `hands_double_tap_transition_user_preference`, `movement_tracking_grid_tile`, `hand_control_grid_tile`, `hand_section`
- **HEADSET_TRACKING**: `guardian_tracking`, `tracking_frequency`
- **HEARING**: `hearing_captions_subsection`, `accessibility_audio_balance`, `accessibility_mono_audio`, `accessibility_hearing_section`
- **INSTALLED_APPS**: `installed_apps`
- **KEYBOARD**: `keyboard_federated_learning_enabled_old`, `keyboard_federated_learning_enabled_new`, `keyboard_dictation_federated_learning_enabled_old`, `keyboard_dictation_federated_learning_enabled_new`, `keyboard_autocorrect`, `system_keyboard_section`
- **LANGUAGE_AND_REGION**: `time_zone`, `language`, `temperature_unit`, `auto_time`, `auto_time_zone`, `24_hour_format`, `system_language_and_region_section`
- **LIBRARY_FILTER_PERSONALIZATION**: `library_filter_reset`, `library_filter_sort_header`, `library_filter_default`, `library_sorter_default`, `personalization_library_section`
- **MOBILITY**: `mobility_section`, `mobility_input_haptics_amplitude`, `mobility_swap_system_button_handedness`, `mobility_boost_your_height`, `accessibility_voice_controller`, `accessibility_voice_controller_click_on_dwell`, `mobility_lying_down_mode`
- **PERMISSIONS_PER_GROUP**: `permissions_face_tracking_turn_on`, `permissions_eye_tracking_turn_on`
- **PHONE_NOTIFS**: `iphone-pairing`, `phone_notifications_enabled_all_apps`
- **PRIVACY_AUDIENCE**: `privacy_privacy_checkup_section`, `privacy_active_status_section`, `privacy_rich_presence_section`, `privacy_current_activity_section`, `privacy_audience_hide_app_activity_section`
- **PRIVACY_DATA_AND_ANALYTICS**: `privacy_share_non_essential_telemetry`, `privacy_browser_analytics`, `privacy_voice_commands_activity`, `privacy_voice_storage`
- **PRIVACY_DEVICE_PERMISSIONS**: `privacy_hand_tracking`, `privacy_face_tracking_turn_on`, `privacy_face_tracking_mute`, `privacy_eye_tracking_turn_on`, `privacy_eye_tracking_mute`, `privacy_eye_tracking_setup`, `privacy_share_spatial_data`, `privacy_delete_point_cloud_storage`
- **PRIVACY_SOCIAL**: `privacy_private_profile_section`, `privacy_account_center_section`, `privacy_blocked_users_section`
- **PTC**: `ptc_section`, `ptc_opt_in`
- **QUEST_LINK**: `quest_link`, `launch_quest_link`, `airlink_device_test_connection`, `airlink_benchmarking_connection`, `airlink_benchmarking_network_band`, `airlink_benchmarking_channel_width`, `airlink_benchmarking_rssi`, `airlink_benchmarking_ethernet_connection`, `airlink_benchmarking_rtt`
- **ROOT**: `wifi_grid_tile`, `privacy_grid_tile`, `accounts_center_grid_tile`, `help_grid_tile`
- **SOFTWARE_UPDATE**: `software_update`, `sysux_version`, `runtime_version`, `os_version`
- **SOUND**: `sound_do_not_disturb`, `new_notifications_sound`, `microphone`, `system_sound_section`
- **SYSTEM_ABOUT**: `about_mac_address`, `about_terms_of_service`, `about_privacy_policy`, `about_health_and_safety_video`, `pairing_code`, `about_managed_device_info`, `system_about_section`
- **SYSTEM_DEVELOPER**: `guardian_toggle`, `mtp_dialog_toggle`, `usb_debugging_toggle`, `hand_tracking_frequency_override`, `hand_tracking_version_override`, `debug_ui_toggle`, `debug_always_show_toggle`, `system_developer_section`
- **SYSTEM_POWER**: `auto_wake`, `auto_sleep_time`, `idle_shutdown_time`, `system_power_section`
- **TEXT_PERSONALIZATION**: `font_size`, `personalization_text_section`
- **TEXT_TO_SPEECH**: `accessibility_text_to_speech_enabled`, `accessibility_text_to_speech_hover_duration`
- **TIPS_AND_SUPPORT**: `bug_report`, `bug_report_video_buffer`, `system_tips_and_support_section`
- **TRACKED_KEYBOARD**: `settings_physical_keyboard`, `local_keyboard_enabled_in_home`, `select_local_keyboard`, `selected_local_keyboard`, `select_remote_keyboard`, `selected_remote_keyboard`, `manage_saved_keyboards`, `supported_keyboards`, `devices_keyboard_section`
- **TRACKED_KEYBOARD_MANAGE_SAVED**: `installed_keyboard`
- **VIRTUAL_ENVIRONMENT**: `environment_type_selector`, `personalization_grid_tile`, `personalization_virtual_environment_section`
- **VIRTUAL_ENVIRONMENT_CUSTOMIZATION**: `environment_location_selector`, `environment_furniture_selector`
- **VIRTUAL_WORKSPACE_DESK**: `workspace_desk_creation`, `virtual_workspace_desk_section`
- **VIRTUAL_WORKSPACE_ENVIRONMENT**: `virtual_workspace_grid_tile`, `virtual_workspace_virtual_environment_section`
- **VIRTUAL_WORKSPACE_HANDS**: `virtual_workspace_hands_section`
- **VIRTUAL_WORKSPACE_KEYBOARD**: `virtual_workspace_keyboard_section`
- **VISION**: `color_filter`, `accessibility_display_contrast`, `accessibility_font_size`, `accessibility_text_to_speech`, `accessibility_grid_tile`, `accessibility_vision_section`
- **VOICE_COMMANDS**: `in_app_voice_commands`, `auto_mute_microphone`, `desk_mode`, `assistant_voice_selection`, `audio_responses_from_assistant`, `assistant_output_captions`, `user_transcription`, `doublepress_assistant`, `voice_commands_activity`, `voice_interaction_storage`, `voice_storage`, `voice_commands_ww_enabled`, `system_voice_commands_section`
- **YOUR_ACTIVITY**: `your_activity_grid_tile`, `your_activity_break_time`, `your_activity_break_time_interval`

## Batches (next specs)

1. Display, theme, text, vision, colour correction, hearing, mobility,
   text to speech (accessibility and display).
2. Guardian general and roomscale, headset tracking, hands (tracking).
3. Sound, do not disturb, power, language and region, about, software
   update, developer (system).
4. Bluetooth, mouse, capture, keyboard, app locks, security, permissions,
   library, environments, your activity, experimental (the rest).

## Our deliberate changes

- No search logging, no per-section telemetry (stock logs both).
- The settings service: Betta answers the same ids for the kept items so
  Meta's apps that read a setting still get it; callers outside Meta's key
  get read-only access (guess at what's safe; decide when coding).

## Headset checks

1. For each kept item, read its value through `SettingsManager` /
   `PreferencesManager` as a priv-app; note any that refuse.
