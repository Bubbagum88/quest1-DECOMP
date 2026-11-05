package com.oculus.common.settings;

import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum SettingsSectionNames {
    ROOT(0, null, null),
    DISPLAY(com.oculus.panelapp.settings.R.string.settings_display_section_title, TabletDeepLinkingUriUtil.SETTINGS_DISPLAY_URI, ROOT),
    SOUND(com.oculus.panelapp.settings.R.string.settings_sound_section_title, TabletDeepLinkingUriUtil.SETTINGS_SOUND_URI, ROOT),
    VOICE_COMMANDS(com.oculus.panelapp.settings.R.string.settings_voice_commands_section_title, TabletDeepLinkingUriUtil.SETTINGS_VOICE_COMMANDS_URI, ROOT),
    CAPTURE(com.oculus.panelapp.settings.R.string.settings_capture_section_title, TabletDeepLinkingUriUtil.SETTINGS_CAPTURE_URI, ROOT),
    ASSISTANT_VOICE_ACTIVITY(com.oculus.panelapp.settings.R.string.settings_voice_activity_section_title, TabletDeepLinkingUriUtil.SETTINGS_VOICE_ACTIVITY, VOICE_COMMANDS),
    ASSISTANT_VOICE_STORAGE(com.oculus.panelapp.settings.R.string.settings_voice_storage_section_title, TabletDeepLinkingUriUtil.SETTINGS_VOICE_STORAGE, VOICE_COMMANDS),
    LANGUAGE_AND_REGION(com.oculus.panelapp.settings.R.string.settings_language_section_title, TabletDeepLinkingUriUtil.SETTINGS_LANGUAGE_AND_REGION_URI, ROOT),
    KEYBOARD(com.oculus.panelapp.settings.R.string.settings_keyboard_section_title, TabletDeepLinkingUriUtil.SETTINGS_KEYBOARD_URI, ROOT),
    HEADSET_TRACKING(com.oculus.panelapp.settings.R.string.settings_headset_tracking_section_title, TabletDeepLinkingUriUtil.SETTINGS_HEADSET_TRACKING_URI, ROOT),
    BACKUP(com.oculus.panelapp.settings.R.string.settings_backup_section_title, TabletDeepLinkingUriUtil.SETTINGS_BACKUP_URI, ROOT),
    QUEST_LINK(com.oculus.panelapp.settings.R.string.settings_quest_link_section_title, TabletDeepLinkingUriUtil.SETTINGS_QUEST_LINK_URI, ROOT),
    AIRLINK(com.oculus.panelapp.settings.R.string.settings_airlink_section_title, TabletDeepLinkingUriUtil.SETTINGS_AIRLINK_URI, ROOT),
    SYSTEM_DEVELOPER(com.oculus.panelapp.settings.R.string.settings_developer_section_title, TabletDeepLinkingUriUtil.SETTINGS_DEVELOPER_URI, ROOT),
    SOFTWARE_UPDATE(com.oculus.panelapp.settings.R.string.settings_software_update_section_title, TabletDeepLinkingUriUtil.SETTINGS_SOFTWARE_UPDATE_URI, ROOT),
    SYSTEM_POWER(com.oculus.panelapp.settings.R.string.settings_power_section_title, TabletDeepLinkingUriUtil.SETTINGS_POWER_URI, ROOT),
    SYSTEM_ABOUT(com.oculus.panelapp.settings.R.string.settings_about_section_title, "/about", ROOT),
    SYSTEM_TIME(com.oculus.panelapp.settings.R.string.settings_time_section_title, TabletDeepLinkingUriUtil.SETTINGS_TIME_URI, ROOT),
    TIPS_AND_SUPPORT(com.oculus.panelapp.settings.R.string.settings_tips_and_support_section_title, TabletDeepLinkingUriUtil.SETTINGS_TIPS_AND_SUPPORT_URI, ROOT),
    GUARDIAN_GENERAL(com.oculus.panelapp.settings.R.string.settings_guardian_general_section_title, TabletDeepLinkingUriUtil.SETTINGS_GUARDIAN_GENERAL_URI, ROOT),
    GUARDIAN_MIXED_REALITY(com.oculus.panelapp.settings.R.string.settings_guardian_mixed_reality_section_title, TabletDeepLinkingUriUtil.SETTINGS_GUARDIAN_MIXED_REALITY_URI, ROOT),
    GUARDIAN_ROOMSCALE(com.oculus.panelapp.settings.R.string.settings_guardian_roomscale_section_title, TabletDeepLinkingUriUtil.SETTINGS_GUARDIAN_ROOMSCALE_URI, ROOT),
    VIRTUAL_WORKSPACE_ENVIRONMENT(com.oculus.panelapp.settings.R.string.settings_virtual_environment_section_title, TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_ENVIRONMENT_URI, ROOT),
    VIRTUAL_WORKSPACE_DESK(com.oculus.panelapp.settings.R.string.settings_virtual_workspace_desk_in_vr_section, TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_DESK_URI, ROOT),
    VIRTUAL_WORKSPACE_KEYBOARD(com.oculus.panelapp.settings.R.string.settings_virtual_workspace_keyboard_section, TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_KEYBOARD_URI, ROOT),
    VIRTUAL_WORKSPACE_HANDS(com.oculus.panelapp.settings.R.string.settings_virtual_workspace_hands_section, TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_HANDS_URI, ROOT),
    VIRTUAL_ENVIRONMENT(com.oculus.panelapp.settings.R.string.settings_virtual_environment_section_title, TabletDeepLinkingUriUtil.SETTINGS_ENVIRONMENT_URI, ROOT),
    DISPLAY_THEME(com.oculus.panelapp.settings.R.string.settings_display_theme_item_title, TabletDeepLinkingUriUtil.SETTINGS_DISPLAY_THEME_URI, ROOT),
    TEXT_PERSONALIZATION(com.oculus.panelapp.settings.R.string.settings_text_personalization_section_title, TabletDeepLinkingUriUtil.SETTINGS_TEXT_PERSONALIZATION_URI, ROOT),
    LIBRARY_FILTER_PERSONALIZATION(com.oculus.panelapp.settings.R.string.settings_library_personalization_section_title, TabletDeepLinkingUriUtil.SETTINGS_LIBRARY_PERSONALIZATION_URI, ROOT),
    VIRTUAL_ENVIRONMENT_CUSTOMIZATION(com.oculus.panelapp.settings.R.string.settings_virtual_environment_customization_section_title, TabletDeepLinkingUriUtil.SETTINGS_ENVIRONMENT_CUSTOMIZATION_URI, VIRTUAL_ENVIRONMENT),
    DEVICE_STORAGE(com.oculus.panelapp.settings.R.string.settings_device_storage_section_title, TabletDeepLinkingUriUtil.SETTINGS_STORAGE_URI, ROOT),
    ALL_PERMISSIONS(com.oculus.panelapp.settings.R.string.settings_all_permissions_section_title, TabletDeepLinkingUriUtil.SETTINGS_PERMISSIONS_URI, ROOT),
    INSTALLED_APPS(com.oculus.panelapp.settings.R.string.settings_installed_apps_section_title, TabletDeepLinkingUriUtil.SETTINGS_APPLICATIONS_URI, ROOT),
    PERMISSIONS_PER_GROUP(com.oculus.panelapp.settings.R.string.settings_application_section_title, TabletDeepLinkingUriUtil.SETTINGS_PERMISSIONS_URI, ALL_PERMISSIONS),
    APP_PERMISSIONS(0, TabletDeepLinkingUriUtil.SETTINGS_APPLICATIONS_URI, ROOT),
    APP_LOCKS(com.oculus.panelapp.settings.R.string.settings_app_locks_section_title, TabletDeepLinkingUriUtil.SETTINGS_APP_LOCKS_URI, ROOT),
    DO_NOT_DISTURB(com.oculus.panelapp.settings.R.string.settings_do_not_disturb_section_title, TabletDeepLinkingUriUtil.SETTINGS_DO_NOT_DISTURB_URI, ROOT),
    NOTIFS_APP_FIRST(com.oculus.panelapp.settings.R.string.settings_apps_notifications_section_title, "/notifications", ROOT),
    PHONE_NOTIFS(com.oculus.panelapp.settings.R.string.settings_phone_notifications_section_title, TabletDeepLinkingUriUtil.SETTINGS_PHONE_NOTIFICATIONS_URI, ROOT),
    NOTIFS(com.oculus.panelapp.settings.R.string.settings_notifications_section_title, "/notifications", ROOT),
    NOTIFS_APP_SPECIFIC(com.oculus.panelapp.settings.R.string.settings_notifications_section_title, "/notifications", ROOT),
    NOTIFS_USER_CATEGORY(com.oculus.panelapp.settings.R.string.settings_notifications_section_title, "/notifications", NOTIFS),
    NOTIFS_MY_APPS(com.oculus.panelapp.settings.R.string.settings_notifications_my_apps_title, TabletDeepLinkingUriUtil.SETTINGS_NOTIFICATIONS_MY_APPS_URI, ROOT),
    DEVICE_ACCOUNTS(com.oculus.panelapp.settings.R.string.settings_device_accounts_section_title, "/accounts", ROOT),
    DEVICE_ACCOUNTS_CENTER(com.oculus.panelapp.settings.R.string.settings_nav_accounts_center, TabletDeepLinkingUriUtil.SETTINGS_ACCOUNTS_CENTER_URI, ROOT),
    CONNECTED_SERVICES(com.oculus.panelapp.settings.R.string.settings_connected_services_section_title, TabletDeepLinkingUriUtil.SETTINGS_CONNECTED_SERVICES_URI, ROOT),
    BLUETOOTH(com.oculus.panelapp.settings.R.string.settings_bluetooth_section_title, TabletDeepLinkingUriUtil.SETTINGS_BLUETOOTH_URI, ROOT),
    TRACKED_KEYBOARD(com.oculus.panelapp.settings.R.string.settings_tracked_keyboard_section_title, TabletDeepLinkingUriUtil.SETTINGS_TRACKED_KEYBOARD_URI, ROOT),
    BLUETOOTH_MOUSE(com.oculus.panelapp.settings.R.string.settings_bluetooth_mouse_section_title, TabletDeepLinkingUriUtil.SETTINGS_BLUETOOTH_MOUSE_URI, ROOT),
    TRACKED_KEYBOARD_MANAGE_SAVED(com.oculus.panelapp.settings.R.string.settings_manage_saved_keyboards_item_title, TabletDeepLinkingUriUtil.SETTINGS_MANAGE_SAVED_KEYBOARDS_URI, TRACKED_KEYBOARD),
    SYSTEM_KEYBOARD(com.oculus.panelapp.settings.R.string.settings_keyboard_section_item_title, TabletDeepLinkingUriUtil.SETTINGS_KEYBOARD_URI, ROOT),
    BODY_TRACKING_FACE(com.oculus.panelapp.settings.R.string.settings_face_tracking_section_title, TabletDeepLinkingUriUtil.SETTINGS_FACE_TRACKING_URI, ROOT),
    BODY_TRACKING_EYE(com.oculus.panelapp.settings.R.string.settings_eye_tracking_section_title, TabletDeepLinkingUriUtil.SETTINGS_EYE_TRACKING_URI, ROOT),
    BODY_TRACKING_HANDS(com.oculus.panelapp.settings.R.string.settings_hands_tracking_section_title, TabletDeepLinkingUriUtil.SETTINGS_HANDS_URI, ROOT),
    HANDS(com.oculus.panelapp.settings.R.string.settings_hands_section_title, TabletDeepLinkingUriUtil.SETTINGS_HANDS_URI, ROOT),
    CONTROLLER(com.oculus.panelapp.settings.R.string.settings_controllers_section_title, TabletDeepLinkingUriUtil.SETTINGS_CONTROLLERS_URI, ROOT),
    MOBILITY(com.oculus.panelapp.settings.R.string.settings_mobility_section_title, TabletDeepLinkingUriUtil.SETTINGS_MOBILITY_URI, ROOT),
    VISION(com.oculus.panelapp.settings.R.string.settings_vision_section_title, TabletDeepLinkingUriUtil.SETTINGS_VISION_URI, ROOT),
    COLOR_CORRECTION(com.oculus.panelapp.settings.R.string.settings_color_filter_item_title, TabletDeepLinkingUriUtil.SETTINGS_COLOR_FILTER_URI, VISION),
    TEXT_TO_SPEECH(com.oculus.panelapp.settings.R.string.settings_text_to_speech_title, TabletDeepLinkingUriUtil.SETTINGS_TEXT_TO_SPEECH_URI, VISION),
    HEARING(com.oculus.panelapp.settings.R.string.settings_accessibility_hearing_section_item_title, TabletDeepLinkingUriUtil.SETTINGS_HEARING_URI, ROOT),
    CLOSED_CAPTIONS(com.oculus.panelapp.settings.R.string.settings_accessibility_captions_section_item_title, TabletDeepLinkingUriUtil.SETTINGS_CAPTIONS_URI, HEARING),
    DEVICE_SECURITY(com.oculus.panelapp.settings.R.string.settings_device_security_section_title, TabletDeepLinkingUriUtil.SETTINGS_SECURITY_URI, ROOT),
    EXPERIMENTAL_FEATURES(com.oculus.panelapp.settings.R.string.settings_features_section_title, TabletDeepLinkingUriUtil.SETTINGS_EXPERIMENTS_URI, ROOT),
    PTC(com.oculus.panelapp.settings.R.string.settings_ptc_section_title, TabletDeepLinkingUriUtil.SETTINGS_PTC_URI, ROOT),
    PRIVACY_AUDIENCE(com.oculus.panelapp.settings.R.string.settings_privacy_audience_title, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_AUDIENCE_URI, ROOT),
    PRIVACY_SOCIAL(com.oculus.panelapp.settings.R.string.settings_privacy_social_title, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_SOCIAL_URI, ROOT),
    PRIVACY_COMMUNITY_STANDARDS(com.oculus.panelapp.settings.R.string.settings_privacy_safety_and_legal_title, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_SAFETY_AND_LEGAL, ROOT),
    PRIVACY_HIDE_APP_ACTIVITY(com.oculus.panelapp.settings.R.string.settings_privacy_hide_app_activity_title, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_HIDE_APP_ACTIVITY_URI, PRIVACY_AUDIENCE),
    PRIVACY_BLOCKED_USERS(com.oculus.panelapp.settings.R.string.settings_privacy_blocked_users_title, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_BLOCKED_USERS_URI, PRIVACY_SOCIAL),
    PRIVACY_DATA_AND_ANALYTICS(com.oculus.panelapp.settings.R.string.settings_privacy_data_and_analytics_title, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_DATA_AND_ANALYTICS_URI, ROOT),
    PRIVACY_ASSISTANT_VOICE_ACTIVITY(com.oculus.panelapp.settings.R.string.settings_voice_activity_section_title, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_VOICE_ACTIVITY, PRIVACY_DATA_AND_ANALYTICS),
    PRIVACY_ASSISTANT_VOICE_STORAGE(com.oculus.panelapp.settings.R.string.settings_voice_storage_section_title, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_VOICE_STORAGE, PRIVACY_DATA_AND_ANALYTICS),
    PRIVACY_DEVICE_PERMISSIONS(com.oculus.panelapp.settings.R.string.settings_privacy_device_permissions_title, TabletDeepLinkingUriUtil.SETTINGS_DEVICE_PERMISSIONS, ROOT),
    PRIVACY_ALL_PERMISSIONS(com.oculus.panelapp.settings.R.string.settings_all_permissions_section_title, TabletDeepLinkingUriUtil.SETTINGS_APP_PERMISSIONS_URI, ROOT),
    PRIVACY_PERMISSIONS_PER_GROUP(com.oculus.panelapp.settings.R.string.settings_application_section_title, TabletDeepLinkingUriUtil.SETTINGS_APP_PERMISSIONS_URI, PRIVACY_ALL_PERMISSIONS),
    YOUR_ACTIVITY(com.oculus.panelapp.settings.R.string.settings_your_activity_manage_your_time_section_title, TabletDeepLinkingUriUtil.SETTINGS_YOUR_ACTIVITY_URI, ROOT);

    private int mNameId;

    @Nullable
    private SettingsSectionNames mParent;

    @Nullable
    private String mUri;

    private static class Constants {
        private static final String ROUTE_PREFIX = " / ";
        private static final int ROUTE_PREFIX_LENGTH = 3;

        private Constants() {
        }
    }

    SettingsSectionNames(int i, @Nullable String str, @Nullable SettingsSectionNames settingsSectionNames) {
        this.mNameId = i;
        this.mUri = str;
        this.mParent = settingsSectionNames;
    }

    public int getNameId() {
        return this.mNameId;
    }

    public String getName(Context context) {
        if (getNameId() == 0) {
            return "";
        }
        Resources resources = context.getResources();
        if (VOICE_COMMANDS.equals(this)) {
            if (SettingsDynamicResources.isNextGenWakeWordEnabled(context)) {
                return resources.getString(com.oculus.panelapp.settings.R.string.settings_voice_commands_section_title_next_gen_ww, SettingsDynamicResources.getWakeWordNoun(context));
            }
            return resources.getString(getNameId());
        }
        if (ASSISTANT_VOICE_ACTIVITY.equals(this)) {
            if (SettingsDynamicResources.isNextGenWakeWordEnabled(context)) {
                return resources.getString(com.oculus.panelapp.settings.R.string.settings_voice_activity_section_title_next_gen_ww);
            }
            return resources.getString(getNameId());
        }
        if (PRIVACY_ASSISTANT_VOICE_ACTIVITY.equals(this)) {
            if (SettingsDynamicResources.isNextGenWakeWordEnabled(context)) {
                return resources.getString(com.oculus.panelapp.settings.R.string.privacy_settings_voice_activity_section_title_next_gen_ww, SettingsDynamicResources.getWakeWordNoun(context));
            }
            return resources.getString(getNameId());
        }
        if (ASSISTANT_VOICE_STORAGE.equals(this)) {
            if (SettingsDynamicResources.isNextGenWakeWordEnabled(context)) {
                return resources.getString(com.oculus.panelapp.settings.R.string.settings_voice_storage_section_title_next_gen_ww);
            }
            return resources.getString(getNameId());
        }
        if (PRIVACY_ASSISTANT_VOICE_STORAGE.equals(this)) {
            if (SettingsDynamicResources.isNextGenWakeWordEnabled(context)) {
                return resources.getString(com.oculus.panelapp.settings.R.string.privacy_settings_voice_storage_section_title_next_gen_ww, SettingsDynamicResources.getWakeWordNoun(context));
            }
            return resources.getString(getNameId());
        }
        return resources.getString(getNameId());
    }

    @Nullable
    public SettingsSectionNames getParent(Context context) {
        if (APP_PERMISSIONS.equals(this)) {
            return INSTALLED_APPS;
        }
        return this.mParent;
    }

    public String getUri() {
        String str = this.mUri;
        return str == null ? "" : str;
    }

    public String getPath(Context context) {
        String str = "";
        SettingsSectionNames parent = this;
        while (parent != ROOT && parent != null) {
            str = " / " + parent.getName(context) + str;
            parent = parent.getParent(context);
        }
        TabletNav tabletNav = getSettingsSectionToCategory(context).get(getUri());
        if (tabletNav == null) {
            return str.length() > Constants.ROUTE_PREFIX_LENGTH ? str.substring(3) : str;
        }
        return context.getResources().getString(TabletNav.getTitleForTabletNav(tabletNav)) + str;
    }

    public static Map<String, TabletNav> getSettingsSectionToCategory(Context context) {
        return new HashMap<String, TabletNav>() { // from class: com.oculus.common.settings.SettingsSectionNames.1
            {
                put(TabletDeepLinkingUriUtil.SETTINGS_DEVICE_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_DISPLAY_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_SOUND_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_ASSISTANT_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_VOICE_COMMANDS_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_VOICE_ACTIVITY, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_CAPTURE_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_VOICE_STORAGE, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_LANGUAGE_AND_REGION_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_KEYBOARD_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_HEADSET_TRACKING_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_BACKUP_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_QUEST_LINK_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_AIRLINK_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_DEVELOPER_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_SOFTWARE_UPDATE_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_POWER_URI, TabletNav.SETTINGS_SYSTEM);
                put("/about", TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_TIPS_AND_SUPPORT_URI, TabletNav.SETTINGS_SYSTEM);
                put(TabletDeepLinkingUriUtil.SETTINGS_GUARDIAN_GENERAL_URI, TabletNav.SETTINGS_GUARDIAN);
                put(TabletDeepLinkingUriUtil.SETTINGS_GUARDIAN_MIXED_REALITY_URI, TabletNav.SETTINGS_GUARDIAN);
                put(TabletDeepLinkingUriUtil.SETTINGS_GUARDIAN_ROOMSCALE_URI, TabletNav.SETTINGS_GUARDIAN);
                put(TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_URI, TabletNav.SETTINGS_VIRTUAL_WORKSPACE);
                put(TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_ENVIRONMENT_URI, TabletNav.SETTINGS_VIRTUAL_WORKSPACE);
                put(TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_DESK_URI, TabletNav.SETTINGS_VIRTUAL_WORKSPACE);
                put(TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_KEYBOARD_URI, TabletNav.SETTINGS_VIRTUAL_WORKSPACE);
                put(TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_HANDS_URI, TabletNav.SETTINGS_VIRTUAL_WORKSPACE);
                put(TabletDeepLinkingUriUtil.SETTINGS_ENVIRONMENT_URI, TabletNav.SETTINGS_PERSONALIZATION);
                put(TabletDeepLinkingUriUtil.SETTINGS_DISPLAY_THEME_URI, TabletNav.SETTINGS_PERSONALIZATION);
                put(TabletDeepLinkingUriUtil.SETTINGS_TEXT_PERSONALIZATION_URI, TabletNav.SETTINGS_PERSONALIZATION);
                put(TabletDeepLinkingUriUtil.SETTINGS_LIBRARY_PERSONALIZATION_URI, TabletNav.SETTINGS_PERSONALIZATION);
                put(TabletDeepLinkingUriUtil.SETTINGS_ENVIRONMENT_CUSTOMIZATION_URI, TabletNav.SETTINGS_PERSONALIZATION);
                put(TabletDeepLinkingUriUtil.SETTINGS_STORAGE_URI, TabletNav.SETTINGS_STORAGE);
                put(TabletDeepLinkingUriUtil.SETTINGS_APPLICATIONS_URI, TabletNav.SETTINGS_APPS);
                put(TabletDeepLinkingUriUtil.SETTINGS_PERMISSIONS_URI, TabletNav.SETTINGS_APPS);
                put(TabletDeepLinkingUriUtil.SETTINGS_APP_LOCKS_URI, TabletNav.SETTINGS_APPS);
                put(TabletDeepLinkingUriUtil.SETTINGS_PHONE_NOTIFICATIONS_URI, TabletNav.SETTINGS_NOTIFICATIONS);
                put(TabletDeepLinkingUriUtil.SETTINGS_DO_NOT_DISTURB_URI, TabletNav.SETTINGS_NOTIFICATIONS);
                put("/notifications", TabletNav.SETTINGS_NOTIFICATIONS);
                put(TabletDeepLinkingUriUtil.SETTINGS_NOTIFICATIONS_MY_APPS_URI, TabletNav.SETTINGS_NOTIFICATIONS);
                put("/accounts", TabletNav.SETTINGS_ACCOUNTS);
                put(TabletDeepLinkingUriUtil.SETTINGS_CONNECTED_SERVICES_URI, TabletNav.SETTINGS_ACCOUNTS);
                put(TabletDeepLinkingUriUtil.SETTINGS_DEVICES_URI, TabletNav.SETTINGS_DEVICES);
                put(TabletDeepLinkingUriUtil.SETTINGS_BLUETOOTH_URI, TabletNav.SETTINGS_DEVICES);
                put(TabletDeepLinkingUriUtil.SETTINGS_TRACKED_KEYBOARD_URI, TabletNav.SETTINGS_DEVICES);
                put(TabletDeepLinkingUriUtil.SETTINGS_BLUETOOTH_MOUSE_URI, TabletNav.SETTINGS_DEVICES);
                put(TabletDeepLinkingUriUtil.SETTINGS_CONTROLLERS_URI, TabletNav.SETTINGS_DEVICES);
                put(TabletDeepLinkingUriUtil.SETTINGS_HANDS_URI, TabletNav.SETTINGS_BODY_TRACKING);
                put(TabletDeepLinkingUriUtil.SETTINGS_HANDS_TRACKING_URI, TabletNav.SETTINGS_BODY_TRACKING);
                put(TabletDeepLinkingUriUtil.SETTINGS_FACE_TRACKING_URI, TabletNav.SETTINGS_BODY_TRACKING);
                put(TabletDeepLinkingUriUtil.SETTINGS_EYE_TRACKING_URI, TabletNav.SETTINGS_BODY_TRACKING);
                put(TabletDeepLinkingUriUtil.SETTINGS_ACCESSIBILITY_URI, TabletNav.SETTINGS_ACCESSIBILITY);
                put(TabletDeepLinkingUriUtil.SETTINGS_MOBILITY_URI, TabletNav.SETTINGS_ACCESSIBILITY);
                put(TabletDeepLinkingUriUtil.SETTINGS_VISION_URI, TabletNav.SETTINGS_ACCESSIBILITY);
                put(TabletDeepLinkingUriUtil.SETTINGS_COLOR_FILTER_URI, TabletNav.SETTINGS_ACCESSIBILITY);
                put(TabletDeepLinkingUriUtil.SETTINGS_TEXT_TO_SPEECH_URI, TabletNav.SETTINGS_ACCESSIBILITY);
                put(TabletDeepLinkingUriUtil.SETTINGS_HEARING_URI, TabletNav.SETTINGS_ACCESSIBILITY);
                put(TabletDeepLinkingUriUtil.SETTINGS_CAPTIONS_URI, TabletNav.SETTINGS_ACCESSIBILITY);
                put(TabletDeepLinkingUriUtil.SETTINGS_SECURITY_URI, TabletNav.SETTINGS_SECURITY);
                put(TabletDeepLinkingUriUtil.SETTINGS_EXPERIMENTS_URI, TabletNav.SETTINGS_EXPERIMENTS);
                put(TabletDeepLinkingUriUtil.SETTINGS_INTRUSION_DETECTION_URI, TabletNav.SETTINGS_EXPERIMENTS);
                put(TabletDeepLinkingUriUtil.SETTINGS_PTC_URI, TabletNav.SETTINGS_EXPERIMENTS);
                put(TabletDeepLinkingUriUtil.SETTINGS_ACCOUNTS_CENTER_URI, TabletNav.SETTINGS_ACCOUNTS_CENTER);
                put(TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_AUDIENCE_URI, TabletNav.SETTINGS_PRIVACY);
                put(TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_SOCIAL_URI, TabletNav.SETTINGS_PRIVACY);
                put(TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_DATA_AND_ANALYTICS_URI, TabletNav.SETTINGS_PRIVACY);
                put(TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_VOICE_ACTIVITY, TabletNav.SETTINGS_PRIVACY);
                put(TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_VOICE_STORAGE, TabletNav.SETTINGS_PRIVACY);
                put(TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_SAFETY_AND_LEGAL, TabletNav.SETTINGS_PRIVACY);
                put(TabletDeepLinkingUriUtil.SETTINGS_YOUR_ACTIVITY_URI, TabletNav.SETTINGS_YOUR_ACTIVITY);
                put(TabletDeepLinkingUriUtil.SETTINGS_YOUR_ACTIVITY_MANAGE_URI, TabletNav.SETTINGS_YOUR_ACTIVITY);
            }
        };
    }
}
