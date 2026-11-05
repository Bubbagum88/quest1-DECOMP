# com.oculus.systemux (SystemUX): notes

`/system/priv-app/SystemUX/SystemUX.apk`, pulled 2026-11-05 from build
`user-49845030443200410` (v50 branch). Decompiled with jadx 1.5.3 into
`decompiled/` (Java sources, manifest, XML/JSON resources; images and native
libraries left out). Not a shared-UID app (no `sharedUserId` in the manifest).

SystemUX holds most of the shell's 2D panels. Each is a service with the
`com.oculus.vrshell.SHELL_MAIN` action that VrShell hosts:

| Panel service | What it is |
| --- | --- |
| `panelapp.settings.SettingsPanelService` | Meta's Settings |
| `panelapp.quicksettings.QuickSettingsPanelService` | Quick settings |
| `panelapp.auiinternalsettings.AuiInternalSettingsPanelService` | **Hidden employee "AUI Internal Settings"** |
| `panelapp.notificationinspector.NotificationInspectorPanelService` | Hidden notification inspector (GK `oculus_notifications:show_vr_notif_inspector`) |
| `panelapp.bugreporter.BugReporterPanelService` | Bug reporter |
| `panelapp.anytimeui.AnytimeUIAndroidPanelService` | The universal menu bar |
| `panelapp.library.LibraryPanelService` | App library |
| `panelapp.appmenu`, `controlbar`, `controllersettings`, `destinationui`, `fileviewer`, `notifications`, `profile`, `sharing`, `virtualobjects`, `caption`, `continuingeducation`, `assistant`, `androiddialog` | the rest |

## Feature flags (gatekeepers)

Almost every optional feature is behind a Meta "device config" (mobileconfig)
flag, listed in `decompiled/sources/com/oculus/common/gatekeepers/SystemUXDeviceConfig.java`
(239 of them, table below). SystemUX reads them through
`DeviceConfigHelper.getBoolean`, which asks Meta's mobileconfig service over
the content provider `content://com.facebook.mobileconfigservice.contentprovider`.

That provider has **debug-only override paths**, used by
`deviceconfigclient/DeviceConfigClientDebugHelper.java`:

- `.../debug_only_get_all_configs`: dump every flag and its value.
- `.../debug_only_set_overridden_configs`: query with a projection of
  `"name:value"` strings sets overrides (`"name"` alone clears one).
- `.../debug_only_service_command`: service commands.

Not yet known (needs the headset): which app hosts the provider, whether it
accepts overrides from shell or root, and whether overrides survive a reboot
or a config fetch. Note `adb shell content query --projection` splits on `:`,
so overrides need a small helper, not the stock `content` tool.

## The employee debug bar and internal settings

- `anytimeui/AnytimeUIAndroidPanelApp.java:283`: the debug bar in the
  universal menu is enabled when GK `oculus_shared_core:is_trusted_user` is
  true (`IS_TRUSTED_USER`).
- The debug bar has a button to the AUI Internal Settings panel
  (`ClickEventButtonId.AUI_BAR_DEBUG_INTERNAL_SETTINGS`).
- AUI Internal Settings (`auiinternalsettings/InternalSettingsGeneralView.java`)
  has: Shell debug settings (opens
  `com.oculus.vrshell/com.oculus.panelapp.debug.ShellDebugPanelService`, in
  VrShell), pin debug bar, file picker, a dialog with all options, tutorial
  resets, drag-and-drop tests, test notifications.

So the first thing to try: override `oculus_shared_core:is_trusted_user` to
true and restart SystemUX.

## Candidate flags worth trying

Picked from the table for a Quest 1 owner; none tested yet, and many may
depend on server-side features that no longer exist for the Quest 1.

- `oculus_shared_core:is_trusted_user`: employee debug bar and internal settings.
- `oculus_systemux:oculus_developer`: developer section.
- `oculus_notifications:show_vr_notif_inspector`: notification inspector.
- `oculus_systemux:oculus_controllers_key_mapping`: controller button remapping.
- `oculus_systemux:oculus_mobile_swap_controller_thumbsticks`: swap thumbsticks.
- `oculus_systemux:oculus_ax_setting_controller_settings_calibration` (+ `_up_angle`): controller angle calibration.
- `oculus_systemux:oculus_mobile_enable_hand_emulation_of_controllers`: hands emulate controllers.
- `oculus_systemux:oculus_mobile_hand2_override`: hand tracking version.
- `oculus_systemux:oculus_sysux_aui_bar_customization` (+ `_drag`): customise the menu bar.
- `oculus_systemux:aui_show_unknown_sources_in_dynamic_app_bar`: sideloaded apps in the bar.
- `oculus_systemux:oculus_sysux_library_filter_view`, `oculus_sysux_library_default_view`: library views.
- `oculus_systemux:oculus_ocui_display_theme_setting_visible`: display theme setting.
- `oculus_systemux:oc_timeedit`: set the time by hand.
- `oculus_systemux:oculus_settings_idle_shutdown_enabled`: idle shutdown setting.
- `oculus_systemux:oculus_vrshell_physical_keyboard_layout_settings`: keyboard layouts.
- `oculus_systemux:xros_audio_enable_background_audio_playback`: background audio.
- `oculus_systemux:oculus_sysux_back_button`: back button on the control bar.
- `oculus_systemux:oculus_mobile_settings_use_test_environments`: environment selector.
- `oculus_systemux:oculus_quick_settings_display_mode_switch_button`, `oculus_quick_settings_button_labels_toggle`.
- `oculus_mobile_system_utilities:oculus_systemux_fileviewer_use_immersive_player`: immersive media player.

