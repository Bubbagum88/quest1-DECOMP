package com.oculus.common.settings;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.common.assistant.AssistantSettingId;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.quicksettings.QuickSettingsViewModel;
import com.oculus.panelapp.settings.sections.accounts.AccountsDialogHelper;
import java.util.Collections;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum SettingsItemMetaData {
    HIGH_120HZ_REFRESH_RATE("120hz-refresh-rate", AssistantSettingId.REFRESH_RATE, com.oculus.panelapp.settings.R.string.settings_120hz_refresh_rate_item_title, com.oculus.panelapp.settings.R.string.settings_120hz_refresh_rate_item_subtitle, SettingsSectionNames.DISPLAY, "vrshell"),
    SYSTEM_NIGHT_SHIFT("night_shift", AssistantSettingId.NIGHT_SHIFT, com.oculus.panelapp.settings.R.string.settings_nightshift_tooltip, com.oculus.panelapp.settings.R.string.settings_night_display_subtitle, SettingsSectionNames.DISPLAY, "vrshell"),
    SYSTEM_DISPLAY_WARMTH("night_shift_temperature", AssistantSettingId.DISPLAY_WARMTH, com.oculus.panelapp.settings.R.string.settings_night_display_intensity_item_title, SettingsSectionNames.DISPLAY, "vrshell"),
    SYSTEM_VIDEO_CAPTURE_INDICATOR("video_capture_indicator", AssistantSettingId.VIDEO_CAPTURE_INDICATOR, com.oculus.panelapp.settings.R.string.settings_capture_indicator_item_title, com.oculus.panelapp.settings.R.string.settings_capture_indicator_item_subtitle, SettingsSectionNames.CAPTURE, "oculus_sysux_comms_and_control"),
    SYSTEM_FIT_ADJUSTMENT_HEADER("fit_adjustment_header", AssistantSettingId.ENABLE_FIT_ADJUSTMENT, com.oculus.panelapp.settings.R.string.settings_headset_fit_adjustment_heading_title, SettingsSectionNames.DISPLAY, "oculus_guardian"),
    SYSTEM_ENABLE_FIT_ADJUSTMENT("enable_fit_adjustment", AssistantSettingId.ENABLE_FIT_ADJUSTMENT, com.oculus.panelapp.settings.R.string.settings_enable_fit_adjustment_toggle_title, com.oculus.panelapp.settings.R.string.settings_enable_fit_adjustment_toggle_subtitle, SettingsSectionNames.DISPLAY, "oculus_guardian"),
    SYSTEM_START_FIT_ADJUSTMENT("start_fit_adjustment", AssistantSettingId.START_FIT_ADJUSTMENT, com.oculus.panelapp.settings.R.string.settings_start_fit_adjustment_button_title, com.oculus.panelapp.settings.R.string.settings_start_fit_adjustment_button_subtitle, SettingsSectionNames.DISPLAY, "oculus_guardian"),
    SYSTEM_VIDEO_CAPTURE_EYE_SELECTION("video_capture_eye_selection", AssistantSettingId.VIDEO_CAPTURE_EYE_SELECTION, com.oculus.panelapp.settings.R.string.settings_capture_eye_selection_title, com.oculus.panelapp.settings.R.string.settings_capture_eye_selection_subtitle, SettingsSectionNames.CAPTURE, "vr_camera_platform"),
    SYSTEM_VIDEO_CAPTURE_RESET_EXPERIMENTAL_SETTINGS("video_capture_reset_experimental_to_default", AssistantSettingId.VIDEO_CAPTURE_RESET_EXPERIMENTAL_SETTINGS, com.oculus.panelapp.settings.R.string.settings_capture_experimental_section_reset_title, com.oculus.panelapp.settings.R.string.settings_capture_experimental_section_reset_subtitle, SettingsSectionNames.CAPTURE, "vr_camera_platform"),
    SYSTEM_VIDEO_CAPTURE_IMAGE_STABILIZATION("video_capture_image_stabilization", AssistantSettingId.VIDEO_CAPTURE_IMAGE_STABILIZATION, com.oculus.panelapp.settings.R.string.settings_capture_image_stabilization_title, com.oculus.panelapp.settings.R.string.settings_capture_image_stabilization_subtitle, SettingsSectionNames.CAPTURE, "vr_camera_platform"),
    SYSTEM_VIDEO_CAPTURE_RESOLUTION("video_capture_resolution", AssistantSettingId.VIDEO_CAPTURE_RESOLUTION, com.oculus.panelapp.settings.R.string.settings_capture_video_resolution_title, com.oculus.panelapp.settings.R.string.settings_capture_video_resolution_subtitle, SettingsSectionNames.CAPTURE, "vr_camera_platform"),
    SYSTEM_VIDEO_FRAME_RATE("video_capture_frame_rate", AssistantSettingId.VIDEO_CAPTURE_FRAME_RATE, com.oculus.panelapp.settings.R.string.settings_capture_video_frame_rate_title, com.oculus.panelapp.settings.R.string.settings_capture_video_frame_rate_subtitle, SettingsSectionNames.CAPTURE, "vr_camera_platform"),
    SYSTEM_VIDEO_CAPTURE_BITRATE("video_capture_bitrate", AssistantSettingId.VIDEO_CAPTURE_BITRATE, com.oculus.panelapp.settings.R.string.settings_capture_video_bitrate_title, com.oculus.panelapp.settings.R.string.settings_capture_video_bitrate_subtitle, SettingsSectionNames.CAPTURE, "vr_camera_platform"),
    SYSTEM_AUTO_SYNC_MEDIA_TO_TW("auto_sync_media_to_tw", AssistantSettingId.AUTO_SYNC_MEDIA_TO_TW, com.oculus.panelapp.settings.R.string.sync_media_to_tw_item_title, com.oculus.panelapp.settings.R.string.sync_media_to_tw_item_subtitle, SettingsSectionNames.CAPTURE, "vr_camera_platform"),
    LANGUAGE_REGION_TIME_ZONE("time_zone", AssistantSettingId.TIME_ZONE, com.oculus.panelapp.settings.R.string.settings_time_zone_item_title, SettingsSectionNames.LANGUAGE_AND_REGION, "oculus_sysux_comms_and_control"),
    LANGUAGE_REGION_LANGUAGE("language", AssistantSettingId.LANGUAGE, com.oculus.panelapp.settings.R.string.settings_language_item_title, SettingsSectionNames.LANGUAGE_AND_REGION, "oculus_sysux_comms_and_control"),
    LANGUAGE_REGION_TEMPERATURE_UNIT("temperature_unit", AssistantSettingId.TEMPERATURE_UNIT, com.oculus.panelapp.settings.R.string.settings_temperature_unit_title, SettingsSectionNames.LANGUAGE_AND_REGION, "oculus_sysux_comms_and_control"),
    LANGUAGE_REGION_AUTO_TIME("auto_time", AssistantSettingId.AUTO_TIME, com.oculus.panelapp.settings.R.string.settings_auto_time_title, SettingsSectionNames.LANGUAGE_AND_REGION, "oculus_sysux_comms_and_control"),
    LANGUAGE_REGION_AUTO_TIME_ZONE("auto_time_zone", AssistantSettingId.AUTO_TIME_ZONE, com.oculus.panelapp.settings.R.string.settings_auto_time_zone_title, SettingsSectionNames.LANGUAGE_AND_REGION, "oculus_sysux_comms_and_control"),
    LANGUAGE_REGION_24_HOUR_FORMAT("24_hour_format", AssistantSettingId.TIME_HOUR_FORMAT, com.oculus.panelapp.settings.R.string.settings_24_hour_format_title, SettingsSectionNames.LANGUAGE_AND_REGION, "oculus_sysux_comms_and_control"),
    SOUND_DO_NOT_DISTURB("sound_do_not_disturb", AssistantSettingId.DO_NOT_DISTURB, com.oculus.panelapp.settings.R.string.settings_do_not_disturb_title, com.oculus.panelapp.settings.R.string.settings_do_not_disturb_subtitle, SettingsSectionNames.SOUND, "oculus_sysux_comms_and_control"),
    SOUND_NOTIFICATION_SOUND("new_notifications_sound", AssistantSettingId.NOTIFICATION_SOUND, com.oculus.panelapp.settings.R.string.settings_new_notifications_title, com.oculus.panelapp.settings.R.string.settings_new_notifications_subtitle, SettingsSectionNames.SOUND, "oculus_sysux_comms_and_control"),
    SOUND_MUTE_MICROPHONE("microphone", AssistantSettingId.MUTE_MICROPHONE, com.oculus.panelapp.settings.R.string.settings_microphone_item_title, SettingsSectionNames.SOUND, "oculus_sysux_comms_and_control"),
    ABOUT_MAC_ADDRESS("about_mac_address", AssistantSettingId.MAC_ADDRESS, com.oculus.panelapp.settings.R.string.settings_about_section_mac_address_title, SettingsSectionNames.SYSTEM_ABOUT, "oculus_sysux_comms_and_control"),
    ABOUT_TERMS_OF_SERVICE("about_terms_of_service", AssistantSettingId.TERMS_OF_SERVICE, com.oculus.panelapp.settings.R.string.settings_about_section_terms_of_service_title, com.oculus.panelapp.settings.R.string.settings_about_section_terms_of_service_uri, SettingsSectionNames.SYSTEM_ABOUT, "oculus_sysux_comms_and_control"),
    ABOUT_PRIVACY_POLICY("about_privacy_policy", AssistantSettingId.PRIVACY_POLICY, com.oculus.panelapp.settings.R.string.settings_about_section_privacy_policy_title, com.oculus.panelapp.settings.R.string.settings_about_section_privacy_policy_uri, SettingsSectionNames.SYSTEM_ABOUT, "oculus_sysux_comms_and_control"),
    ABOUT_HEALTH_AND_SAFETY("about_health_and_safety_video", AssistantSettingId.HEALTH_AND_SAFETY, com.oculus.panelapp.settings.R.string.settings_about_section_healthy_and_safety_title, SettingsSectionNames.SYSTEM_ABOUT, "oculus_sysux_comms_and_control"),
    ABOUT_PAIRING_CODE("pairing_code", AssistantSettingId.PAIRING_CODE, com.oculus.panelapp.settings.R.string.settings_about_section_pairing_code_title, SettingsSectionNames.SYSTEM_ABOUT, "oculus_sysux_comms_and_control"),
    ABOUT_MANAGED_DEVICE_INFO("about_managed_device_info", AssistantSettingId.MANAGED_DEVICE_INFO, com.oculus.panelapp.settings.R.string.settings_about_section_managed_device_info_title, SettingsSectionNames.SYSTEM_ABOUT, "xros_enterprise"),
    BLUETOOTH_PAIRING("bluetooth_pairing", AssistantSettingId.BLUETOOTH_PAIRING, com.oculus.panelapp.settings.R.string.settings_bluetooth_pairing_title, com.oculus.panelapp.settings.R.string.settings_bluetooth_pairing_subtitle, SettingsSectionNames.BLUETOOTH, "vr_shell_input"),
    PHYSICAL_KEYBOARD_SETTINGS("settings_physical_keyboard", AssistantSettingId.NULL, com.oculus.panelapp.settings.R.string.settings_physical_keyboard_title, SettingsSectionNames.TRACKED_KEYBOARD, "vr_shell_input"),
    TRACKED_KEYBOARD_LOCAL_ENABLED_IN_HOME("local_keyboard_enabled_in_home", AssistantSettingId.NULL, com.oculus.panelapp.settings.R.string.settings_tracked_keyboard_enabled_in_home_title, SettingsSectionNames.TRACKED_KEYBOARD, "vr_shell_input"),
    TRACKED_KEYBOARD_LOCAL_MODEL_SELECT("select_local_keyboard", AssistantSettingId.NULL, com.oculus.panelapp.settings.R.string.settings_tracked_keyboard_select_bluetooth_title, com.oculus.panelapp.settings.R.string.settings_tracked_keyboard_select_bluetooth_subtitle, SettingsSectionNames.TRACKED_KEYBOARD, "vr_shell_input"),
    TRACKED_KEYBOARD_LOCAL_MODEL_SELECTED("selected_local_keyboard", AssistantSettingId.NULL, com.oculus.panelapp.settings.R.string.settings_tracked_keyboard_select_bluetooth_title, SettingsSectionNames.TRACKED_KEYBOARD, "vr_shell_input"),
    TRACKED_KEYBOARD_REMOTE_MODEL_SELECT("select_remote_keyboard", AssistantSettingId.NULL, com.oculus.panelapp.settings.R.string.settings_tracked_keyboard_select_remote_title, com.oculus.panelapp.settings.R.string.settings_tracked_keyboard_select_remote_subtitle, SettingsSectionNames.TRACKED_KEYBOARD, "vr_shell_input"),
    TRACKED_KEYBOARD_REMOTE_MODEL_SELECTED("selected_remote_keyboard", AssistantSettingId.NULL, com.oculus.panelapp.settings.R.string.settings_tracked_keyboard_select_remote_title, SettingsSectionNames.TRACKED_KEYBOARD, "vr_shell_input"),
    TRACKED_KEYBOARD_MANAGE_SAVED("manage_saved_keyboards", AssistantSettingId.NULL, com.oculus.panelapp.settings.R.string.settings_manage_saved_keyboards_item_title, SettingsSectionNames.TRACKED_KEYBOARD, "vr_shell_input"),
    TRACKED_KEYBOARD_SUPPORTED_KEYBOARDS("supported_keyboards", AssistantSettingId.NULL, com.oculus.panelapp.settings.R.string.settings_supported_keyboards_item_title, SettingsSectionNames.TRACKED_KEYBOARD, "vr_shell_input"),
    TRACKED_KEYBOARD_INSTALLED_KEYBOARD("installed_keyboard", AssistantSettingId.NULL, com.oculus.panelapp.settings.R.string.settings_manage_saved_keyboards_item_title, SettingsSectionNames.TRACKED_KEYBOARD_MANAGE_SAVED, "vr_shell_input"),
    HANDS_SWAP_HANDEDNESS("hands_swap_system_button_handedness", AssistantSettingId.SWAP_HANDEDNESS, com.oculus.panelapp.settings.R.string.settings_button_handedness_item_title, com.oculus.panelapp.settings.R.string.settings_button_handedness_hands_item_subtitle, SettingsSectionNames.HANDS, "oculus_sysux_comms_and_control"),
    HANDS_HAND_TRACKING("hands_hand_tracking", AssistantSettingId.HAND_TRACKING, com.oculus.panelapp.settings.R.string.settings_hand_tracking_item_title, com.oculus.panelapp.settings.R.string.settings_hand_tracking_item_subtitle_with_link, SettingsSectionNames.HANDS, "oculus_sysux_comms_and_control"),
    HANDS_AUTO_TRANSITION("hands_hand_tracking_autotransition", AssistantSettingId.AUTO_TRANSITION, com.oculus.panelapp.settings.R.string.settings_autotransition_item_title, com.oculus.panelapp.settings.R.string.settings_autotransition_item_subtitle, SettingsSectionNames.HANDS, "oculus_sysux_comms_and_control"),
    HANDS_AUTO_TRANSITION_USER_PREFERENCE("hands_hand_tracking_autotransition_user_preference", AssistantSettingId.AUTO_TRANSITION_SENSITIVITY, com.oculus.panelapp.settings.R.string.settings_autotransition_user_preference_title, com.oculus.panelapp.settings.R.string.settings_autotransition_user_preference_subtitle, SettingsSectionNames.HANDS, "oculus_sysux_comms_and_control"),
    HANDS_CONTROLLER_EMULATION_USER_PREFERENCE("hands_hand_controller_emulation_user_preference", AssistantSettingId.HAND_CONTROLLER_EMULATION, com.oculus.panelapp.settings.R.string.settings_hand_controller_emulation_title, com.oculus.panelapp.settings.R.string.settings_hand_controller_emulation_subtitle, SettingsSectionNames.HANDS, "oculus_sysux_comms_and_control"),
    HANDS_DOUBLE_TAP_TRANSITION("hands_double_tap_transition_user_preference", AssistantSettingId.ENABLE_DOUBLE_TAP_CONTROLLERS_TO_GET_HANDS, com.oculus.panelapp.settings.R.string.settings_hand_double_tap_transition_title, com.oculus.panelapp.settings.R.string.settings_hand_double_tap_transition_subtitle, SettingsSectionNames.HANDS, "oculus_sysux_comms_and_contro"),
    CONTROLLERS_REMAP_KEYS("controllers_key_remap", AssistantSettingId.CONTROLLERS_KEY_REMAP, com.oculus.panelapp.settings.R.string.settings_key_mapping_item_title, com.oculus.panelapp.settings.R.string.settings_key_mapping_item_subtitle, SettingsSectionNames.CONTROLLER, "oculus_sysux_comms_and_control"),
    CONTROLLERS_SWAP_HANDEDNESS("controllers_swap_system_button_handedness", AssistantSettingId.SWAP_HANDEDNESS, com.oculus.panelapp.settings.R.string.settings_button_handedness_item_title, com.oculus.panelapp.settings.R.string.settings_button_handedness_hands_item_subtitle, SettingsSectionNames.CONTROLLER, "oculus_sysux_comms_and_control"),
    CONTROLLERS_SWAP_THUMBSTICKS("controllers_swap_thumbsticks", AssistantSettingId.SWAP_THUMBSTICKS, com.oculus.panelapp.settings.R.string.settings_swap_thumbsticks_item_title, com.oculus.panelapp.settings.R.string.settings_swap_thumbsticks_item_subtitle, SettingsSectionNames.CONTROLLER, "oculus_sysux_comms_and_control"),
    CONTROLLERS_LONG_PRESS("controllers_oculus_button_long_press", AssistantSettingId.LONG_PRESS, com.oculus.panelapp.settings.R.string.settings_long_press_item_title, com.oculus.panelapp.settings.R.string.settings_long_press_item_subtitle, SettingsSectionNames.CONTROLLER, "oculus_sysux_comms_and_control"),
    CONTROLLERS_VIBRATION_INTENSITY("controllers_input_haptics_amplitude", AssistantSettingId.VIBRATION_INTENSITY, com.oculus.panelapp.settings.R.string.settings_haptics_item_title, SettingsSectionNames.CONTROLLER, "oculus_sysux_comms_and_control"),
    CONTROLLERS_FAST_MOVEMENT("controllers_oculus_button_fast_movement", AssistantSettingId.FAST_MOVEMENT, com.oculus.panelapp.settings.R.string.settings_fast_movement_item_title, com.oculus.panelapp.settings.R.string.settings_fast_movement_item_subtitle, SettingsSectionNames.CONTROLLER, "oculus_sysux_comms_and_control"),
    CONTROLLERS_CALIBRATE_THUMBSTICKS("controllers_controller_calibration", AssistantSettingId.THUMBSTICKS, com.oculus.panelapp.settings.R.string.settings_controllers_controller_calibration_title, com.oculus.panelapp.settings.R.string.settings_controllers_controller_calibration_subtitle, SettingsSectionNames.CONTROLLER, "oculus_sysux_comms_and_control"),
    CONTROLLERS_CALIBRATE_FORWARD_DIRECTION("controllers_controller_calibration_forward_direction", AssistantSettingId.FORWARD_DIRECTION, com.oculus.panelapp.settings.R.string.settings_controllers_controller_calibration_forward_direction_title, com.oculus.panelapp.settings.R.string.settings_controllers_controller_calibration_forward_direction_subtitle, SettingsSectionNames.CONTROLLER, "oculus_sysux_comms_and_control"),
    ENVIRONMENT_TYPE_SELECTOR("environment_type_selector", AssistantSettingId.ENVIRONMENT_TYPE, com.oculus.panelapp.settings.R.string.settings_environment_type_selector_title, SettingsSectionNames.VIRTUAL_ENVIRONMENT, "oculus_sysux_comms_and_control"),
    ENVIRONMENT_LOCATION_SELECTOR("environment_location_selector", AssistantSettingId.ENVIRONMENT_LOCATION, com.oculus.panelapp.settings.R.string.settings_grid_tile_customize_location_title, com.oculus.panelapp.settings.R.string.settings_grid_tile_customize_location_subtitle, SettingsSectionNames.VIRTUAL_ENVIRONMENT_CUSTOMIZATION, "oculus_sysux_comms_and_control"),
    ENVIRONMENT_FURNITURE_SELECTOR("environment_furniture_selector", AssistantSettingId.ENVIRONMENT_FURNITURE, com.oculus.panelapp.settings.R.string.settings_grid_tile_customize_furniture_title, com.oculus.panelapp.settings.R.string.settings_grid_tile_customize_furniture_subtitle, SettingsSectionNames.VIRTUAL_ENVIRONMENT_CUSTOMIZATION, "vr_fitness"),
    THEME_OPTION("display_theme", AssistantSettingId.THEME_OPTION, com.oculus.panelapp.settings.R.string.settings_display_theme_item_title, com.oculus.panelapp.settings.R.string.settings_display_theme_item_subtitle, SettingsSectionNames.DISPLAY_THEME, "vrpf_ui"),
    TEXT_FONT_SIZE("font_size", AssistantSettingId.TEXT_FONT_SIZE, com.oculus.panelapp.settings.R.string.settings_font_size_item_title, com.oculus.panelapp.settings.R.string.settings_font_size_item_subtitle, SettingsSectionNames.TEXT_PERSONALIZATION, "vrpf_ui"),
    LIBRARY_FILTER_RESET("library_filter_reset", AssistantSettingId.LIBRARY_SETTINGS_RESET, com.oculus.panelapp.settings.R.string.settings_library_filter_reset, SettingsSectionNames.LIBRARY_FILTER_PERSONALIZATION, "oculus_sysux_navigation"),
    LIBRARY_FILTER_SORT_HEADER("library_filter_sort_header", AssistantSettingId.LIBRARY_SETTINGS_RESET, com.oculus.panelapp.settings.R.string.settings_library_filter_sort_header, SettingsSectionNames.LIBRARY_FILTER_PERSONALIZATION, "oculus_sysux_navigation"),
    LIBRARY_FILTER_DEFAULT("library_filter_default", AssistantSettingId.LIBRARY_SETTINGS_FILTER, com.oculus.panelapp.settings.R.string.settings_default_library_filter_item_title, SettingsSectionNames.LIBRARY_FILTER_PERSONALIZATION, "oculus_sysux_navigation"),
    LIBRARY_SORTER_DEFAULT("library_sorter_default", AssistantSettingId.LIBRARY_SETTINGS_SORT, com.oculus.panelapp.settings.R.string.settings_default_library_sort_item_title, SettingsSectionNames.LIBRARY_FILTER_PERSONALIZATION, "oculus_sysux_navigation"),
    VOICE_COMMAND_IN_APP("in_app_voice_commands", AssistantSettingId.IN_APP_VOICE_COMMANDS, com.oculus.panelapp.settings.R.string.settings_assistant_in_app_voice_title, com.oculus.panelapp.settings.R.string.settings_assistant_in_app_voice_subtitle, SettingsSectionNames.VOICE_COMMANDS, "assistant_distributed_org_health_initiative"),
    VOICE_COMMAND_AUTO_MUTE_MICROPHONE("auto_mute_microphone", AssistantSettingId.AUTO_MUTE_MICROPHONE, com.oculus.panelapp.settings.R.string.settings_assistant_auto_mute_microphone_title, com.oculus.panelapp.settings.R.string.settings_assistant_auto_mute_microphone_subtitle, SettingsSectionNames.VOICE_COMMANDS, "assistant_distributed_org_health_initiative"),
    VOICE_COMMAND_DESK_MODE("desk_mode", AssistantSettingId.DESK_MODE, com.oculus.panelapp.settings.R.string.settings_assistant_desk_mode_title, com.oculus.panelapp.settings.R.string.settings_assistant_desk_mode_subtitle, SettingsSectionNames.VOICE_COMMANDS, "assistant_distributed_org_health_initiative"),
    VOICE_COMMAND_VOICE_SELECTION("assistant_voice_selection", AssistantSettingId.VOICE_SELECTION, com.oculus.panelapp.settings.R.string.settings_assistant_edit_tts_title, com.oculus.panelapp.settings.R.string.settings_assistant_edit_tts_subtitle, SettingsSectionNames.VOICE_COMMANDS, "assistant_distributed_org_health_initiative"),
    VOICE_COMMAND_AUDIO_RESPONSES_FROM_ASSISTANT("audio_responses_from_assistant", AssistantSettingId.AUDIO_RESPONSES_FROM_ASSISTANT, com.oculus.panelapp.settings.R.string.settings_assistant_audio_responses_title, com.oculus.panelapp.settings.R.string.settings_assistant_audio_responses_subtitle, SettingsSectionNames.VOICE_COMMANDS, "assistant_distributed_org_health_initiative"),
    VOICE_COMMAND_ASSISTANT_OUTPUT_CAPTIONS("assistant_output_captions", AssistantSettingId.ASSISTANT_OUTPUT_CAPTIONS, com.oculus.panelapp.settings.R.string.settings_assistant_output_captions_title, com.oculus.panelapp.settings.R.string.settings_assistant_output_captions_subtitle, SettingsSectionNames.VOICE_COMMANDS, "assistant_distributed_org_health_initiative"),
    VOICE_COMMAND_USER_TRANSCRIPTION("user_transcription", AssistantSettingId.USER_TRANSCRIPTION, com.oculus.panelapp.settings.R.string.settings_assistant_user_transcription_title, com.oculus.panelapp.settings.R.string.settings_assistant_user_transcription_subtitle, SettingsSectionNames.VOICE_COMMANDS, "assistant_distributed_org_health_initiative"),
    VOICE_COMMAND_CONTROLLER_SHORTCUT("doublepress_assistant", AssistantSettingId.CONTROLLER_SHORTCUT, com.oculus.panelapp.settings.R.string.settings_assistant_controller_title, com.oculus.panelapp.settings.R.string.settings_assistant_controller_subtitle, SettingsSectionNames.VOICE_COMMANDS, "assistant_distributed_org_health_initiative"),
    VOICE_COMMAND_ACTIVITIES("voice_commands_activity", AssistantSettingId.VOICE_ACTIVITY, com.oculus.panelapp.settings.R.string.settings_voice_activity_section_title, com.oculus.panelapp.settings.R.string.settings_voice_activity_section_subtitle, SettingsSectionNames.VOICE_COMMANDS, "assistant_distributed_org_health_initiative"),
    VOICE_COMMAND_VOICE_INTERACTION_STORAGE("voice_interaction_storage", AssistantSettingId.VOICE_INTERACTION_STORAGE, com.oculus.panelapp.settings.R.string.settings_assistant_store_interactions_title, com.oculus.panelapp.settings.R.string.settings_assistant_store_interactions_subtitle, SettingsSectionNames.VOICE_COMMANDS, "assistant_distributed_org_health_initiative"),
    VOICE_COMMAND_VOICE_COMMAND_STORAGE("voice_storage", AssistantSettingId.VOICE_COMMAND_STORAGE, com.oculus.panelapp.settings.R.string.settings_voice_storage_section_title, com.oculus.panelapp.settings.R.string.settings_voice_storage_section_subtitle, SettingsSectionNames.VOICE_COMMANDS, "assistant_distributed_org_health_initiative"),
    VOICE_COMMAND_WAKEWORD_ENABLED("voice_commands_ww_enabled", AssistantSettingId.WAKEWORD, com.oculus.panelapp.settings.R.string.settings_voice_assistant_item_title, com.oculus.panelapp.settings.R.string.settings_voice_assistant_item_no_reboot_subtitle, SettingsSectionNames.VOICE_COMMANDS, "assistant_distributed_org_health_initiative"),
    VOICE_ACTIVITY_RECORDINGS(AssistantSettingId.VOICE_ACTIVITY_RECORDINGS),
    VOICE_TRANSCRIPTS_STORAGE("voice_transcripts_storage", AssistantSettingId.VOICE_TRANSCRIPTS_STORAGE, com.oculus.panelapp.settings.R.string.settings_assistant_store_transcripts_title, com.oculus.panelapp.settings.R.string.settings_assistant_store_transcripts_subtitle, SettingsSectionNames.ASSISTANT_VOICE_STORAGE, "assistant_distributed_org_health_initiative"),
    VOICE_RECORDINGS_STORAGE("voice_recordings_storage", AssistantSettingId.VOICE_RECORDINGS_STORAGE, com.oculus.panelapp.settings.R.string.settings_assistant_store_recordings_title, com.oculus.panelapp.settings.R.string.settings_assistant_store_recordings_subtitle, SettingsSectionNames.ASSISTANT_VOICE_STORAGE, "assistant_distributed_org_health_initiative"),
    LEARN_MORE_ABOUT_VOICE_STORAGE("learn_more_about_voice_storage", AssistantSettingId.NULL, com.oculus.panelapp.settings.R.string.settings_learn_more_about_voice_storage_title, SettingsSectionNames.ASSISTANT_VOICE_STORAGE, "assistant_distributed_org_health_initiative"),
    MOUSE_TRACKING_SPEED("exp_mouse_sensitivity_slider_item", AssistantSettingId.MOUSE_TRACKING_SPEED, com.oculus.panelapp.settings.R.string.settings_mouse_sensitivity_item_title, com.oculus.panelapp.settings.R.string.settings_mouse_sensitivity_item_subtitle, SettingsSectionNames.BLUETOOTH_MOUSE, "vr_shell_input"),
    MOUSE_SCROLL_SPEED("exp_mouse_scroll_speed_slider_item", AssistantSettingId.NULL, com.oculus.panelapp.settings.R.string.settings_mouse_scroll_speed_item_title, com.oculus.panelapp.settings.R.string.settings_mouse_scroll_speed_item_subtitle, SettingsSectionNames.BLUETOOTH_MOUSE, "vr_shell_input"),
    MOUSE_INVERT_SCROLL("exp_mouse_invert_scroll_toggle", AssistantSettingId.NULL, com.oculus.panelapp.settings.R.string.settings_mouse_invert_scroll_item_title, SettingsSectionNames.BLUETOOTH_MOUSE, "vr_shell_input"),
    MOUSE_SWAP_PRIMARY_BTN("exp_mouse_swap_primary_btn", AssistantSettingId.NULL, com.oculus.panelapp.settings.R.string.settings_mouse_swap_primary_button_title, SettingsSectionNames.BLUETOOTH_MOUSE, "vr_shell_input"),
    MOUSE_CURSOR_SCALE("exp_mouse_cursor_scale", AssistantSettingId.NULL, com.oculus.panelapp.settings.R.string.settings_mouse_cursor_scale, SettingsSectionNames.BLUETOOTH_MOUSE, "vr_shell_input"),
    NO_NOT_DISTURB_DO_NOT_DISTURB("do_not_disturb", AssistantSettingId.DO_NOT_DISTURB, com.oculus.panelapp.settings.R.string.settings_do_not_disturb_title, com.oculus.panelapp.settings.R.string.settings_do_not_disturb_subtitle, SettingsSectionNames.DO_NOT_DISTURB, "oculus_sysux_comms_and_control"),
    IMMERSIVE_DO_NOT_DISTURB("immersive_do_not_disturb", AssistantSettingId.IMMERSIVE_DO_NOT_DISTURB, com.oculus.panelapp.settings.R.string.settings_immersive_do_not_disturb_title, com.oculus.panelapp.settings.R.string.settings_immersive_do_not_disturb_subtitle, SettingsSectionNames.DO_NOT_DISTURB, "oculus_notifications"),
    CAPTIONING("accessibility_captioning_enabled", AssistantSettingId.CAPTIONING, com.oculus.panelapp.settings.R.string.settings_closed_captions_option_title, com.oculus.panelapp.settings.R.string.settings_closed_captions_option_subtitle, SettingsSectionNames.CLOSED_CAPTIONS, "vrpf_accessibility"),
    CAPTION_TEXT_SIZE("caption_text_size", AssistantSettingId.CAPTION_TEXT_SIZE, com.oculus.panelapp.settings.R.string.settings_closed_captions_text_size_title, SettingsSectionNames.CLOSED_CAPTIONS, "vrpf_accessibility"),
    CAPTION_TEXT_COLOR("caption_text_color", AssistantSettingId.CAPTION_TEXT_COLOR, com.oculus.panelapp.settings.R.string.settings_closed_captions_text_color_title, SettingsSectionNames.CLOSED_CAPTIONS, "vrpf_accessibility"),
    CAPTION_TEXT_BACKGROUND_COLOR("caption_text_background_color", AssistantSettingId.CAPTION_TEXT_BACKGROUND_COLOR, com.oculus.panelapp.settings.R.string.settings_closed_captions_bg_color_title, SettingsSectionNames.CLOSED_CAPTIONS, "vrpf_accessibility"),
    WINDOW_COLOR("window_color", AssistantSettingId.WINDOW_COLOR, com.oculus.panelapp.settings.R.string.settings_closed_captions_window_color_title, SettingsSectionNames.CLOSED_CAPTIONS, "vrpf_accessibility"),
    ONDEVICE_CAPTIONING("accessibility_captioning_ondevice_enabled", AssistantSettingId.CAPTIONING, com.oculus.panelapp.settings.R.string.settings_closed_captions_ondevice_option_title, com.oculus.panelapp.settings.R.string.settings_closed_captions_ondevice_option_subtitle, SettingsSectionNames.CLOSED_CAPTIONS, "vrpf_accessibility"),
    MOBILITY_SECTION("mobility_section", AssistantSettingId.MOBILITY, com.oculus.panelapp.settings.R.string.settings_mobility_section_title, SettingsSectionNames.MOBILITY, "vrpf_accessibility"),
    MOBILITY_VIBRATION_INTENSITY("mobility_input_haptics_amplitude", AssistantSettingId.VIBRATION_INTENSITY, com.oculus.panelapp.settings.R.string.settings_accessibility_haptics_item_title, SettingsSectionNames.MOBILITY, "vrpf_accessibility"),
    MOBILITY_SWITCH_BUTTONS("mobility_swap_system_button_handedness", AssistantSettingId.SWITCH_BUTTONS, com.oculus.panelapp.settings.R.string.settings_button_handedness_item_title, com.oculus.panelapp.settings.R.string.settings_button_handedness_hands_item_subtitle, SettingsSectionNames.MOBILITY, "vrpf_accessibility"),
    MOBILITY_BOOST_YOUR_HEIGHT("mobility_boost_your_height", AssistantSettingId.BOOST_HEIGHT, com.oculus.panelapp.settings.R.string.settings_boost_your_height_item_title, com.oculus.panelapp.settings.R.string.settings_boost_your_height_item_subtitle, SettingsSectionNames.MOBILITY, "vrpf_accessibility"),
    ACCESSIBILITY_VOICE_CONTROLLER("accessibility_voice_controller", AssistantSettingId.VOICE_CONTROLLER, com.oculus.panelapp.settings.R.string.settings_voice_controller_title, com.oculus.panelapp.settings.R.string.settings_voice_controller_subtitle, SettingsSectionNames.MOBILITY, "vrpf_accessibility"),
    ACCESSIBILITY_VOICE_CONTROLLER_CLICK_ON_DWELL("accessibility_voice_controller_click_on_dwell", AssistantSettingId.VOICE_CONTROLLER_CLICK_ON_DWELL, com.oculus.panelapp.settings.R.string.settings_voice_controller_click_on_dwell_title, SettingsSectionNames.MOBILITY, "vrpf_accessibility"),
    MOBILITY_LYING_DOWN_MODE("mobility_lying_down_mode", AssistantSettingId.LYING_DOWN_MODE, com.oculus.panelapp.settings.R.string.settings_lying_down_mode_title, com.oculus.panelapp.settings.R.string.settings_lying_down_mode_subtitle, SettingsSectionNames.MOBILITY, "vrpf_accessibility"),
    HEARING_CAPTIONING("hearing_captions_subsection", AssistantSettingId.CAPTIONING, com.oculus.panelapp.settings.R.string.settings_accessibility_captions_section_item_title, com.oculus.panelapp.settings.R.string.settings_accessibility_captions_section_item_subtitle, SettingsSectionNames.HEARING, "vrpf_accessibility"),
    ACCESSIBILITY_AUDIO_BALANCE("accessibility_audio_balance", AssistantSettingId.AUDIO_BALANCE, com.oculus.panelapp.settings.R.string.settings_audio_balance_title, SettingsSectionNames.HEARING, "vrpf_accessibility"),
    ACCESSIBILITY_MONO_AUDIO("accessibility_mono_audio", AssistantSettingId.MONO_AUDIO, com.oculus.panelapp.settings.R.string.settings_mono_audio_title, com.oculus.panelapp.settings.R.string.settings_mono_audio_subtitle, SettingsSectionNames.HEARING, "vrpf_accessibility"),
    EXPERIMENTAL_ENABLE_BACKGROUND_AUDIO_PLAYBACK("enable_background_audio_playback", AssistantSettingId.BACKGROUND_AUDIO_PLAYBACK, com.oculus.panelapp.settings.R.string.settings_enable_background_audio_playback_title, com.oculus.panelapp.settings.R.string.settings_enable_background_audio_playback_subtitle, SettingsSectionNames.EXPERIMENTAL_FEATURES, "vrpf_accessibility"),
    SYSTEM_KEYBOARD_LEARNING_OLD("keyboard_federated_learning_enabled_old", AssistantSettingId.KEYBOARD_LEARNING, com.oculus.panelapp.settings.R.string.settings_keyboard_federated_learning_title, com.oculus.panelapp.settings.R.string.settings_keyboard_federated_learning_subtitle_old, SettingsSectionNames.KEYBOARD, "vr_shell_input"),
    SYSTEM_KEYBOARD_LEARNING_NEW("keyboard_federated_learning_enabled_new", AssistantSettingId.KEYBOARD_LEARNING, com.oculus.panelapp.settings.R.string.settings_keyboard_federated_learning_title, com.oculus.panelapp.settings.R.string.settings_keyboard_federated_learning_subtitle_new, SettingsSectionNames.KEYBOARD, "vr_shell_input"),
    SYSTEM_KEYBOARD_DICTATION_LEARNING_OLD("keyboard_dictation_federated_learning_enabled_old", AssistantSettingId.KEYBOARD_DICTATION_LEARNING, com.oculus.panelapp.settings.R.string.settings_keyboard_dictation_federated_learning_title, com.oculus.panelapp.settings.R.string.settings_keyboard_dictation_federated_learning_subtitle_old, SettingsSectionNames.KEYBOARD, "vr_shell_input"),
    SYSTEM_KEYBOARD_DICTATION_LEARNING_NEW("keyboard_dictation_federated_learning_enabled_new", AssistantSettingId.KEYBOARD_DICTATION_LEARNING, com.oculus.panelapp.settings.R.string.settings_keyboard_dictation_federated_learning_title, com.oculus.panelapp.settings.R.string.settings_keyboard_dictation_federated_learning_subtitle_new, SettingsSectionNames.KEYBOARD, "vr_shell_input"),
    SYSTEM_KEYBOARD_AUTOCORRECT("keyboard_autocorrect", AssistantSettingId.AUTO_CORRECT, com.oculus.panelapp.settings.R.string.settings_keyboard_autocorrect_title, com.oculus.panelapp.settings.R.string.settings_keyboard_autocorrect_subtitle, SettingsSectionNames.KEYBOARD, "vr_shell_input"),
    HEADSET_TRACKING("guardian_tracking", AssistantSettingId.HEADSET_TRACKING, com.oculus.panelapp.settings.R.string.settings_tracking_section_item_title, com.oculus.panelapp.settings.R.string.settings_tracking_item_subtitle, SettingsSectionNames.HEADSET_TRACKING, "oculus_guardian"),
    HEADSET_TRACKING_FREQUENCY("tracking_frequency", AssistantSettingId.HEADSET_TRACKING_FREQUENCY, com.oculus.panelapp.settings.R.string.settings_tracking_frequency_item_title, com.oculus.panelapp.settings.R.string.settings_tracking_frequency_item_subtitle, SettingsSectionNames.HEADSET_TRACKING, "oculus_guardian"),
    CLOUD_BACKUP("cloud_backup", AssistantSettingId.CLOUD_BACKUP, com.oculus.panelapp.settings.R.string.settings_disable_all_backup_item_title, com.oculus.panelapp.settings.R.string.settings_disable_all_backup_item_subtitle, SettingsSectionNames.BACKUP, "oculus_sysux_comms_and_control"),
    DISABLE_ALL_BACKUP("disable_all_backup", AssistantSettingId.NULL, com.oculus.panelapp.settings.R.string.settings_disable_all_backup_item_title, com.oculus.panelapp.settings.R.string.settings_disable_all_backup_item_subtitle, SettingsSectionNames.BACKUP, "oculus_sysux_comms_and_control"),
    AIRLINK("airlink", AssistantSettingId.AIRLINK, com.oculus.panelapp.settings.R.string.settings_airlink_item_title, com.oculus.panelapp.settings.R.string.settings_airlink_item_subtitle, SettingsSectionNames.AIRLINK, "oculus_platform_sdk_core"),
    QUEST_LINK("quest_link", AssistantSettingId.QUEST_LINK, com.oculus.panelapp.settings.R.string.settings_quest_link_item_title, com.oculus.panelapp.settings.R.string.settings_quest_link_item_subtitle, SettingsSectionNames.QUEST_LINK, "oculus_platform_sdk_core"),
    LAUNCH_QUEST_LINK("launch_quest_link", AssistantSettingId.LAUNCH_QUEST_LINK, com.oculus.panelapp.settings.R.string.settings_launch_quest_link_item_title, SettingsSectionNames.QUEST_LINK, "oculus_platform_sdk_core"),
    AIRLINK_DEVICE_TEST_CONNECTION("airlink_device_test_connection", AssistantSettingId.AIRLINK_DEVICE_TEST_CONNECTION, com.oculus.panelapp.settings.R.string.settings_airlink_device_test_connection_item_title, SettingsSectionNames.QUEST_LINK, "oculus_platform_sdk_core"),
    AIRLINK_BENCHMARKING_CONNECTION("airlink_benchmarking_connection", AssistantSettingId.AIRLINK_BENCHMARKING_CONNECTION, com.oculus.panelapp.settings.R.string.airlink_benchmarking_connection_title, SettingsSectionNames.QUEST_LINK, "oculus_platform_sdk_core"),
    AIRLINK_BENCHMARKING_NETWORK_BAND("airlink_benchmarking_network_band", AssistantSettingId.AIRLINK_BENCHMARKING_NETWORK_BAND, com.oculus.panelapp.settings.R.string.airlink_benchmarking_network_band_title, SettingsSectionNames.QUEST_LINK, "oculus_platform_sdk_core"),
    AIRLINK_BENCHMARKING_CHANNEL_WIDTH("airlink_benchmarking_channel_width", AssistantSettingId.AIRLINK_BENCHMARKING_CHANNEL_WIDTH, com.oculus.panelapp.settings.R.string.airlink_benchmarking_channel_width_title, SettingsSectionNames.QUEST_LINK, "oculus_platform_sdk_core"),
    AIRLINK_BENCHMARKING_RSSI("airlink_benchmarking_rssi", AssistantSettingId.AIRLINK_BENCHMARKING_RSSI, com.oculus.panelapp.settings.R.string.airlink_benchmarking_rssi_title, SettingsSectionNames.QUEST_LINK, "oculus_platform_sdk_core"),
    AIRLINK_BENCHMARKING_ETHERNET_CONNECTION("airlink_benchmarking_ethernet_connection", AssistantSettingId.AIRLINK_BENCHMARKING_ETHERNET_CONNECTION, com.oculus.panelapp.settings.R.string.airlink_benchmarking_ethernet_connection_title, SettingsSectionNames.QUEST_LINK, "oculus_platform_sdk_core"),
    AIRLINK_BENCHMARKING_RTT("airlink_benchmarking_rtt", AssistantSettingId.AIRLINK_BENCHMARKING_RTT, com.oculus.panelapp.settings.R.string.airlink_benchmarking_rtt_title, SettingsSectionNames.QUEST_LINK, "oculus_platform_sdk_core"),
    SYSTEM_SOFTWARE_UPDATE("software_update", AssistantSettingId.SOFTWARE_UPDATE, com.oculus.panelapp.settings.R.string.settings_about_section_software_update, SettingsSectionNames.SOFTWARE_UPDATE, "oculus_sysux_comms_and_control"),
    SYSTEM_SYSUX_VERSION("sysux_version", AssistantSettingId.SYSTEM_UX_VERSION, com.oculus.panelapp.settings.R.string.settings_about_section_sysux_version_title, SettingsSectionNames.SOFTWARE_UPDATE, "oculus_sysux_comms_and_control"),
    SYSTEM_RUNTIME_VERSION("runtime_version", AssistantSettingId.RUNTIME_VERSION, com.oculus.panelapp.settings.R.string.settings_about_section_runtime_version_title, SettingsSectionNames.SOFTWARE_UPDATE, "oculus_sysux_comms_and_control"),
    SYSTEM_OS_VERSION("os_version", AssistantSettingId.OS_VERSION, com.oculus.panelapp.settings.R.string.settings_about_section_os_version_title, SettingsSectionNames.SOFTWARE_UPDATE, "oculus_sysux_comms_and_control"),
    POWER_AUTO_WAKE("auto_wake", AssistantSettingId.AUTO_WAKE, com.oculus.panelapp.settings.R.string.settings_autowake_item_title, com.oculus.panelapp.settings.R.string.settings_autowake_item_subtitle, SettingsSectionNames.SYSTEM_POWER, "oculus_sysux_comms_and_control"),
    POWER_AUTO_SLEEP("auto_sleep_time", AssistantSettingId.AUTO_SLEEP, com.oculus.panelapp.settings.R.string.settings_autosleep_item_title, com.oculus.panelapp.settings.R.string.settings_autosleep_item_subtitle, SettingsSectionNames.SYSTEM_POWER, "oculus_sysux_comms_and_control"),
    POWER_IDLE_SHUTDOWN("idle_shutdown_time", AssistantSettingId.IDLE_SHUTDOWN, com.oculus.panelapp.settings.R.string.settings_idle_shutdown_item_title, com.oculus.panelapp.settings.R.string.settings_idle_shutdown_item_subtitle, SettingsSectionNames.SYSTEM_POWER, "oculus_sysux_comms_and_control"),
    SYSTEM_BUG_REPORT("bug_report", AssistantSettingId.BUG_REPORT, com.oculus.panelapp.settings.R.string.settings_about_section_bug_report_title, com.oculus.panelapp.settings.R.string.settings_about_section_bug_report_subtitle, SettingsSectionNames.TIPS_AND_SUPPORT, "oculus_sysux_comms_and_control"),
    SYSTEM_BUG_REPORT_VIDEO_BUFFER("bug_report_video_buffer", AssistantSettingId.BUG_REPORT_VIDEO_BUFFER, com.oculus.panelapp.settings.R.string.settings_about_section_bug_report_video_buffer_title, com.oculus.panelapp.settings.R.string.settings_about_section_bug_report_video_buffer_subtitle, SettingsSectionNames.TIPS_AND_SUPPORT, "vr_platform_integrity_eng"),
    SYSTEM_SUPPORT(AccountsDialogHelper.LIBRARY_SHARING_ERROR_DIALOG_SUPPORT_BUTTON, AssistantSettingId.SUPPORT, com.oculus.panelapp.settings.R.string.settings_about_section_support_title, com.oculus.panelapp.settings.R.string.settings_about_section_support_uri, SettingsSectionNames.TIPS_AND_SUPPORT, "oculus_sysux_comms_and_control"),
    GUARDIAN_GENERAL_SECTION("guardian_general", AssistantSettingId.GUARDIAN_GENERAL, com.oculus.panelapp.settings.R.string.settings_guardian_general_section_title, SettingsSectionNames.GUARDIAN_GENERAL, "oculus_guardian"),
    GENERAL_ADJUST_GUARDIAN("sys_utils_redesign_menu_guardian_adjust_guardian", AssistantSettingId.GUARDIAN, com.oculus.panelapp.settings.R.string.settings_adjust_guardian_item_title, SettingsSectionNames.GUARDIAN_GENERAL, "oculus_guardian"),
    GENERAL_FLOOR_LEVEL("sys_utils_redesign_menu_guardian_adjust_floor", AssistantSettingId.FLOOR_LEVEL, com.oculus.panelapp.settings.R.string.settings_set_floor_level_item_title, SettingsSectionNames.GUARDIAN_GENERAL, "oculus_guardian"),
    GENERAL_GUARDIAN_HISTORY("guardian_clear_history", AssistantSettingId.GUARDIAN_HISTORY, com.oculus.panelapp.settings.R.string.settings_guardian_clear_history_item_title, com.oculus.panelapp.settings.R.string.settings_guardian_clear_history_item_subtitle, SettingsSectionNames.GUARDIAN_GENERAL, "oculus_guardian"),
    GENERAL_GUARDIAN_PASSTHROUGH("passthrough_on_demand", AssistantSettingId.GUARDIAN_PASSTHROUGH, com.oculus.panelapp.settings.R.string.settings_passthrough_shortcut_title, com.oculus.panelapp.settings.R.string.settings_passthrough_shortcut_subtitle, SettingsSectionNames.GUARDIAN_GENERAL, "oculus_guardian"),
    GENERAL_GUARDIAN_BOUNDARY_COLOR("guardian_customization_boundary_color_config", AssistantSettingId.BOUNDARY_COLOR, com.oculus.panelapp.settings.R.string.settings_guardian_customization_item_title, com.oculus.panelapp.settings.R.string.settings_guardian_customization_item_subtitle, SettingsSectionNames.GUARDIAN_GENERAL, "oculus_guardian"),
    GENERAL_GUARDIAN_DOUBLE_TAP("guardian_double_tap_config", AssistantSettingId.NULL, com.oculus.panelapp.settings.R.string.settings_double_tap_title, com.oculus.panelapp.settings.R.string.settings_double_tap_subtitle, SettingsSectionNames.GUARDIAN_GENERAL, "oculus_guardian"),
    ROOMSCALE("guardian_roomscale_config", AssistantSettingId.ROOMSCALE, com.oculus.panelapp.settings.R.string.settings_roomscale_config_simple_title, com.oculus.panelapp.settings.R.string.settings_roomscale_config_simple_subtitle, SettingsSectionNames.GUARDIAN_ROOMSCALE, "oculus_guardian"),
    ROOMSCALE_GLANCEABLE_BOUNDARY("guardian_enable_glanceable_bounds", AssistantSettingId.GLANCEABLE_BOUNDARY, com.oculus.panelapp.settings.R.string.settings_glanceable_boundary_item_title, com.oculus.panelapp.settings.R.string.settings_glanceable_boundary_item_subtitle, SettingsSectionNames.GUARDIAN_ROOMSCALE, "oculus_guardian"),
    ROOMSCALE_GUARDIAN_SENSITIVITY("simple_guardian_sensitivity", AssistantSettingId.GUARDIAN_SENSITIVITY, 0, SettingsSectionNames.GUARDIAN_ROOMSCALE, "oculus_guardian"),
    ROOMSCALE_HEADSET_DISTANCE("headset_distance_sensitivity", AssistantSettingId.HEADSET_DISTANCE, com.oculus.panelapp.settings.R.string.settings_roomscale_config_headset_distance_title, com.oculus.panelapp.settings.R.string.settings_roomscale_config_headset_distance_subtitle, SettingsSectionNames.GUARDIAN_ROOMSCALE, "oculus_guardian"),
    ROOMSCALE_CONTROLLER_DISTANCE("controller_distance_sensitivity", AssistantSettingId.CONTROLLER_DISTANCE, com.oculus.panelapp.settings.R.string.settings_roomscale_config_controller_distance_title, com.oculus.panelapp.settings.R.string.settings_roomscale_config_controller_distance_subtitle, SettingsSectionNames.GUARDIAN_ROOMSCALE, "oculus_guardian"),
    ROOMSCALE_HEADSET_SPEED("headset_speed_sensitivity", AssistantSettingId.HEADSET_SPEED, com.oculus.panelapp.settings.R.string.settings_roomscale_config_headset_speed_title, com.oculus.panelapp.settings.R.string.settings_roomscale_config_headset_speed_subtitle, SettingsSectionNames.GUARDIAN_ROOMSCALE, "oculus_guardian"),
    ROOMSCALE_CONTROLLER_SPEED("controller_speed_sensitivity", AssistantSettingId.CONTROLLER_SPEED, com.oculus.panelapp.settings.R.string.settings_roomscale_config_controller_speed_title, com.oculus.panelapp.settings.R.string.settings_roomscale_config_controller_speed_subtitle, SettingsSectionNames.GUARDIAN_ROOMSCALE, "oculus_guardian"),
    GUARDIAN_INTRUSION_DETECTION("guardian_enable_intrusion_detection", AssistantSettingId.GUARDIAN_INTRUSION_DETECTION, com.oculus.panelapp.settings.R.string.settings_intrusion_detection_section_item_title, com.oculus.panelapp.settings.R.string.settings_intrusion_detection_section_item_subtitle, SettingsSectionNames.GUARDIAN_ROOMSCALE, "oculus_guardian"),
    AREA_SENSITIVITY("intrusion_detection_area_sensitivity", AssistantSettingId.AREA_SENSITIVITY, com.oculus.panelapp.settings.R.string.settings_intrusion_detection_area_sensitivity_item_title, com.oculus.panelapp.settings.R.string.settings_intrusion_detection_area_sensitivity_item_subtitle, SettingsSectionNames.GUARDIAN_ROOMSCALE, "oculus_guardian"),
    BOUNDARY_SENSITIVITY("intrusion_detection_boundary_sensitivity", AssistantSettingId.BOUNDARY_SENSITIVITY, com.oculus.panelapp.settings.R.string.settings_intrusion_detection_boundary_sensitivity_item_title, com.oculus.panelapp.settings.R.string.settings_intrusion_detection_boundary_sensitivity_item_subtitle, SettingsSectionNames.GUARDIAN_ROOMSCALE, "oculus_guardian"),
    INTRUSION_DISTANCE("intrusion_detection_distance", AssistantSettingId.INTRUSION_DISTANCE, com.oculus.panelapp.settings.R.string.settings_intrusion_detection_distance_item_title, com.oculus.panelapp.settings.R.string.settings_intrusion_detection_distance_item_subtitle, SettingsSectionNames.GUARDIAN_ROOMSCALE, "oculus_guardian"),
    MIXED_REALITY_ROOM_CAPTURE("sys_utils_redesign_menu_guardian_room_capture", AssistantSettingId.ROOM_CAPTURE, com.oculus.panelapp.settings.R.string.settings_room_capture_item_title, com.oculus.panelapp.settings.R.string.settings_room_capture_item_subtitle, SettingsSectionNames.GUARDIAN_MIXED_REALITY, "oculus_guardian"),
    MIXED_REALITY_SURFACE_CLEAR("surface_clear", AssistantSettingId.SURFACE_CLEAR, com.oculus.panelapp.settings.R.string.settings_surface_clear_item_title, com.oculus.panelapp.settings.R.string.settings_surface_clear_item_subtitle, SettingsSectionNames.GUARDIAN_MIXED_REALITY, "oculus_guardian"),
    MIXED_REALITY_GUARDIAN_COUCH_CREATION("couch_creation", AssistantSettingId.COUCH_CREATION, com.oculus.panelapp.settings.R.string.settings_couch_creation_item_title, com.oculus.panelapp.settings.R.string.settings_couch_creation_item_subtitle, SettingsSectionNames.GUARDIAN_MIXED_REALITY, "oculus_guardian"),
    MIXED_REALITY_GUARDIAN_DESK_CREATION("desk_creation", AssistantSettingId.DESK_CREATION, com.oculus.panelapp.settings.R.string.settings_desk_creation_item_title, com.oculus.panelapp.settings.R.string.settings_desk_creation_item_subtitle, SettingsSectionNames.GUARDIAN_MIXED_REALITY, "oculus_guardian"),
    GUARDIAN_MIXED_REALITY_SECTION("guardian_mixed_reality", AssistantSettingId.GUARDIAN_MIXED_REALITY, com.oculus.panelapp.settings.R.string.settings_guardian_mixed_reality_section_title, SettingsSectionNames.GUARDIAN_MIXED_REALITY, "oculus_guardian"),
    ACCOUNT_APP_SHARING("library_sharing", AssistantSettingId.APP_SHARING, com.oculus.panelapp.settings.R.string.settings_multi_user_app_sharing_title, com.oculus.panelapp.settings.R.string.settings_multi_user_app_sharing_subtitle, SettingsSectionNames.DEVICE_ACCOUNTS, "vr_cas"),
    DEVICE_USER_ACCOUNT("user_account", AssistantSettingId.USER_ACCOUNT, 0, SettingsSectionNames.DEVICE_ACCOUNTS, "vr_cas"),
    DEVICE_ACCOUNTS_SECTION("device_account_section", AssistantSettingId.DEVICE_ACCOUNT, com.oculus.panelapp.settings.R.string.settings_accounts_section_title, SettingsSectionNames.DEVICE_ACCOUNTS, "vr_cas"),
    DISCORD_CONNECTION("discord_connection", AssistantSettingId.DISCORD_CONNECTION, com.oculus.panelapp.settings.R.string.settings_discord_connection_item_title, com.oculus.panelapp.settings.R.string.settings_discord_connection_item_subtitle, SettingsSectionNames.CONNECTED_SERVICES, "vr_cas"),
    DEVICE_SECURITY_PATTERN_UNLOCK("unlock_pattern", AssistantSettingId.UNLOCK_PATTERN, com.oculus.panelapp.settings.R.string.settings_unlock_pattern_item_title, com.oculus.panelapp.settings.R.string.settings_unlock_pattern_item_subtitle, SettingsSectionNames.DEVICE_SECURITY, "quax_eng_oncall"),
    DEVICE_SECURITY_PIN_UNLOCK("unlock_pin", AssistantSettingId.UNLOCK_PATTERN, com.oculus.panelapp.settings.R.string.settings_unlock_pin_item_title, com.oculus.panelapp.settings.R.string.settings_unlock_pin_item_subtitle, SettingsSectionNames.DEVICE_SECURITY, "quax_eng_oncall"),
    DEVICE_SECURITY_PATTERN_DEVICE_LOCK_ENABLED("security_pattern_device_lock_enabled", AssistantSettingId.DEVICE_LOCK, com.oculus.panelapp.settings.R.string.settings_security_device_lock_disabled_title, com.oculus.panelapp.settings.R.string.settings_security_device_lock_disabled_description_on, SettingsSectionNames.DEVICE_SECURITY, "quax_eng_oncall"),
    DEVICE_SECURITY_PIN_DEVICE_LOCK_ENABLED("security_pin_device_lock_enabled", AssistantSettingId.DEVICE_LOCK, com.oculus.panelapp.settings.R.string.settings_security_device_pin_lock_disabled_title, com.oculus.panelapp.settings.R.string.settings_security_device_pin_lock_disabled_description_on, SettingsSectionNames.DEVICE_SECURITY, "quax_eng_oncall"),
    DEVICE_SECURITY_PATTERN_BROWSER_PASSWORD_AUTOFILL("pattern_unlock_browser_password_autofill", AssistantSettingId.BROWSER_PASSWORD_AUTOFILL, com.oculus.panelapp.settings.R.string.settings_security_require_unlock_password_autofill_title, com.oculus.panelapp.settings.R.string.settings_security_require_unlock_password_autofill_description_on, SettingsSectionNames.DEVICE_SECURITY, "quax_eng_oncall"),
    DEVICE_SECURITY_PIN_BROWSER_PASSWORD_AUTOFILL("pin_unlock_browser_password_autofill", AssistantSettingId.BROWSER_PASSWORD_AUTOFILL, com.oculus.panelapp.settings.R.string.settings_security_require_pin_unlock_password_autofill_title, com.oculus.panelapp.settings.R.string.settings_security_require_pin_unlock_password_autofill_description_on, SettingsSectionNames.DEVICE_SECURITY, "quax_eng_oncall"),
    DEVICE_SECURITY_PATTERN_REAUTH_APPS_LOCK("pattern_reauth_apps_lock", AssistantSettingId.APPS_LOCK, com.oculus.panelapp.settings.R.string.settings_security_require_unlock_apps_lock_title, com.oculus.panelapp.settings.R.string.settings_security_require_unlock_apps_lock_description_on, SettingsSectionNames.DEVICE_SECURITY, "quax_eng_oncall"),
    DEVICE_SECURITY_PIN_REAUTH_APPS_LOCK("pin_reauth_apps_lock", AssistantSettingId.APPS_LOCK, com.oculus.panelapp.settings.R.string.settings_security_require_pin_unlock_apps_lock_title, com.oculus.panelapp.settings.R.string.settings_security_require_pin_unlock_apps_lock_description_on, SettingsSectionNames.DEVICE_SECURITY, "quax_eng_oncall"),
    EXPERIMENTAL_RESET_EXPERIMENTS("reset_experiments_to_default", AssistantSettingId.NULL, com.oculus.panelapp.settings.R.string.settings_reset_experiments_item_title, com.oculus.panelapp.settings.R.string.settings_reset_experiments_item_subtitle, SettingsSectionNames.EXPERIMENTAL_FEATURES, "oculus_sysux_comms_and_control"),
    EXPERIMENTAL_BACKLIGHT_ROLLOFF("backlight_rolloff", AssistantSettingId.BACKLIGHT_ROLLOFF, com.oculus.panelapp.settings.R.string.settings_backlight_rolloff_title, com.oculus.panelapp.settings.R.string.settings_backlight_rolloff_subtitle, SettingsSectionNames.EXPERIMENTAL_FEATURES, "xros_display_aosp"),
    EXPERIMENTAL_AVALANCHE("avalanche", AssistantSettingId.AVALANCHE, com.oculus.panelapp.settings.R.string.settings_avalanche_item_title, com.oculus.panelapp.settings.R.string.settings_avalanche_item_subtitle, SettingsSectionNames.EXPERIMENTAL_FEATURES, "xr_immersion_cloud"),
    EXPERIMENTAL_AVALANCHE_CG("avalanche_cg", AssistantSettingId.AVALANCHE, com.oculus.panelapp.settings.R.string.settings_avalanche_item_title, com.oculus.panelapp.settings.R.string.settings_avalanche_cg_item_subtitle, SettingsSectionNames.EXPERIMENTAL_FEATURES, "xr_immersion_cloud"),
    EXPERIMENTAL_WAKEWORD("assistant_wakeword_enabled", AssistantSettingId.WAKEWORD, com.oculus.panelapp.settings.R.string.settings_voice_assistant_item_title, com.oculus.panelapp.settings.R.string.settings_voice_assistant_item_subtitle, SettingsSectionNames.EXPERIMENTAL_FEATURES, "oculus_assistant_oncall"),
    EXPERIMENTAL_WAKEWORD_NO_REBOOT("assistant_wakeword_no_reboot_enabled", AssistantSettingId.WAKEWORD, com.oculus.panelapp.settings.R.string.settings_voice_assistant_item_title, com.oculus.panelapp.settings.R.string.settings_voice_assistant_item_no_reboot_subtitle, SettingsSectionNames.EXPERIMENTAL_FEATURES, "oculus_assistant_oncall"),
    EXPERIMENTAL_VRS_REWIND("vrs_rewind_toggle", AssistantSettingId.VRS_REWIND, com.oculus.panelapp.settings.R.string.settings_vrs_rewind_item_title, com.oculus.panelapp.settings.R.string.settings_vrs_rewind_item_subtitle, SettingsSectionNames.EXPERIMENTAL_FEATURES, "vrs_rewind"),
    EXPERIMENTAL_VRS_REWIND_CONFIGURATION("switch_vrs_rewind_configuration", AssistantSettingId.VRS_REWIND_CONFIGURATION, com.oculus.panelapp.settings.R.string.settings_vrs_rewind_configuration_title, com.oculus.panelapp.settings.R.string.settings_vrs_rewind_configuration_subtitle, SettingsSectionNames.EXPERIMENTAL_FEATURES, "vrs_rewind"),
    EXPERIMENTAL_DIRECT_TOUCH(QuickSettingsViewModel.DIRECT_TOUCH_ENABLED_PREF_KEY, AssistantSettingId.DIRECT_TOUCH, com.oculus.panelapp.settings.R.string.direct_touch_experimental_title, com.oculus.panelapp.settings.R.string.direct_touch_experimental_subtitle, SettingsSectionNames.EXPERIMENTAL_FEATURES),
    EXPERIMENTAL_PTC_SECTION("ptc_section", AssistantSettingId.PTC, com.oculus.panelapp.settings.R.string.settings_ptc_section_title, SettingsSectionNames.PTC, "oculus_sysux_comms_and_control"),
    EXPERIMENTAL_PTC("ptc_opt_in", AssistantSettingId.PTC_OPT_IN, com.oculus.panelapp.settings.R.string.settings_ptc_item_title, com.oculus.panelapp.settings.R.string.settings_ptc_item_subtitle, SettingsSectionNames.PTC, "oculus_sysux_comms_and_control"),
    EXPERIMENTAL_CAPTURE_ADVANCED_SETTING("capture_advanced_setting", AssistantSettingId.VIDEO_CAPTURE_ADVANCED_SETTING, com.oculus.panelapp.settings.R.string.settings_capture_advanced_settings_experimental_title, com.oculus.panelapp.settings.R.string.settings_capture_advanced_settings_experimental_subtitle, SettingsSectionNames.EXPERIMENTAL_FEATURES, "vr_camera_platform"),
    NOTIFICATIONS_ENABLE_PHONE_NOTIFICATION("iphone-pairing", AssistantSettingId.PHONE_NOTIFICATION, com.oculus.panelapp.settings.R.string.setting_phone_notifications_enabled_title, com.oculus.panelapp.settings.R.string.setting_phone_notifications_enabled_subtitle, SettingsSectionNames.PHONE_NOTIFS, "oculus_sysux_comms_and_control"),
    NOTIFICATIONS_ENABLE_ALL_APPS_NOTIFICATIONS("phone_notifications_enabled_all_apps", AssistantSettingId.APPS_NOTIFICATIONS, com.oculus.panelapp.settings.R.string.setting_phone_notifications_allow_all_apps_title, SettingsSectionNames.PHONE_NOTIFS, "oculus_sysux_comms_and_control"),
    VISION_COLOR_FILTER("color_filter", AssistantSettingId.COLOR_FILTER, com.oculus.panelapp.settings.R.string.settings_color_filter_item_title, SettingsSectionNames.VISION, "vrpf_accessibility"),
    VISION_DISPLAY_CONTRAST("accessibility_display_contrast", AssistantSettingId.DISPLAY_CONTRAST, com.oculus.panelapp.settings.R.string.settings_display_contrast_title, SettingsSectionNames.VISION, "vrpf_accessibility"),
    VISION_FONT_SIZE("accessibility_font_size", AssistantSettingId.FONT_SIZE, com.oculus.panelapp.settings.R.string.settings_font_size_item_title, com.oculus.panelapp.settings.R.string.settings_font_size_item_subtitle, SettingsSectionNames.VISION, "vrpf_accessibility"),
    ACCESSIBILITY_TEXT_TO_SPEECH("accessibility_text_to_speech", AssistantSettingId.TEXT_TO_SPEECH, com.oculus.panelapp.settings.R.string.settings_text_to_speech_title, com.oculus.panelapp.settings.R.string.settings_text_to_speech_subtitle, SettingsSectionNames.VISION, "vrpf_accessibility"),
    COLOR_CORRECTION("color_correction", AssistantSettingId.COLOR_CORRECTION, com.oculus.panelapp.settings.R.string.settings_color_filter_item_title, com.oculus.panelapp.settings.R.string.settings_color_filter_item_subtitle, SettingsSectionNames.COLOR_CORRECTION, "vrpf_accessibility"),
    COLOR_CORRECTION_FILTER("color+correction_filter", AssistantSettingId.COLOR_CORRECTION_FILTER, com.oculus.panelapp.settings.R.string.settings_color_filter_option_title, SettingsSectionNames.COLOR_CORRECTION, "vrpf_accessibility"),
    ACCESSIBILITY_TEXT_TO_SPEECH_ENABLED("accessibility_text_to_speech_enabled", AssistantSettingId.TEXT_TO_SPEECH_ENABLED, com.oculus.panelapp.settings.R.string.settings_tts_enabled_title, com.oculus.panelapp.settings.R.string.settings_tts_enabled_subtitle, SettingsSectionNames.TEXT_TO_SPEECH, "vrpf_accessibility"),
    ACCESSIBILITY_TEXT_TO_SPEECH_HOVER_DURATION("accessibility_text_to_speech_hover_duration", AssistantSettingId.TEXT_TO_SPEECH_HOVER_DURATION, com.oculus.panelapp.settings.R.string.settings_tts_hover_duration_title, com.oculus.panelapp.settings.R.string.settings_tts_hover_duration_subtitle, SettingsSectionNames.TEXT_TO_SPEECH, "vrpf_accessibility"),
    WORKSPACE_DESK_CREATION("workspace_desk_creation", AssistantSettingId.DESK_CREATION, com.oculus.panelapp.settings.R.string.settings_desk_creation_item_title, com.oculus.panelapp.settings.R.string.settings_desk_creation_item_subtitle, SettingsSectionNames.VIRTUAL_WORKSPACE_DESK, "oculus_system_apps_incubation"),
    DEV_GUARDIAN_TOGGLE("guardian_toggle", AssistantSettingId.DEV_GUARDIAN, com.oculus.panelapp.settings.R.string.settings_guardian_item_title, com.oculus.panelapp.settings.R.string.settings_guardian_item_subtitle, SettingsSectionNames.SYSTEM_DEVELOPER, "oculus_guardian"),
    DEV_USB_DIALOG("mtp_dialog_toggle", AssistantSettingId.DEV_USB_DIALOG, com.oculus.panelapp.settings.R.string.settings_mtp_dialog_item_title, com.oculus.panelapp.settings.R.string.settings_mtp_dialog_item_subtitle, SettingsSectionNames.SYSTEM_DEVELOPER, "vr_shell_input"),
    DEV_USB_DEBUGGING("usb_debugging_toggle", AssistantSettingId.DEV_USB_DEBUGGING, com.oculus.panelapp.settings.R.string.settings_usb_debugging_item_title, com.oculus.panelapp.settings.R.string.settings_usb_debugging_item_subtitle, SettingsSectionNames.SYSTEM_DEVELOPER, "vr_shell_input"),
    DEV_HAND_TRACKING_FREQUENCY("hand_tracking_frequency_override", AssistantSettingId.DEV_HAND_TRACKING_FREQUENCY, com.oculus.panelapp.settings.R.string.settings_hand_tracking_override_item_title, com.oculus.panelapp.settings.R.string.settings_hand_tracking_override_item_subtitle, SettingsSectionNames.SYSTEM_DEVELOPER, "vr_shell_input"),
    DEV_HAND_TRACKING_VERSION("hand_tracking_version_override", AssistantSettingId.DEV_HAND_TRACKING_VERSION, com.oculus.panelapp.settings.R.string.settings_hand_tracking_version_override_item_title, com.oculus.panelapp.settings.R.string.settings_hand_tracking_version_override_item_subtitle, SettingsSectionNames.SYSTEM_DEVELOPER, "vr_shell_input"),
    GUARDIAN_DEBUG_UI_TOGGLE("debug_ui_toggle", AssistantSettingId.GUARDIAN_DEBUG_UI_TOGGLE, com.oculus.panelapp.settings.R.string.guardian_settings_debug_ui_item_title, com.oculus.panelapp.settings.R.string.guardian_settings_debug_ui_item_subtitle, SettingsSectionNames.SYSTEM_DEVELOPER, "oculus_guardian"),
    GUARDIAN_DEBUG_ALWAYS_SHOW_TOGGLE("debug_always_show_toggle", AssistantSettingId.GUARDIAN_DEBUG_ALWAYS_SHOW_TOGGLE, com.oculus.panelapp.settings.R.string.guardian_settings_debug_always_show_item_title, com.oculus.panelapp.settings.R.string.guardian_settings_debug_always_show_item_subtitle, SettingsSectionNames.SYSTEM_DEVELOPER, "oculus_guardian"),
    FACE_TRACKING_TURN_ON("face_tracking_turn_on", AssistantSettingId.TURN_ON_FACE_TRACKING, com.oculus.panelapp.settings.R.string.settings_turn_on_face_tracking_title, com.oculus.panelapp.settings.R.string.settings_turn_on_face_tracking_subtitle, SettingsSectionNames.BODY_TRACKING_FACE),
    FACE_TRACKING_MUTE("face_tracking_mute", AssistantSettingId.MUTE_FACE_TRACKING, com.oculus.panelapp.settings.R.string.settings_mute_face_tracking_title, com.oculus.panelapp.settings.R.string.settings_mute_face_tracking_subtitle, SettingsSectionNames.BODY_TRACKING_EYE),
    EYE_TRACKING_TURN_ON("eye_tracking_turn_on", AssistantSettingId.TURN_ON_EYE_TRACKING, com.oculus.panelapp.settings.R.string.settings_turn_on_eye_tracking_title, com.oculus.panelapp.settings.R.string.settings_turn_on_eye_tracking_subtitle, SettingsSectionNames.BODY_TRACKING_EYE),
    EYE_TRACKING_MUTE("eye_tracking_mute", AssistantSettingId.MUTE_EYE_TRACKING, com.oculus.panelapp.settings.R.string.settings_mute_eye_tracking_title, com.oculus.panelapp.settings.R.string.settings_mute_eye_tracking_subtitle, SettingsSectionNames.BODY_TRACKING_EYE),
    EYE_TRACKING_SETUP("eye_tracking_setup", AssistantSettingId.SETUP_EYE_TRACKING, com.oculus.panelapp.settings.R.string.settings_setup_eye_tracking_title, com.oculus.panelapp.settings.R.string.settings_setup_eye_tracking_subtitle, SettingsSectionNames.BODY_TRACKING_EYE),
    PRIVACY_SOCIAL_PRIVATE_PROFILE("privacy_private_profile_section", AssistantSettingId.TURN_ON_PRIVATE_PROFILE, 0, SettingsSectionNames.PRIVACY_SOCIAL, "arvr_social_identity"),
    PRIVACY_SOCIAL_ACCOUNT_CENTER("privacy_account_center_section", AssistantSettingId.PRIVACY_ACCOUNT_CENTER, 0, SettingsSectionNames.PRIVACY_SOCIAL, "arvr_social_identity"),
    PRIVACY_SOCIAL_BLOCKED_USERS("privacy_blocked_users_section", AssistantSettingId.PRIVACY_BLOCKED_USERS, 0, SettingsSectionNames.PRIVACY_SOCIAL, "vr_privacy"),
    PRIVACY_AUDIENCE_PRIVACY_CHECKUP("privacy_privacy_checkup_section", AssistantSettingId.PRIVACY_SOCIAL_SHORTCUT, com.oculus.panelapp.settings.R.string.settings_privacy_checkup_heading_text, SettingsSectionNames.PRIVACY_AUDIENCE, "arvr_social_identity"),
    PRIVACY_AUDIENCE_ACTIVE_STATUS("privacy_active_status_section", AssistantSettingId.TURN_ON_ACTIVE_STATUS, com.oculus.panelapp.settings.R.string.settings_privacy_active_status_section_item_title, SettingsSectionNames.PRIVACY_AUDIENCE, "arvr_social_identity"),
    PRIVACY_AUDIENCE_RICH_PRESENCE("privacy_rich_presence_section", AssistantSettingId.TURN_ON_RICH_PRESENCE, com.oculus.panelapp.settings.R.string.settings_privacy_rich_presence_section_item_title, SettingsSectionNames.PRIVACY_AUDIENCE, "arvr_social_identity"),
    PRIVACY_AUDIENCE_CURRENT_ACTIVITY("privacy_current_activity_section", AssistantSettingId.CURRENT_ACTIVITY, com.oculus.panelapp.settings.R.string.settings_privacy_current_activity_section_item_title, SettingsSectionNames.PRIVACY_AUDIENCE, "arvr_social_identity"),
    PRIVACY_AUDIENCE_HIDE_APP_ACTIVITY("privacy_audience_hide_app_activity_section", AssistantSettingId.HIDE_APP_ACTIVITY, com.oculus.panelapp.settings.R.string.settings_privacy_hide_app_activity_section_item_title, com.oculus.panelapp.settings.R.string.settings_privacy_hide_app_activity_section_item_subtitle, SettingsSectionNames.PRIVACY_AUDIENCE, "arvr_social_identity"),
    PRIVACY_HAND_TRACKING("privacy_hand_tracking", AssistantSettingId.HAND_TRACKING, com.oculus.panelapp.settings.R.string.settings_hand_tracking_item_title, com.oculus.panelapp.settings.R.string.settings_hand_tracking_item_subtitle_with_link, SettingsSectionNames.PRIVACY_DEVICE_PERMISSIONS, "oculus_sysux_comms_and_control"),
    PRIVACY_FACE_TRACKING_TURN_ON("privacy_face_tracking_turn_on", AssistantSettingId.TURN_ON_FACE_TRACKING, com.oculus.panelapp.settings.R.string.settings_turn_on_face_tracking_title, com.oculus.panelapp.settings.R.string.settings_turn_on_face_tracking_subtitle, SettingsSectionNames.PRIVACY_DEVICE_PERMISSIONS, "oculus_sysux_comms_and_control"),
    PRIVACY_FACE_TRACKING_MUTE("privacy_face_tracking_mute", AssistantSettingId.MUTE_FACE_TRACKING, com.oculus.panelapp.settings.R.string.settings_mute_face_tracking_title, com.oculus.panelapp.settings.R.string.settings_mute_face_tracking_subtitle, SettingsSectionNames.PRIVACY_DEVICE_PERMISSIONS, "oculus_sysux_comms_and_control"),
    PRIVACY_EYE_TRACKING_TURN_ON("privacy_eye_tracking_turn_on", AssistantSettingId.TURN_ON_EYE_TRACKING, com.oculus.panelapp.settings.R.string.settings_turn_on_eye_tracking_title, com.oculus.panelapp.settings.R.string.settings_turn_on_eye_tracking_subtitle, SettingsSectionNames.PRIVACY_DEVICE_PERMISSIONS, "oculus_sysux_comms_and_control"),
    PRIVACY_EYE_TRACKING_MUTE("privacy_eye_tracking_mute", AssistantSettingId.MUTE_EYE_TRACKING, com.oculus.panelapp.settings.R.string.settings_mute_eye_tracking_title, com.oculus.panelapp.settings.R.string.settings_mute_eye_tracking_subtitle, SettingsSectionNames.PRIVACY_DEVICE_PERMISSIONS, "oculus_sysux_comms_and_control"),
    PRIVACY_SHARE_NON_ESSENTIAL_TELEMETRY("privacy_share_non_essential_telemetry", AssistantSettingId.SHARE_NON_ESSENTIAL_TELEMETRY, com.oculus.panelapp.settings.R.string.settings_privacy_non_essential_telemetry_title_text, com.oculus.panelapp.settings.R.string.settings_privacy_non_essential_telemetry_subtitle_text, SettingsSectionNames.PRIVACY_DATA_AND_ANALYTICS, "vr_privacy"),
    PRIVACY_BROWSER_ANALYTICS("privacy_browser_analytics", AssistantSettingId.PRIVACY_BROWSER_ANALYTICS, com.oculus.panelapp.settings.R.string.settings_privacy_browser_analytics_title_text, com.oculus.panelapp.settings.R.string.settings_privacy_browser_analytics_subtitle_text, SettingsSectionNames.PRIVACY_DATA_AND_ANALYTICS, "oculus_browser"),
    PRIVACY_VOICE_COMMAND_ACTIVITIES("privacy_voice_commands_activity", AssistantSettingId.VOICE_ACTIVITY, com.oculus.panelapp.settings.R.string.settings_voice_activity_section_title, com.oculus.panelapp.settings.R.string.settings_voice_activity_section_subtitle, SettingsSectionNames.PRIVACY_DATA_AND_ANALYTICS, "assistant_distributed_org_health_initiative"),
    PRIVACY_VOICE_COMMAND_VOICE_COMMAND_STORAGE("privacy_voice_storage", AssistantSettingId.VOICE_COMMAND_STORAGE, com.oculus.panelapp.settings.R.string.settings_voice_storage_section_title, com.oculus.panelapp.settings.R.string.settings_voice_storage_section_subtitle, SettingsSectionNames.PRIVACY_DATA_AND_ANALYTICS, "assistant_distributed_org_health_initiative"),
    PRIVACY_EYE_TRACKING_SETUP("privacy_eye_tracking_setup", AssistantSettingId.SETUP_EYE_TRACKING, com.oculus.panelapp.settings.R.string.settings_setup_eye_tracking_title, com.oculus.panelapp.settings.R.string.settings_setup_eye_tracking_subtitle, SettingsSectionNames.PRIVACY_DEVICE_PERMISSIONS, "oculus_sysux_comms_and_control"),
    PRIVACY_SHARE_SPATIAL_DATA("privacy_share_spatial_data", AssistantSettingId.SHARE_SHARE_SPATIAL_DATA, com.oculus.panelapp.settings.R.string.settings_share_spatial_data_title, com.oculus.panelapp.settings.R.string.settings_share_spatial_data_subtitle, SettingsSectionNames.PRIVACY_DEVICE_PERMISSIONS, "oculus_sysux_comms_and_control"),
    PRIVACY_DELETE_POINT_CLOUD_STORAGE("privacy_delete_point_cloud_storage", AssistantSettingId.DELETE_POINT_CLOUD_STORAGE, com.oculus.panelapp.settings.R.string.settings_delete_point_cloud_storage_title, com.oculus.panelapp.settings.R.string.settings_delete_point_cloud_storage_subtitle, SettingsSectionNames.PRIVACY_DEVICE_PERMISSIONS),
    SYSTEM_GRID_ITEM("system_grid_tile", AssistantSettingId.SYSTEM, com.oculus.panelapp.settings.R.string.settings_grid_tile_system_title, com.oculus.panelapp.settings.R.string.settings_grid_tile_system_subtitle, SettingsSectionNames.DISPLAY),
    SYSTEM_DISPLAY_SECTION("system_display_section", AssistantSettingId.DISPLAY, com.oculus.panelapp.settings.R.string.settings_display_section_title, SettingsSectionNames.DISPLAY),
    SYSTEM_SOUND_SECTION("system_sound_section", AssistantSettingId.SOUND, com.oculus.panelapp.settings.R.string.settings_sound_section_title, SettingsSectionNames.SOUND),
    SYSTEM_VOICE_COMMANDS_SECTION("system_voice_commands_section", AssistantSettingId.VOICE_COMMANDS, com.oculus.panelapp.settings.R.string.settings_voice_commands_section_title, SettingsSectionNames.VOICE_COMMANDS),
    SYSTEM_CAPTURE_SECTION("system_capture_section", AssistantSettingId.VIDEO_CAPTURE, com.oculus.panelapp.settings.R.string.settings_capture_section_title, SettingsSectionNames.CAPTURE),
    SYSTEM_LANGUAGE_AND_REGION_SECTION("system_language_and_region_section", AssistantSettingId.LANGUAGE_REGION_LANGUAGE, com.oculus.panelapp.settings.R.string.settings_language_section_title, SettingsSectionNames.LANGUAGE_AND_REGION),
    SYSTEM_KEYBOARD_SECTION("system_keyboard_section", AssistantSettingId.KEYBOARD, com.oculus.panelapp.settings.R.string.settings_keyboard_section_title, SettingsSectionNames.KEYBOARD),
    SYSTEM_BACKUP_SECTION("system_backup_section", AssistantSettingId.BACKUP, com.oculus.panelapp.settings.R.string.settings_backup_section_title, SettingsSectionNames.BACKUP),
    SYSTEM_DEVELOPER_SECTION("system_developer_section", AssistantSettingId.DEVELOPER, com.oculus.panelapp.settings.R.string.settings_developer_section_title, SettingsSectionNames.SYSTEM_DEVELOPER, "oculus_sysux_comms_and_control"),
    SYSTEM_POWER_SECTION("system_power_section", AssistantSettingId.POWER, com.oculus.panelapp.settings.R.string.settings_power_section_title, SettingsSectionNames.SYSTEM_POWER),
    SYSTEM_ABOUT_SECTION("system_about_section", AssistantSettingId.ABOUT, com.oculus.panelapp.settings.R.string.settings_about_section_title, SettingsSectionNames.SYSTEM_ABOUT),
    SYSTEM_TIPS_AND_SUPPORT_SECTION("system_tips_and_support_section", AssistantSettingId.TIPS_AND_SUPPORT, com.oculus.panelapp.settings.R.string.settings_tips_and_support_section_title, SettingsSectionNames.TIPS_AND_SUPPORT),
    WIFI_GRID_ITEM("wifi_grid_tile", AssistantSettingId.WIFI, com.oculus.panelapp.settings.R.string.settings_grid_tile_wifi_title, SettingsSectionNames.ROOT),
    GUARDIAN_GRID_ITEM("guardian_grid_tile", AssistantSettingId.GUARDIAN, com.oculus.panelapp.settings.R.string.settings_grid_tile_guardian_title, com.oculus.panelapp.settings.R.string.settings_grid_tile_guardian_subtitle, SettingsSectionNames.GUARDIAN_GENERAL, "oculus_guardian"),
    GUARDIAN_ROOMSCALE_SECTION("guardian_roomscale_section", AssistantSettingId.GUARDIAN_ROOMSCALE, com.oculus.panelapp.settings.R.string.settings_guardian_roomscale_section_title, SettingsSectionNames.GUARDIAN_ROOMSCALE, "oculus_guardian"),
    PERSONALIZATION_GRID_ITEM("personalization_grid_tile", AssistantSettingId.PERSONALIZATION, com.oculus.panelapp.settings.R.string.settings_grid_tile_personalization_title, com.oculus.panelapp.settings.R.string.settings_grid_tile_personalization_subtitle, SettingsSectionNames.VIRTUAL_ENVIRONMENT),
    PERSONALIZATION_VIRTUAL_ENVIRONMENT_SECTION("personalization_virtual_environment_section", AssistantSettingId.VIRTUAL_ENVIRONMENT, com.oculus.panelapp.settings.R.string.settings_virtual_environment_section_title, SettingsSectionNames.VIRTUAL_ENVIRONMENT),
    PERSONALIZATION_DISPLAY_THEME_SECTION("personalization_display_theme_section", AssistantSettingId.DISPLAY_THEME_SUBSECTION, com.oculus.panelapp.settings.R.string.settings_display_theme_item_title, SettingsSectionNames.DISPLAY_THEME),
    PERSONALIZATION_TEXT_SECTION("personalization_text_section", AssistantSettingId.PERSONALIZATION_TEXT, com.oculus.panelapp.settings.R.string.settings_text_personalization_section_title, SettingsSectionNames.TEXT_PERSONALIZATION),
    PERSONALIZATION_LIBRARY_SECTION("personalization_library_section", AssistantSettingId.LIBRARY, com.oculus.panelapp.settings.R.string.settings_library_personalization_section_title, SettingsSectionNames.LIBRARY_FILTER_PERSONALIZATION),
    STORAGE_GRID_ITEM("storage_grid_tile", AssistantSettingId.STORAGE, com.oculus.panelapp.settings.R.string.settings_grid_tile_storage_title, SettingsSectionNames.DEVICE_STORAGE),
    DEVICES_GRID_ITEM("devices_grid_tile", AssistantSettingId.DEVICES, com.oculus.panelapp.settings.R.string.settings_grid_tile_devices_title, com.oculus.panelapp.settings.R.string.settings_grid_tile_devices_subtitle, SettingsSectionNames.BLUETOOTH),
    DEVICES_BLUETOOTH_SECTION("devices_bluetooth_section", AssistantSettingId.BLUETOOTH_PAIRING, com.oculus.panelapp.settings.R.string.settings_grid_tile_devices_title, SettingsSectionNames.BLUETOOTH),
    DEVICES_KEYBOARD_SECTION("devices_keyboard_section", AssistantSettingId.KEYBOARD, com.oculus.panelapp.settings.R.string.settings_virtual_workspace_keyboard_section, SettingsSectionNames.TRACKED_KEYBOARD),
    DEVICES_MOUSE_SECTION("devices_mouse_section", AssistantSettingId.MOUSE, com.oculus.panelapp.settings.R.string.settings_bluetooth_mouse_section_title, SettingsSectionNames.BLUETOOTH_MOUSE),
    BODY_TRACKING_FACE_TRACKING_SECTION("body_tracking_face_tracking_section", AssistantSettingId.FACE_TRACKING, com.oculus.panelapp.settings.R.string.settings_face_tracking_section_title, SettingsSectionNames.BODY_TRACKING_FACE),
    BODY_TRACKING_EYE_TRACKING_SECTION("body_tracking_eye_tracking_section", AssistantSettingId.EYE_TRACKING, com.oculus.panelapp.settings.R.string.settings_eye_tracking_section_title, SettingsSectionNames.BODY_TRACKING_EYE),
    VIRTUAL_WORKSPACE_GRID_ITEM("virtual_workspace_grid_tile", AssistantSettingId.VIRTUAL_WORKSPACE, com.oculus.panelapp.settings.R.string.settings_grid_tile_virtual_workspace_title, com.oculus.panelapp.settings.R.string.settings_grid_tile_virtual_workspace_subtitle, SettingsSectionNames.VIRTUAL_WORKSPACE_ENVIRONMENT),
    VIRTUAL_WORKSPACE_VIRTUAL_ENVIRONMENT_SECTION("virtual_workspace_virtual_environment_section", AssistantSettingId.VIRTUAL_ENVIRONMENT, com.oculus.panelapp.settings.R.string.settings_virtual_environment_section_title, SettingsSectionNames.VIRTUAL_WORKSPACE_ENVIRONMENT),
    VIRTUAL_WORKSPACE_DESK_SECTION("virtual_workspace_desk_section", AssistantSettingId.DESK_IN_VR, com.oculus.panelapp.settings.R.string.settings_virtual_workspace_desk_in_vr_section, SettingsSectionNames.VIRTUAL_WORKSPACE_DESK),
    VIRTUAL_WORKSPACE_KEYBOARD_SECTION("virtual_workspace_keyboard_section", AssistantSettingId.KEYBOARD, com.oculus.panelapp.settings.R.string.settings_virtual_workspace_keyboard_section, SettingsSectionNames.VIRTUAL_WORKSPACE_KEYBOARD),
    VIRTUAL_WORKSPACE_HANDS_SECTION("virtual_workspace_hands_section", AssistantSettingId.HAND_TRACKING, com.oculus.panelapp.settings.R.string.settings_virtual_workspace_hands_section, SettingsSectionNames.VIRTUAL_WORKSPACE_HANDS),
    APPS_PERMISSIONS_GRID_ITEM("apps_permissions_grid_tile", AssistantSettingId.APP_PERMISSIONS, com.oculus.panelapp.settings.R.string.settings_grid_tile_applications_title, com.oculus.panelapp.settings.R.string.settings_grid_tile_applications_subtitle, SettingsSectionNames.ALL_PERMISSIONS),
    APPS_LOCK_TOOLBAR_ITEM("app_locks_toolbar_item", AssistantSettingId.APPS_LOCK_TOOLBAR_ITEM, com.oculus.panelapp.settings.R.string.settings_apps_lock_toolbar_title, SettingsSectionNames.APP_LOCKS),
    INSTALLED_APPS_SECTION("installed_apps", AssistantSettingId.INSTALLED_APPS, com.oculus.panelapp.settings.R.string.settings_installed_apps_section_title, SettingsSectionNames.INSTALLED_APPS),
    PERMISSIONS_FACE_TRACKING_TURN_ON("permissions_face_tracking_turn_on", AssistantSettingId.TURN_ON_FACE_TRACKING, com.oculus.panelapp.settings.R.string.settings_turn_on_face_tracking_title, com.oculus.panelapp.settings.R.string.settings_turn_on_face_tracking_subtitle, SettingsSectionNames.PERMISSIONS_PER_GROUP, "oculus_sysux_comms_and_control"),
    PERMISSIONS_EYE_TRACKING_TURN_ON("permissions_eye_tracking_turn_on", AssistantSettingId.TURN_ON_EYE_TRACKING, com.oculus.panelapp.settings.R.string.settings_turn_on_eye_tracking_title, com.oculus.panelapp.settings.R.string.settings_turn_on_eye_tracking_subtitle, SettingsSectionNames.PERMISSIONS_PER_GROUP, "oculus_sysux_comms_and_control"),
    EXP_OVERLAY_POSITION("overlay_position", AssistantSettingId.OVERLAY_POSITION, com.oculus.panelapp.settings.R.string.settings_overlay_position_item_title, com.oculus.panelapp.settings.R.string.settings_overlay_position_item_subtitle, SettingsSectionNames.ALL_PERMISSIONS, "vr_fitness"),
    EXP_MOVE_NOTIFICATION("move_notification", AssistantSettingId.MOVE_NOTIFICATION, com.oculus.panelapp.settings.R.string.settings_oculus_move_notifications, SettingsSectionNames.ALL_PERMISSIONS, "vr_fitness"),
    NOTIFICATIONS_GRID_ITEM("notifications_grid_tile", AssistantSettingId.NOTIFICATIONS, com.oculus.panelapp.settings.R.string.settings_grid_tile_notifications_title, SettingsSectionNames.DO_NOT_DISTURB),
    ACCOUNTS_GRID_ITEM("accounts_grid_tile", AssistantSettingId.ACCOUNT, com.oculus.panelapp.settings.R.string.settings_grid_tile_accounts_title, com.oculus.panelapp.settings.R.string.settings_grid_tile_accounts_subtitle, SettingsSectionNames.DEVICE_ACCOUNTS),
    MOVEMENT_TRACKING_GRID_ITEM("movement_tracking_grid_tile", AssistantSettingId.MOVEMENT_TRACKING, com.oculus.panelapp.settings.R.string.settings_grid_tile_body_tracking_title, SettingsSectionNames.HANDS),
    HAND_GRID_ITEM("hand_control_grid_tile", AssistantSettingId.HANDS_AND_CONTROLLERS, com.oculus.panelapp.settings.R.string.settings_grid_tile_hands_title, SettingsSectionNames.HANDS),
    HAND_GRID_HAND_SECTION("hand_section", AssistantSettingId.HAND_TRACKING, com.oculus.panelapp.settings.R.string.settings_hands_section_title, SettingsSectionNames.HANDS),
    HAND_GRID_CONTROL_SECTION("controller_section", AssistantSettingId.CONTROLLERS, com.oculus.panelapp.settings.R.string.settings_controllers_section_title, SettingsSectionNames.CONTROLLER),
    ACCESSIBILITY_GRID_ITEM("accessibility_grid_tile", AssistantSettingId.ACCESSIBILITY, com.oculus.panelapp.settings.R.string.settings_grid_tile_accessibility_title, com.oculus.panelapp.settings.R.string.settings_grid_tile_accessibility_subtitle, SettingsSectionNames.VISION),
    ACCESSIBILITY_VISION_SECTION("accessibility_vision_section", AssistantSettingId.VISION, com.oculus.panelapp.settings.R.string.settings_vision_section_title, SettingsSectionNames.VISION, "vrpf_accessibility"),
    ACCESSIBILITY_HEARING_SECTION("accessibility_hearing_section", AssistantSettingId.HEARING, com.oculus.panelapp.settings.R.string.settings_accessibility_hearing_section_item_title, SettingsSectionNames.HEARING, "vrpf_accessibility"),
    PRIVACY_GRID_ITEM("privacy_grid_tile", AssistantSettingId.PRIVACY, com.oculus.panelapp.settings.R.string.settings_grid_tile_privacy_title, com.oculus.panelapp.settings.R.string.settings_grid_tile_privacy_subtitle_simile, SettingsSectionNames.ROOT),
    SECURITY_GRID_ITEM("security_grid_tile", AssistantSettingId.SECURITY_DEVICE_LOCK, com.oculus.panelapp.settings.R.string.settings_grid_tile_security_title, SettingsSectionNames.DEVICE_SECURITY),
    ACCOUNTS_CENTER_GRID_ITEM("accounts_center_grid_tile", AssistantSettingId.ACCOUNTS_CENTER, com.oculus.panelapp.settings.R.string.settings_grid_tile_accounts_center_title, com.oculus.panelapp.settings.R.string.settings_grid_tile_accounts_center_subtitle, SettingsSectionNames.ROOT),
    HELP_GRID_ITEM("help_grid_tile", AssistantSettingId.HELP, com.oculus.panelapp.settings.R.string.settings_grid_tile_help_title, com.oculus.panelapp.settings.R.string.settings_grid_tile_help_subtitle, SettingsSectionNames.ROOT),
    EXPERIMENTAL_GRID_ITEM("experimental_grid_tile", AssistantSettingId.EXPERIMENTAL, com.oculus.panelapp.settings.R.string.settings_grid_tile_experimental_features_title, com.oculus.panelapp.settings.R.string.settings_grid_tile_experimental_features_subtitle, SettingsSectionNames.EXPERIMENTAL_FEATURES),
    YOUR_ACTIVITY_GRID_ITEM("your_activity_grid_tile", AssistantSettingId.YOUR_ACTIVITY, com.oculus.panelapp.settings.R.string.settings_grid_tile_your_activity_title, com.oculus.panelapp.settings.R.string.settings_grid_tile_your_activity_subtitle, SettingsSectionNames.YOUR_ACTIVITY),
    YOUR_ACTIVITY_BREAK_TIME("your_activity_break_time", AssistantSettingId.YOUR_ACTIVITY_BREAK_TIME, com.oculus.panelapp.settings.R.string.settings_your_acitivity_break_time_title, com.oculus.panelapp.settings.R.string.settings_your_acitivity_break_time_subtitle, SettingsSectionNames.YOUR_ACTIVITY, "oculus_sysux_parental_controls"),
    YOUR_ACTIVITY_BREAK_TIME_INTERVAL("your_activity_break_time_interval", AssistantSettingId.YOUR_ACTIVITY_BREAK_TIME_INTERVAL, com.oculus.panelapp.settings.R.string.settings_your_acitivity_break_time_interval_title, com.oculus.panelapp.settings.R.string.settings_your_acitivity_break_time_interval_subtitle, SettingsSectionNames.YOUR_ACTIVITY, "oculus_sysux_parental_controls");

    private static final int NO_RESOURCE_ID = 0;
    private static final Map<String, SettingsItemMetaData> mEnumMap;

    @Nullable
    private AssistantSettingId mAssistantId;

    @Nullable
    private String mId;

    @Nullable
    private String mOncallTag;

    @Nullable
    private SettingsSectionNames mSection;
    private int mSubtitle;
    private int mTitle;

    static {
        ConcurrentHashMap concurrentHashMap = new ConcurrentHashMap();
        for (SettingsItemMetaData settingsItemMetaData : values()) {
            if (settingsItemMetaData.getId().length() != 0 && concurrentHashMap.containsKey(settingsItemMetaData.getId())) {
                throw new RuntimeException(settingsItemMetaData.getId() + " is used for more than 1 time");
            }
            concurrentHashMap.put(settingsItemMetaData.getId(), settingsItemMetaData);
        }
        mEnumMap = Collections.unmodifiableMap(concurrentHashMap);
    }

    SettingsItemMetaData(AssistantSettingId assistantSettingId) {
        this.mAssistantId = assistantSettingId;
    }

    SettingsItemMetaData(String str, AssistantSettingId assistantSettingId, int i, SettingsSectionNames settingsSectionNames) {
        this(str, assistantSettingId, i, 0, settingsSectionNames);
    }

    SettingsItemMetaData(String str, AssistantSettingId assistantSettingId, int i, SettingsSectionNames settingsSectionNames, String str2) {
        this(str, assistantSettingId, i, 0, settingsSectionNames, str2);
    }

    SettingsItemMetaData(String str, AssistantSettingId assistantSettingId, int i, int i2, SettingsSectionNames settingsSectionNames) {
        this(str, assistantSettingId, i, i2, settingsSectionNames, "");
    }

    SettingsItemMetaData(String str, AssistantSettingId assistantSettingId, int i, int i2, SettingsSectionNames settingsSectionNames, String str2) {
        this.mId = str;
        this.mAssistantId = assistantSettingId;
        this.mTitle = i;
        this.mSubtitle = i2;
        this.mSection = settingsSectionNames;
        this.mOncallTag = str2;
    }

    public int getTitle() {
        return this.mTitle;
    }

    public int getSubtitle() {
        return this.mSubtitle;
    }

    public String getTitleText(Context context) {
        return getTextResource(context, this.mTitle, this.mId);
    }

    public String getSubtitleText(Context context) {
        return getTextResource(context, this.mSubtitle, this.mId);
    }

    public String getOncallTag() {
        String str = this.mOncallTag;
        return str == null ? "" : str;
    }

    public String getSectionUri() {
        SettingsSectionNames settingsSectionNames = this.mSection;
        return (settingsSectionNames == null || settingsSectionNames.getUri() == null) ? "" : this.mSection.getUri();
    }

    @Nullable
    public SettingsSectionNames getSection() {
        return this.mSection;
    }

    @Nullable
    public AssistantSettingId getAssistantId() {
        return this.mAssistantId;
    }

    public String getId() {
        String str = this.mId;
        return str == null ? "" : str;
    }

    public static SettingsItemMetaData getById(String str) {
        SettingsItemMetaData settingsItemMetaData = mEnumMap.get(str);
        if (settingsItemMetaData != null) {
            return settingsItemMetaData;
        }
        throw new RuntimeException("Can't get SettingsItemMetaData for given id = " + str);
    }

    private String getTextResource(Context context, int i, @Nullable String str) {
        return i == 0 ? "" : getReplacedTextResourceIfNeeded(context, i, str);
    }

    private String getReplacedTextResourceIfNeeded(Context context, int i, @Nullable String str) {
        if ("do_not_disturb".equals(str)) {
            if (i == com.oculus.panelapp.settings.R.string.settings_do_not_disturb_title) {
                if (SettingsDynamicResources.isImmersiveDoNotDisturbEnabled(context)) {
                    return context.getResources().getString(com.oculus.panelapp.settings.R.string.settings_everywhere_do_not_disturb_title);
                }
            } else if (i == com.oculus.panelapp.settings.R.string.settings_do_not_disturb_subtitle && SettingsDynamicResources.isImmersiveDoNotDisturbEnabled(context)) {
                return context.getResources().getString(com.oculus.panelapp.settings.R.string.settings_everywhere_do_not_disturb_subtitle);
            }
            return context.getResources().getString(i);
        }
        if (i == com.oculus.panelapp.settings.R.string.settings_assistant_in_app_voice_title) {
            if (SettingsDynamicResources.isNextGenWakeWordEnabled(context)) {
                return context.getResources().getString(com.oculus.panelapp.settings.R.string.settings_assistant_in_app_voice_title_next_gen_ww);
            }
            return context.getResources().getString(i);
        }
        if (i == com.oculus.panelapp.settings.R.string.settings_assistant_in_app_voice_subtitle) {
            return SettingsDynamicResources.isNextGenWakeWordEnabled(context) ? context.getResources().getString(com.oculus.panelapp.settings.R.string.settings_assistant_in_app_voice_subtitle_next_gen_ww, SettingsDynamicResources.getWakeWord(context)) : context.getResources().getString(i, SettingsDynamicResources.getWakeWord(context));
        }
        if (i == com.oculus.panelapp.settings.R.string.settings_assistant_auto_mute_microphone_subtitle) {
            return SettingsDynamicResources.isNextGenWakeWordEnabled(context) ? context.getResources().getString(com.oculus.panelapp.settings.R.string.settings_assistant_auto_mute_microphone_subtitle_next_gen_ww, SettingsDynamicResources.getWakeWord(context), SettingsDynamicResources.getWakeWordNoun(context)) : context.getResources().getString(i, SettingsDynamicResources.getWakeWord(context));
        }
        if (i == com.oculus.panelapp.settings.R.string.settings_voice_assistant_item_title) {
            return SettingsDynamicResources.isNextGenWakeWordEnabled(context) ? context.getResources().getString(com.oculus.panelapp.settings.R.string.settings_voice_assistant_item_title_next_gen_ww, SettingsDynamicResources.getWakeWord(context)) : context.getResources().getString(i, SettingsDynamicResources.getWakeWord(context));
        }
        if (i == com.oculus.panelapp.settings.R.string.settings_voice_assistant_item_subtitle) {
            return SettingsDynamicResources.isNextGenWakeWordEnabled(context) ? context.getResources().getString(com.oculus.panelapp.settings.R.string.settings_voice_assistant_item_subtitle_next_gen_ww, SettingsDynamicResources.getWakeWord(context), SettingsDynamicResources.getWakeWordNoun(context)) : context.getResources().getString(i, SettingsDynamicResources.getWakeWord(context));
        }
        if (i == com.oculus.panelapp.settings.R.string.settings_voice_assistant_item_no_reboot_subtitle) {
            return SettingsDynamicResources.isNextGenWakeWordEnabled(context) ? context.getResources().getString(com.oculus.panelapp.settings.R.string.settings_voice_assistant_item_no_reboot_subtitle_next_gen_ww, SettingsDynamicResources.getWakeWord(context), SettingsDynamicResources.getWakeWordNoun(context)) : context.getResources().getString(i, SettingsDynamicResources.getWakeWord(context));
        }
        if (i == com.oculus.panelapp.settings.R.string.settings_voice_assistant_item_title_next_gen_ww) {
            return context.getResources().getString(i, SettingsDynamicResources.getWakeWord(context));
        }
        if (i == com.oculus.panelapp.settings.R.string.settings_voice_assistant_item_subtitle_next_gen_ww) {
            return context.getResources().getString(i, SettingsDynamicResources.getWakeWord(context), SettingsDynamicResources.getWakeWordNoun(context));
        }
        if (i == com.oculus.panelapp.settings.R.string.settings_voice_commands_section_title) {
            if (SettingsDynamicResources.isNextGenWakeWordEnabled(context)) {
                return context.getResources().getString(com.oculus.panelapp.settings.R.string.settings_voice_commands_section_title_next_gen_ww, SettingsDynamicResources.getWakeWordNoun(context));
            }
            return context.getResources().getString(i);
        }
        if (i == com.oculus.panelapp.settings.R.string.settings_voice_activity_section_title) {
            if (SettingsDynamicResources.isNextGenWakeWordEnabled(context)) {
                if (PRIVACY_VOICE_COMMAND_ACTIVITIES.equals(this)) {
                    return context.getResources().getString(com.oculus.panelapp.settings.R.string.privacy_settings_voice_activity_section_title_next_gen_ww, SettingsDynamicResources.getWakeWordNoun(context));
                }
                return context.getResources().getString(com.oculus.panelapp.settings.R.string.settings_voice_activity_section_title_next_gen_ww);
            }
            return context.getResources().getString(i);
        }
        if (i == com.oculus.panelapp.settings.R.string.settings_voice_activity_section_subtitle) {
            if (SettingsDynamicResources.isNextGenWakeWordEnabled(context)) {
                return context.getResources().getString(com.oculus.panelapp.settings.R.string.settings_voice_activity_section_subtitle_next_gen_ww);
            }
            return context.getResources().getString(i);
        }
        if (i == com.oculus.panelapp.settings.R.string.settings_assistant_controller_subtitle) {
            if (SettingsDynamicResources.isNextGenWakeWordEnabled(context)) {
                return context.getResources().getString(com.oculus.panelapp.settings.R.string.settings_assistant_controller_subtitle_next_gen_ww, SettingsDynamicResources.getWakeWordNoun(context));
            }
            return context.getResources().getString(i);
        }
        if (i == com.oculus.panelapp.settings.R.string.settings_voice_storage_section_title) {
            if (SettingsDynamicResources.isNextGenWakeWordEnabled(context)) {
                if (PRIVACY_VOICE_COMMAND_VOICE_COMMAND_STORAGE.equals(this)) {
                    return context.getResources().getString(com.oculus.panelapp.settings.R.string.privacy_settings_voice_storage_section_title_next_gen_ww, SettingsDynamicResources.getWakeWordNoun(context));
                }
                return context.getResources().getString(com.oculus.panelapp.settings.R.string.settings_voice_storage_section_title_next_gen_ww);
            }
            return context.getResources().getString(i);
        }
        if (i == com.oculus.panelapp.settings.R.string.settings_voice_storage_section_subtitle) {
            if (SettingsDynamicResources.isNextGenWakeWordEnabled(context)) {
                return context.getResources().getString(com.oculus.panelapp.settings.R.string.settings_voice_storage_section_subtitle_next_gen_ww, SettingsDynamicResources.getWakeWordNoun(context));
            }
            return context.getResources().getString(i);
        }
        if (i == com.oculus.panelapp.settings.R.string.settings_assistant_store_transcripts_subtitle) {
            if (SettingsDynamicResources.isNextGenWakeWordEnabled(context)) {
                return context.getResources().getString(com.oculus.panelapp.settings.R.string.settings_assistant_store_transcripts_subtitle_next_gen_ww, SettingsDynamicResources.getWakeWordNoun(context));
            }
            return context.getResources().getString(i);
        }
        if (i == com.oculus.panelapp.settings.R.string.settings_assistant_store_recordings_subtitle) {
            if (SettingsDynamicResources.isNextGenWakeWordEnabled(context)) {
                return context.getResources().getString(com.oculus.panelapp.settings.R.string.settings_assistant_store_recordings_subtitle_next_gen_ww, SettingsDynamicResources.getWakeWordNoun(context));
            }
            return context.getResources().getString(i);
        }
        if (i == com.oculus.panelapp.settings.R.string.settings_learn_more_about_voice_storage_title) {
            if (SettingsDynamicResources.isNextGenWakeWordEnabled(context)) {
                return context.getResources().getString(com.oculus.panelapp.settings.R.string.settings_learn_more_about_voice_storage_title_next_gen_ww);
            }
            return context.getResources().getString(i);
        }
        if (i == com.oculus.panelapp.settings.R.string.settings_assistant_edit_tts_subtitle) {
            if (SettingsDynamicResources.isNextGenWakeWordEnabled(context)) {
                return context.getResources().getString(com.oculus.panelapp.settings.R.string.settings_assistant_edit_tts_subtitle_next_gen_ww, SettingsDynamicResources.getWakeWordNoun(context));
            }
            return context.getResources().getString(i);
        }
        return context.getResources().getString(i);
    }
}