To turn off (privacy/annoyances): survey and banner flags
(`oculus_sysux_library_should_show_survey*`, `*_hw_banner`, `cont_ed_library_footer_rollout*`),
`oc_assistant_keyboard_fl`, `oc_assistant_keyboard_dictation_fl` (federated learning).

## All flags

| Flag | Name in code |
| --- | --- |
| `oculus_integrity:abuse_report_recording_max_duration_ms` | ABUSE_REPORT_RECORDING_MAX_DURATION |
| `oculus_systemux:oculus_ax_setting_audio_balance` | ACCESSIBILITY_AUDIO_BALANCE |
| `oculus_systemux:oc_accessibility_closed_captions` | ACCESSIBILITY_CLOSED_CAPTIONS |
| `oculus_systemux:oculus_ax_setting_display_contrast` | ACCESSIBILITY_DISPLAY_CONTRAST |
| `oculus_systemux:oculus_ax_setting_mono_audio` | ACCESSIBILITY_MONO_AUDIO |
| `oculus_systemux:oculus_ax_text_to_speech` | ACCESSIBILITY_TEXT_TO_SPEECH |
| `oculus_systemux:oc_assistant_accessibil_voice_cont_0oaz` | ACCESSIBILITY_VOICE_CONTROLLER |
| `oculus_systemux:oculus_ax_voice_controller_click_on_dwell` | ACCESSIBILITY_VOICE_CONTROLLER_CLICK_ON_DWELL |
| `oculus_systemux:accessibility_lying_down_mode` | ACCESSIBILITY_LYING_DOWN_MODE |
| `oculus_systemux:oc_accounts_center_launch_as_webtask` | ACCOUNTS_CENTER_LAUNCH_AS_WEB_TASK |
| `oculus_systemux:oc_accounts_center_pwa_launch_as_modal` | ACCOUNTS_CENTER_PWA_LAUNCH_AS_MODAL |
| `oculus_systemux:oculus_sysux_active_app_indicator_improvements` | ACTIVE_APP_INDICATOR_IMPROVEMENTS |
| `oculus_systemux:oculus_mobile_active_call_bar_microphone_controls` | ACTIVE_CALL_BAR_MICROPHONE_CONTROLS |
| `oculus_systemux:oculus_mobile_active_call_bar_volume_controls` | ACTIVE_CALL_BAR_VOLUME_CONTROLS |
| `oculus_systemux:oculus_sysux_app_lock_settings_section` | APP_LOCKS_SETTINGS_SECTION |
| `oculus_systemux:oculus_gls` | AR_SIMULATION_MODE_ENABLED |
| `oculus_systemux:oculus_avalanche` | AVALANCHE_ENABLED |
| `oculus_systemux:oculus_avalanche_gaming_infra_enabled` | AVALANCHE_GAMING_INFRA_ENABLED |
| `oculus_systemux:oc_assistant_alternative_id` | ASSISTANT_ALTERNATIVE_ID |
| `oculus_systemux:assistant_exclusive_mic_hack` | ASSISTANT_AUTO_MUTE_MICROPHONE |
| `oculus_systemux:xros_audio_assist_desk_mode` | ASSISTANT_DESK_MODE |
| `oculus_systemux:assistant_oculus_doubletap_setting` | ASSISTANT_DOUBLE_TAP_SETTING |
| `oculus_systemux:oc_assistant_enable_branding_v2` | ASSISTANT_ENABLE_BRANDING_V2 |
| `oculus_systemux:in_app_assistant_on_oculus` | ASSISTANT_IN_APP_VOICE_COMMANDS |
| `oculus_systemux:oc_assistant_layer` | ASSISTANT_LAYER |
| `oculus_systemux:assistant_oculus_response_setting` | ASSISTANT_RESPONSE_SETTING |
| `oculus_systemux:oc_assistant_tooltip_id` | ASSISTANT_TOOLTIP_ID |
| `oculus_systemux:oc_assistant_tooltip_max` | ASSISTANT_TOOLTIP_MAX |
| `oculus_systemux:oc_assistant_tooltip_string` | ASSISTANT_TOOLTIP_STRING |
| `oculus_systemux:oc_assistant_tts_selection` | ASSISTANT_TTS_SELECTION |
| `oculus_systemux:oc_assistant_new_attention_system_enabled` | ASSISTANT_BRANDING |
| `oculus_systemux:assistant_view_commands_on_oculus` | ASSISTANT_VIEW_COMMANDS_ON_OCULUS |
| `oculus_systemux:oc_assistant_voice_transcripts_storage` | ASSISTANT_VOICE_TRANSCRIPTS_STORAGE |
| `oculus_systemux:oc_assistant_voice_recordings_storage` | ASSISTANT_VOICE_RECORDINGS_STORAGE |
| `oculus_systemux:oc_assistant_wakeword_enabled` | ASSISTANT_WAKEWORD |
| `oculus_systemux:oc_assistant_enable_ww_gen_two` | ASSISTANT_ENABLE_WW_GEN_TWO |
| `oculus_systemux:oc_assistant_next_gen_ww` | ASSISTANT_NEXT_GEN_WW |
| `oculus_systemux:oc_assistant_next_gen_ww_noun` | ASSISTANT_NEXT_GEN_WW_NOUN |
| `oculus_systemux:oc_assistant_ww2_tooltip` | ASSISTANT_WW2_TOOLTIP |
| `oculus_systemux:oc_assistant_quick_actions_color` | AUI_ASSISTANT_QUICK_ACTIONS_COLOR |
| `oculus_systemux:assistant_on_oculus` | AUI_ASSISTANT |
| `oculus_casting:capture_settings_section` | AUI_CAPTURE_SETTING |
| `oculus_systemux:oculus_sysux_aui_bar_apps_history` | AUI_BAR_APPS_HISTORY |
| `oculus_systemux:oculus_sysux_aui_bar_history_remove_from_recent` | AUI_BAR_APPS_HISTORY_REMOVE_FROM_RECENT |
| `oculus_systemux:oculus_sysux_aui_bar_3d_apps` | AUI_BAR_3D_APPS |
| `oculus_systemux:oculus_sysux_aui_bar_customization` | AUI_BAR_CUSTOMIZATION |
| `oculus_systemux:oculus_sysux_aui_bar_customization_drag` | AUI_BAR_CUSTOMIZATION_DRAG |
| `oculus_systemux:oculus_sysux_aui_bar_updates_group_b` | AUI_BAR_UPDATES_GROUP_B |
| `oculus_systemux:oculus_sysux_aui_bar_updates_group_d` | AUI_BAR_UPDATES_GROUP_D |
| `oculus_systemux:oculus_sysux_aui_ia_update` | AUI_IA_UPDATE |
| `oculus_systemux:oculus_sysux_aui_onboarding_enabled` | AUI_ONBOARDING_ENABLED |
| `oculus_systemux:oculus_social_party_fb_upsell` | AUI_PARTY_FB_UPSELL |
| `oculus_identity_local_account_mode:local_account_display_local_apps` | AUI_LOCAL_ACCOUNT_MODE_DISPLAY_LOCAL_APPS |
| `oculus_systemux:oculus_mobile_aui_v2_qp_killswitch` | AUI_QP_KILLSWITCH |
| `oculus_systemux:aui_show_unknown_sources_in_dynamic_app_bar` | AUI_SHOW_UNKNOWN_SOURCES_IN_DYNAMIC_APP_BAR |
| `oculus_systemux:oculus_mobile_auiv2_search_button` | AUI_SYSTEM_SEARCH_BUTTON_IN_QUICKVIEW |
| `oculus_systemux:oculus_sysux_aui_bar_systemsearch` | AUI_SYSTEMSEARCH_IN_BAR |
| `oculus_systemux:oculus_sysux_aui_bar_home_dui_button` | AUI_BAR_HOME_DUI_BUTTON |
| `oculus_systemux:oculus_quest_guardian_boundary_pulse` | BOUNDS_PULSE |
| `oculus_mobile_system_utilities:rl_integrity_reporting_video_buffer_rollout` | BUG_REPORT_VIDEO_BUFFER |
| `oculus_systemux:oculus_bugreporter_deviceconfig_snapshot` | BUG_REPORTER_DEVICE_CONFIG_SNAPSHOT |
| `oculus_systemux:oculus_sysux_call_bar_on_system_call_api` | CALL_BAR_SYSTEM_CALL_API |
| `oculus_systemux:oculus_user_cloud_backup` | CLOUD_BACKUP_SETTINGS |
| `oculus_mobile_system_utilities:cloud_sync_ttl` | CLOUD_SYNC_TTL |
| `oculus_systemux:oculus_configurable_mtp_dialog` | CONFIGURABLE_MTP_DIALOG |
| `oculus_systemux:oculus_sysux_back_button` | CONTROL_BAR_BACK_BUTTON |
| `oculus_systemux:oculus_systemux_controlbar_hitslop_buttons` | CONTROL_BAR_HIT_SLOP_BUTTONS |
| `oculus_systemux:oculus_mobile_guardian_surface_creation_gk` | COUCH_CREATION |
| `oculus_systemux:oculus_sysux_destination_ui_in_app_recently_played_with` | DESTINATION_UI_IN_APP_RECENTLY_PLAYED_WITH |
| `oculus_systemux:oculus_systemux_destination_ui_persistent_invite_button` | DESTINATION_UI_PERSISTENT_INVITE_BUTTON |
| `oculus_systemux:oculus_sysux_detach_active_call_bar` | DETACH_ACTIVE_CALL_BAR |
| `oculus_systemux:oculus_sysux_direct_touch_setting` | DIRECT_TOUCH_EXPERIMENTAL_SETTING |
| `oculus_shared_systemshell:disable_copresent_library_and_prelaunch` | DISABLE_COPRESENT_LIBRARY |
| `oculus_systemux:oculus_drag_timing_delay` | DRAG_TIMING_DELAY |
| `oculus_shared_systemshell:oculus_copresence_environment_loading_fake_progress_millis` | DUI_FAKE_ENV_LOADING_MILLIS |
| `oculus_systemux:oc_copresence_nux_contextual_toast_tutorial` | COPRESENCE_CONTEXTUAL_TUTORIAL_ENABLED |
| `oculus_systemux:oculus_systemux_deviceconfig_enabled` | DEVICECONFIG_ENABLED |
| `oculus_systemux:oculus_mobile_guardian_mr_desk_gk` | DESK_CREATION |
| `oculus_systemux:oculus_ocui_display_theme_setting_visible` | DISPLAY_THEME |
| `oculus_systemux:oculus_duc_library_ui_notice_mobile` | DUC_LIBRARY_UI_NOTICE |
| `oculus_systemux:oculus_enable_ari` | ENABLE_ARI |
| `oculus_systemux:xros_audio_enable_background_audio_playback` | ENABLE_BACKGROUND_AUDIO_PLAYBACK |
| `oculus_mobile_core_2022:enable_resumable_upload` | ENABLE_RESUMABLE_UPLOAD |
| `oculus_mobile_core_2022:enable_camera_panel_status_update` | ENABLE_CAMERA_PANEL_STATUS_UPDATE |
| `oculus_shared_systemshell:oculus_vrshell_enable_test_keyboards` | ENABLE_TEST_TRACKED_KEYBOARDS |
| `oculus_systemux:oculus_fitness_tracking_dogfooding` | FITNESS_TRACKER |
| `oculus_systemux:fx_xplat_react_accounts_center` | FX_XPLAT_REACT_ACCOUNTS_CENTER |
| `oculus_systemux:oculus_systemux_group_launch_allow_list` | GROUP_LAUNCH_ALLOW_LIST |
| `oculus_systemux:oculus_mobile_hand2_override` | HAND_TRACKING_VERSION_OVERRIDE |
| `oculus_systemux:oculus_mobile_enable_hand_emulation_of_controllers` | HAND_TRACKING_CONTROLLER_EMULATION |
| `healthtech_oculus:health_payer_project_enabled` | HEALTHTECH_PAYER_PROJECT_ENABLED |
| `oculus_systemux:oculus_settings_idle_shutdown_enabled` | IDLE_SHUTDOWN |
| `oculus_integrity:rl_integrity_show_demarcation_nux` | INTEGRITY_SHOW_DEMARCATION_NUX |
| `oculus_integrity:rl_integrity_reporting_callback_enabled` | INTEGRITY_REPORT_CALLBACK_ENABLED |
| `oculus_integrity:rl_integrity_report_callback_no_fallback` | INTEGRITY_REPORT_NO_FALLBACK |
| `oculus_integrity:rl_integrity_reporting_callback_delay` | INTEGRITY_REPORTING_CALLBACK_DELAY |
| `oculus_systemux:oculus_intrusion_detection` | INTRUSION_DETECTION |
| `oculus_shared_core:is_trusted_user` | IS_TRUSTED_USER |
| `oculus_systemux:oc_is_social_notif_inline_cta_enabled` | IS_SOCIAL_NOTIF_INLINE_CTA_ENABLED |
| `oculus_shared_systemshell:oculus_vrshell_keyboard_qe_autocorrect` | KEYBOARD_AUTOCORRECT |
| `oculus_systemux:oc_assistant_keyboard_fl` | KEYBOARD_FEDERATED_LEARNING |
| `oculus_systemux:oc_assistant_keyboard_dictation_fl` | KEYBOARD_DICTATION_FEDERATED_LEARNING |
| `oculus_systemux:oc_assistant_keyboard_fl_new_setting_enabled` | KEYBOARD_FEDERATED_LEARNING_NEW_SETTING |
| `oculus_systemux:oc_assistant_dictation_fl_new_setting_enabled` | KEYBOARD_DICTATION_FEDERATED_LEARNING_NEW_SETTING |
| `oculus_systemux:oc_mu_show_library_app_lab_content_warning` | LIBRARY_APP_LAB_CONTENT_WARNING |
| `oculus_systemux:oc_co_presence_nux_launch_together_tooltip` | LIBRARY_LAUNCH_TOGETHER_TOOLTIP |
| `oculus_mobile_library_protype_filter_organization:organization_ids` | LIBRARY_PROTOTYPE_ORGANIZATION_IDS |
| `oculus_systemux:oculus_systemux_library_cache_deprecation` | LIBRARY_DEPRECATE_CACHE |
| `oculus_systemux:oculus_ocms_enable_force_uninstall` | LIBRARY_OCMS_FORCE_UNINSTALL |
| `oculus_systemux:oculus_sysux_library_animations` | LIBRARY_LIBRARY_ANIMATIONS |
| `oculus_systemux:oculus_sysux_library_should_show_hw_banner` | LIBRARY_SHOULD_SHOW_HW_BANNER |
| `oculus_systemux:cont_ed_library_footer_rollout` | LIBRARY_SHOULD_SHOW_FOOTER_TIP |
| `oculus_systemux:cont_ed_library_footer_rollout_shortened` | LIBRARY_SHOULD_SHOW_FOOTER_TIP_SHORTENED |
| `oculus_systemux:oculus_sysux_library_should_show_hwr_banner` | LIBRARY_SHOULD_SHOW_HWR_BANNER |
| `oculus_systemux:oculus_sysux_library_should_show_survey` | LIBRARY_SHOULD_SHOW_SURVEY |
| `oculus_systemux:oculus_sysux_library_should_show_survey_toast` | LIBRARY_SHOULD_SHOW_SURVEY_TOAST |
| `oculus_systemux:oculus_sysux_library_diagonal_resizing` | LIBRARY_DIAGONAL_RESIZING |
| `oculus_systemux:oculus_sysux_library_prioritize_downloads` | LIBRARY_PRIORITIZE_DOWNLOADS |
| `oculus_systemux:oculus_sysux_library_default_view` | LIBRARY_DEFAULT_VIEW |
| `oculus_shared_reactvr_apps:oculus_living_room_enable_copresence` | LIBRARY_COWATCH |
| `oculus_systemux:oculus_sysux_library_search_improvements` | LIBRARY_SEARCH_IMPROVEMENTS |
| `oculus_systemux:oculus_sysux_library_search_improvements_explore` | LIBRARY_SEARCH_IMPROVEMENTS_EXPLORE |
| `oculus_mobile_system_utilities:cloud_sync_max_file_size` | MAX_MANUAL_SYNC_FILE_SIZE |
| `oculus_systemux:oculus_vr_messenger_calling_turn_on_acb_logging` | MESSENGER_VR_CALLING_TURN_ON_ACB_LOGGING |
| `oculus_shared_social:mivr_app_split` | MIVR_APP_SPLIT |
| `oculus_shared_social:mivr_oc_communicator_read` | MIVR_OC_COMMUNICATOR_READ |
| `vr_youth_platform:quest_need_permission_learn_more_link` | NEED_PERMISSION_LEARN_MORE_LINK |
| `oculus_systemux:notifications_feed_toolbar_ctas` | NOTIFICATIONS_FEED_TOOLBAR_CTAS |
| `oculus_notifications:toast_hover_pause_available` | NOTIFICATIONS_TOAST_HOVER_PAUSE |
| `oculus_notifications:vr_auto_dnd` | NOTIFICATION_VR_IMMERSIVE_DO_NOT_DISTURB |
| `oculus_notifications:show_vr_notif_inspector` | NOTIFICATION_VR_INSPECTOR |
| `oculus_notifications:vr_pwa_notif_settings` | NOTIFICATIONS_VR_PWA_NOTIF_SETTING |
| `oculus_notifications:vr_notif_feed_group` | NOTIFICATIONS_VR_FEED_GROUP |
| `oculus_notifications:vr_2d_notif_app_allowlist` | NOTIFICATIONS_2D_APP_ALLOWLIST |
| `oculus_shared_core:oculus_ocms_enable_in_place_installs` | OCMS_ENABLE_IN_PLACE_INSTALLS |
| `oculus_systemux:ocui_new_dialog_size` | OCUI_NEW_DIALOG_SIZE |
| `oculus_casting:enable_recording_controller_shortcut` | OCULUS_CASTING__ENABLE_RECORDING_CONTROLLER_SHORTCUT |
| `oculus_casting:vr_casting_metacam_apk` | OCULUS_CASTING__VR_CASTING_METACAM_APK |
| `oculus_casting:vr_casting_employee_debug_only` | OCULUS_CASTING__VR_CASTING_EMPLOYEE_DEBUG_ONLY |
| `oculus_casting:vr_go_live_2_gk` | OCULUS_CASTING__VR_GO_LIVE_2_GK |
| `oculus_casting:livestream_setting_dialog_enabled` | OCULUS_CASTING__VR_LIVESTREAM_SETTING_DIALOG |
| `oculus_casting:is_metacam_enabled_for_video_capture` | OCULUS_CAPTURE__VR_CAPTURE_METACAM_APK |
| `oculus_casting:meta_quest_camera_panel_enabled` | OCULUS_CASTING__META_QUEST_CAMERA_PANEL_ENABLED |
| `oculus_casting:camera_panel_take_photo_icon_enabled` | OCULUS_CASTING__META_QUEST_TAKE_PHOTO_ICON_ENABLED |
| `oculus_systemux:oculus_controllers_key_mapping` | OCULUS_CONTROLLER_KEY_REMAP |
| `oculus_casting:is_video_dui_tooltip_enabled` | OCULUS_CAPTURE__EDUCATION_DUI_TOOLTIP |
| `oculus_systemux:oculus_customizable_environments_gating` | OCULUS_CUSTOMIZABLE_ENVIRONMENTS_GATING |
| `oculus_systemux:oculus_developer` | OCULUS_DEVELOPER |
| `oculus_first_time_nux_sessionless:enable_frl` | OCULUS_FIRST_TIME_NUX_ENABLE_FRL |
| `oculus_first_time_nux_sessionless:enable_frl_device_code` | OCULUS_FIRST_TIME_NUX_ENABLE_FRL_DEVICE_CODE |
| `oculus_systemshell:parsu_enable_horizon_vr_settings` | OCULUS_PARSU_ENABLE_HORIZON_VR_SETTINGS |
| `oculus_shared_social:oculus_home_in_parties` | OCULUS_HOME_IN_HOME_PARTIES |
| `oculus_shared_social:oculus_messenger_reauth_removal` | OCULUS_MESSENGER_REAUTH_REMOVAL |
| `oculus_shared_social:oculus_parties_auto_default_destination` | OCULUS_PARTIES_AUTO_DEFAULT_DESTINATION |
| `oculus_shared_social:oculus_parties_enable_aui_mic_switcher_controls` | OCULUS_PARTIES_ENABLE_AUI_MIC_SWITCHER_CONTROLS |
| `oculus_shared_social:oculus_parties_enable_auto_mic_mixing` | OCULUS_PARTIES_MAGIC_MIC |
| `oculus_systemux:oculus_sysux_library_filter_view` | OCULUS_SYSTEMUX_LIBRARY_FILTER_VIEW |
| `oculus_systemux:oculus_systemux_library_show_unknown_sources_for_copresence` | OCULUS_SYSTEMUX_LIBRARY_SHOW_UNKNOWN_SOURCES_FOR_COPRESENCE |
| `oculus_systemux:oculus_systemux_loom_enabled` | OCULUS_SYSTEMUX_LOOM_ENABLED |
| `oculus_systemux:oculus_systemux_loom_trace_duration_s` | OCULUS_SYSTEMUX_LOOM_TRACE_DURATION_S |
| `oculus_systemux:oculus_systemux_loom_trace_start_threshold_pss` | OCULUS_SYSTEMUX_LOOM_TRACE_START_THRESHOLD_PSS |
| `oculus_systemux:oculus_systemux_loom_trace_stop_threshold_pss` | OCULUS_SYSTEMUX_LOOM_TRACE_STOP_THRESHOLD_PSS |
| `oculus_systemux:oculus_sysux_smooth_layout_resizing` | OCULUS_SYSTEMUX_SMOOTH_LAYOUT_RESIZING |
| `oculus_systemux:oculus_vps_lsa_privacy_ux` | OCULUS_VPS_LSA_PRIVACY_UX |
| `oculus_shared_social:oculus_vr_messenger_calling_client_side_gate` | OCULUS_VR_MESSENGER_CALLING_CLIENT_SIDE_GATE |
| `oculus_systemux:oculus_settings_virtual_workspace_section_enabled` | OCULUS_VIRTUAL_WORKSPACE_SETTINGS_ENABLED |
| `oculus_systemux:oculus_vrshell_direct_interaction_enabled` | OCULUS_VRSHELL_DIRECT_INTERACTION_ENABLED |
| `oculus_systemux:oculus_quick_settings_button_labels_toggle` | OCULUS_SYSTEMUX_QUICKSETTINGS_BUTTON_LABELS_ENABLED |
| `oculus_systemux:oculus_quick_settings_display_mode_switch_button` | OCULUS_SYSTEMUX_DISPLAY_MODE_SWITCH_BUTTON_ENABLED |
| `oculus_systemux:oculus_vrshell_physical_keyboard_layout_settings` | OCULUS_VRSHELL_PHYSICAL_KEYBOARD_LAYOUT_SETTINGS |
| `oculus_systemux:oculus_party_per_person_mute` | PARTIES_PER_PERSON_MUTE |
| `oculus_shared_social:oculus_party_default_privacy_to_closed` | PARTY_DEFAULT_PRIVACY_TO_CLOSED |
| `oculus_shared_social:oculus_parties_skip_create_dialog` | PARTY_SKIP_CREATE_DIALOG |
| `oculus_shared_social:oc_parties_destination_dynamic_text_color` | PARTY_DESTINATION_DYNAMIC_TEXT_COLOR |
| `oculus_presence_service:party_service_in_presence_service` | PARTY_SERVICE_IN_PRESENCE_SERVICE |
| `oculus_systemux_phone_notifications:feed_tab_enabled` | PHONE_NOTIFICATIONS_FEED_TAB_ENABLED |
| `oculus_systemux:oculus_sysux_phone_notifs_iconography` | PHONE_NOTIFICATIONS_ICONOGRAPHY |
| `oculus_systemux:oculus_privacy_indicator` | PRIVACY_INDICATOR |
| `oculus_systemux:oculus_quest_profile_sharing` | PROFILE_SHARING |
| `oculus_systemux:oc_profile_simile` | PROFILE_SIMILE |
| `oculus_systemux:oc_profile_sync` | PROFILE_SYNC |
| `vr_growth_referral:referrals_on_vr_profile_app_enabled` | PROFILE_REFERRAL |
| `oculus_systemux:oculus_quick_settings_oculus_move_toggle` | QUICK_SETTINGS_OCULUS_MOVE_TOGGLE |
| `oculus_guardian:oculus_guardian_reality_tuner_slider` | REALITY_TUNER_SLIDER |
| `oculus_shared_social:rename_party_to_call` | RENAME_PARTY_TO_CALL |
| `oculus_systemux:oculus_vrshell_remote_tracked_keyboard_setting` | REMOTE_TRACKED_KEYBOARD_SETTING |
| `oculus_systemux:oculus_guardian_room_capture` | ROOM_CAPTURE |
| `rp_vr_orca:use_orca_instead_of_mivr` | RP_VR_MESSENGER_USE_ORCA_INSTEAD_OF_MIVR |
| `arvr_social_identity:simile_follow_request_banner_enabled` | SIMILE_FOLLOW_REQUEST_BANNER_ENABLED |
| `oculus_shared_social:simile_friend2follower_enabled` | SIMILE_FRIEND2FOLLOWER_ENABLED |
| `oculus_shared_social:simile_social_blocking_upsell` | SIMILE_SOCIAL_UPSELL_ENABLED |
| `arvr_social_identity:simile_vr_follow_search` | SIMILE_VR_FOLLOW_SEARCH |
| `oculus_systemux:oc_assistant_device_dynamic_settings_service_pull` | SETTINGS_ASSISTANT_SERVICE_LINK |
| `oculus_systemux:oc_assistant_device_dynamic_settings_legacy` | SETTINGS_ASSISTANT_LEGACY_SUPPORT |
| `oculus_systemux:oculus_mobile_settings_app_library_section` | SETTINGS_APP_LIBRARY_SECTION |
| `oculus_systemux:oculus_mobile_boost_your_height` | SETTINGS_BOOST_YOUR_HEIGHT |
| `oculus_systemux:oculus_settings_connected_services_section` | SETTINGS_CONNECTED_SERVICES_SECTION |
| `oculus_systemux:oculus_settings_discord_connection_section_item` | SETTINGS_DISCORD_CONNECTION_SECTION_ITEM |
| `oculus_systemux:oculus_mobile_double_tap_hand_autotransition` | SETTINGS_DOUBLE_TAP_HAND_AUTOTRANSITION |
| `oculus_systemux:oculus_ax_setting_controller_settings_calibration` | SETTINGS_CONTROLLER_CALIBRATION |
| `oculus_systemux:oculus_ax_setting_controller_settings_up_angle` | SETTINGS_CONTROLLER_CALIBRATION_UP_ANGLE |
| `oculus_systemux:oculus_mobile_settings_use_test_environments` | SETTINGS_ENVIRONMENT_TYPE_SELECTOR |
| `oculus_systemux:oculus_settings_help_center` | SETTINGS_HELP |
| `oculus_systemux:settings_log_dump_v2` | SETTINGS_LOG_V2 |
| `oculus_systemux:oc_privacy_settings_privacy_shortcuts` | SETTINGS_PRIVACY_SHORTCUTS |
| `oculus_systemux:oculus_mobile_settings_ptc_enrollment` | SETTINGS_PTC_ENROLLMENT_ENABLED |
| `oculus_systemux:oculus_mobile_settings_is_ptc_shown` | SETTINGS_PTC_SHOWN |
| `oculus_systemux:oculus_settings_security_browser_password_manager_enabled` | SETTINGS_SECURITY_SECTION_BROWSER_PASSWORD_MANAGER |
| `oculus_systemux:settings_security_section_twilight_reauth_enabled` | SETTINGS_SECURITY_SECTION_TWILIGHT_REAUTH |
| `oculus_systemux:oculus_mobile_settings_oncall_tags` | SETTINGS_SHOW_ONCALL_TAGS |
| `oculus_systemux:oculus_mobile_swap_controller_thumbsticks` | SETTINGS_SWAP_CONTROLLER_THUMBSTICKS |
| `oculus_systemux:oc_assistant_weather_enable_wea_1zg7` | SETTINGS_TEMPERATURE_UNIT |
| `oculus_systemux:oc_arcata_privacy_settings` | SETTINGS_ARCATA_PRIVACY |
| `oculus_mobile_core_2022:enable_sharing_panel_education_tooltip` | SHARING_PANEL_EDUCATION_TOOLTIP |
| `oculus_systemux:system_copresence_library_store_link_uri` | SYSTEM_COPRESENCE_LIBRARY_STORE_LINK_URI |
| `oculus_shared_social:oculus_untested_app_build_internal_only` | UNTESTED_APP_BUILD_INTERNAL_ONLY |
| `arvr_social_identity:vr_allow_follow_requests_to_follow_back` | VR_ALLOW_FOLLOW_REQUESTS_TO_FOLLOW_BACK |
| `arvr_social_identity:vr_profile_follow_request_entry_point_enabled` | VR_FOLLOW_REQUEST_ENTRY_POINT_ENABLED |
| `arvr_social_identity:vr_follower_perform_optimistic_updates` | VR_FOLLOWER_PERFORM_OPTIMISTIC_UPDATES |
| `arvr_social_identity:vr_profile_mutual_context_follow_request` | VR_PROFILE_MUTUAL_CONTEXT_FOLLOW_REQUEST |
| `oculus_mobile_core_2022:vr_auto_sync_nux_option` | VR_AUTO_SYNC_NUX_OPTION |
| `oculus_shared_social:vr_groups_m2_client` | VR_GROUPS_M2 |
| `oculus_mobile_core_2022:enable_file_preview_back_to_share_panel` | FILE_PREVIEW_BACK_TO_SHARE_PANEL |
| `oculus_systemux:system_copresence_library_store_link_enabled` | SYSTEM_COPRESENCE_LIBRARY_STORE_LINK_ENABLED |
| `oculus_sysux_social:oculus_vrshell_anytimeui_inviteroster_icons` | OCULUS_AUI_ROSTER_ICONS |
| `oculus_shared_social:system_copresence_version_gates` | SYSTEM_COPRESENCE_VERSION_GATE |
| `oculus_systemux:oc_timeedit` | TIME_EDIT |
| `oculus_systemux:oculus_toast_notification_ui_revamp` | TOAST_NOTIFICATION_UI_REVAMP |
| `oculus_systemux:quest_expanded_toast_buttons` | EXPANDED_TOAST_BUTTONS |
| `oculus_shared_systemshell:oculus_vrshell_tracked_keyboard_show_unavailable` | TRACKED_KEYBOARD_SHOW_UNAVAILABLE |
| `oculus_systemux:oculus_show_far_field_profile` | VIEW_FULL_PROFILE_ENABLED |
| `oculus_shared_social:vr_travel_invites_v2_enabled` | VR_TRAVEL_INVITES_V2_ENABLED |
| `oculus_systemux:vrs_rewind_enabled` | VRS_REWIND_ENABLED |
| `oculus_shared_social:messaging_notif_badge_data_source` | MESSAGING_NOTIF_BADGE_DATA_SOURCE |
| `oculus_shared_social:numeric_badge_for_unread_messages` | NUMERIC_BADGE_FOR_UNREAD_MESSAGES |
| `nt_event_sampling_rates:oculus_library_tile_visibility` | NT_EVENT_SAMPLING_RATES |
| `oculus_mobile_system_utilities:oculus_systemux_fileviewer_use_immersive_player` | USE_IMMERSIVE_MEDIA_PLAYER |
| `oculus_mobile_core_2022:enable_sharing_panel_sync` | ENABLE_SHARING_PANEL_SYNC |
| `vr_youth_platform:break_time_feature_enabled` | BREAK_TIMER_FEATURE_ENABLED |
