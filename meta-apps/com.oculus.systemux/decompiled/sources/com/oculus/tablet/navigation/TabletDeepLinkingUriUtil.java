package com.oculus.tablet.navigation;

import android.net.Uri;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.Locale;

/* loaded from: classes.dex */
public final class TabletDeepLinkingUriUtil {
    public static final String ANDROID_SETTINGS_QUERY_SECTION_KEY = "section";
    public static final String AUI_ANDROID_SETTINGS_URI = "/android_settings";
    private static final String AUI_CHATS_LOADED_URI_PREFIX = "/chats_loaded";
    private static final String AUI_CHATS_LOADING_URI_PREFIX = "/chats_loading";
    public static final String AUI_CHATS_URI = "/chats";
    public static final String AUI_DESTINATION_UI_URI = "/destination_ui";
    public static final String AUI_FB_PROFILE_URI = "/fb";
    public static final String AUI_INTERNAL_SETTINGS_GENERAL_URI = "/general";
    private static final String AUI_LIBRARY_LOADED_URI_PREFIX = "/library_loaded";
    private static final String AUI_LIBRARY_LOADING_URI_PREFIX = "/library_loading";
    public static final String AUI_LIBRARY_URI = "/library";
    private static final String AUI_MESSENGER_CALL_LOADED_URI_PREFIX = "/messenger_call_loaded";
    private static final String AUI_MESSENGER_CALL_LOADING_URI_PREFIX = "/messenger_call_loading";
    private static final String AUI_MESSENGER_LOADED_URI_PREFIX = "/messenger_loaded";
    private static final String AUI_MESSENGER_LOADING_URI_PREFIX = "/messenger_loading";
    public static final String AUI_NOTIFICATIONS_URI = "/notifications";
    private static final String AUI_PARTIES_LOADED_URI_PREFIX = "/parties_loaded";
    private static final String AUI_PARTIES_LOADING_URI_PREFIX = "/parties_loading";
    public static final String AUI_PAUSE_URI = "/pause";
    private static final String AUI_PEOPLE_BLENDED_LOADED_URI_PREFIX = "/people_blended_loaded";
    private static final String AUI_PEOPLE_BLENDED_LOADING_URI_PREFIX = "/people_blended_loading";
    private static final String AUI_PEOPLE_FB_LOADED_URI_PREFIX = "/people_fb_loaded";
    private static final String AUI_PEOPLE_FB_LOADING_URI_PREFIX = "/people_fb_loading";
    private static final String AUI_PEOPLE_LOADED_URI_PREFIX = "/people_loaded";
    private static final String AUI_PEOPLE_LOADING_URI_PREFIX = "/people_loading";
    public static final String AUI_PROFILE_FOLLOW_URI = "/follow";
    public static final String AUI_PROFILE_URI = "/profile";
    public static final String AUI_QUICK_SETTINGS_URI = "/quick_settings";
    private static final String AUI_SEARCH_LOADED_URI_PREFIX = "/search_loaded";
    private static final String AUI_SEARCH_LOADING_URI_PREFIX = "/search_loading";
    public static final String AUI_SELF_VR_PROFILE_URI = "/self_vr";
    public static final String AUI_SHARING_URI = "/sharing";
    private static final String AUI_SOCIAL_PARTIES_LOADED_URI_PREFIX = "/social_parties_loaded";
    private static final String AUI_SOCIAL_PARTIES_LOADING_URI_PREFIX = "/social_parties_loading";
    private static final String AUI_SOCIAL_REAUTH_LOADED_URI_PREFIX = "/social_reauth_loaded";
    private static final String AUI_SOCIAL_REAUTH_LOADING_URI_PREFIX = "/social_reauth_loading";
    private static final String AUI_SOCIAL_SETTINGS_LOADED_URI_PREFIX = "/social_settings_loaded";
    private static final String AUI_SOCIAL_SETTINGS_LOADING_URI_PREFIX = "/social_settings_loading";
    private static final String AUI_TABLET_LOADED_URI_PREFIX = "/tablet_loaded";
    private static final String AUI_TABLET_LOADING_URI_PREFIX = "/tablet_loading";
    public static final String AUI_TABLET_NONE_URI = "/tablet_none";
    public static final String AUI_TABLET_STANDALONE_MODE_PREFIX = "/standalone_tablet";
    public static final String AUI_VR_PROFILE_URI = "/vr";
    public static final String LIBRARY_ALL_URI = "/library/all";
    public static final String LIBRARY_DEMOS_URI = "/library/demos";
    public static final String LIBRARY_INSTALLED_PROTOTYPES_URI = "/installed_prototypes";
    public static final String LIBRARY_INSTALLED_URI = "/library/installed";
    public static final String LIBRARY_NOT_INSTALLED_URI = "/library/not_installed";
    public static final String LIBRARY_OCULUS_APPS_URI = "/library/oculus_apps";
    public static final String LIBRARY_PARTY_LIBRARY_ALL_URI = "/library/party_library_all";
    public static final String LIBRARY_PROTOTYPES_URI = "/library/prototypes";
    public static final String LIBRARY_SHARED_URI = "/library/shared";
    public static final String LIBRARY_TUTORIALS_URI = "/library/tutorials";
    public static final String LIBRARY_UNKNOWN_SOURCES_URI = "/library/unknown_sources";
    public static final String LIBRARY_UPDATES_URI = "/library/updates";
    public static final String NONE_QUERY_STATE_CHANGE_REASON_KEY = "state_change_reason";
    public static final String SETTINGS_ABOUT_URI = "/about";
    public static final String SETTINGS_ACCESSIBILITY_URI = "/accessibility";
    public static final String SETTINGS_ACCOUNTS_CENTER_URI = "/accounts_center";
    public static final String SETTINGS_ACCOUNTS_URI = "/accounts";
    public static final String SETTINGS_AIRLINK_URI = "/airlink";
    public static final String SETTINGS_APPLICATIONS_URI = "/applications";
    public static final String SETTINGS_APP_LOCKS_URI = "/app_locks";
    public static final String SETTINGS_APP_PERMISSIONS_URI = "/app_permissions";
    public static final String SETTINGS_ASSISTANT_URI = "/assistant";
    public static final String SETTINGS_BACKUP_URI = "/backup";
    public static final String SETTINGS_BLUETOOTH_MOUSE_URI = "/bluetooth_mouse";
    public static final String SETTINGS_BLUETOOTH_URI = "/bluetooth";
    public static final String SETTINGS_CAPTIONS_URI = "/captions";
    public static final String SETTINGS_CAPTURE_URI = "/capture";
    public static final String SETTINGS_COLOR_FILTER_URI = "/color_filters";
    public static final String SETTINGS_CONNECTED_SERVICES_URI = "/connected_services";
    public static final String SETTINGS_CONTROLLERS_URI = "/controllers";
    private static final String SETTINGS_DEEP_LINK_URI_PREFIX = "settings";
    public static final String SETTINGS_DEVELOPER_URI = "/developer";
    public static final String SETTINGS_DEVICES_URI = "/devices";
    public static final String SETTINGS_DEVICE_PERMISSIONS = "/device_permissions";
    public static final String SETTINGS_DEVICE_URI = "/device";
    public static final String SETTINGS_DISPLAY_THEME_URI = "/display_theme";
    public static final String SETTINGS_DISPLAY_URI = "/display";
    public static final String SETTINGS_DO_NOT_DISTURB_URI = "/do_not_disturb";
    public static final String SETTINGS_ENVIRONMENT_CUSTOMIZATION_URI = "/environment_customization";
    public static final String SETTINGS_ENVIRONMENT_URI = "/environment";
    public static final String SETTINGS_EXPERIMENTS_URI = "/experiments";
    public static final String SETTINGS_EYE_TRACKING_URI = "/eye_tracking";
    public static final String SETTINGS_FACE_TRACKING_URI = "/face_tracking";
    public static final String SETTINGS_GRID_URI = "/settings_grid";
    public static final String SETTINGS_GUARDIAN_GENERAL_URI = "/guardian_general";
    public static final String SETTINGS_GUARDIAN_MIXED_REALITY_URI = "/guardian_mixed_reality";
    public static final String SETTINGS_GUARDIAN_ROOMSCALE_URI = "/guardian_roomscale";
    public static final String SETTINGS_GUARDIAN_URI = "/guardian";
    public static final String SETTINGS_HANDS_TRACKING_URI = "/hand_tracking";
    public static final String SETTINGS_HANDS_URI = "/hands";
    public static final String SETTINGS_HEADSET_TRACKING_URI = "/headset_tracking";
    public static final String SETTINGS_HEARING_URI = "/hearing";
    public static final String SETTINGS_HELP_URI = "/faqLaunchedFromOculusSettings";
    public static final String SETTINGS_INFINITE_OFFICE_PLATFORM_URI = "/infinite_office_platform";
    public static final String SETTINGS_INTRUSION_DETECTION_URI = "/intrusion_detection";
    public static final String SETTINGS_KEYBOARD_URI = "/keyboard";
    public static final String SETTINGS_LANGUAGE_AND_REGION_URI = "/language_and_region";
    public static final String SETTINGS_LIBRARY_PERSONALIZATION_URI = "/library_personalization";
    public static final String SETTINGS_MANAGE_SAVED_KEYBOARDS_URI = "/manage_saved_keyboards";
    public static final String SETTINGS_MOBILITY_URI = "/mobility";
    public static final String SETTINGS_NOTIFICATIONS_MY_APPS_URI = "/notifications_my_apps";
    public static final String SETTINGS_NOTIFICATIONS_URI = "/notifications";
    public static final String SETTINGS_PASSTHROUGH_ENVIRONMENT_URI = "/passthrough_environment";
    public static final String SETTINGS_PERMISSIONS_URI = "/permissions";
    public static final String SETTINGS_PHONE_NOTIFICATIONS_URI = "/phone_notifications";
    public static final String SETTINGS_POWER_URI = "/power";
    public static final String SETTINGS_PRIVACY_AUDIENCE_URI = "/privacy_audience";
    public static final String SETTINGS_PRIVACY_BLOCKED_USERS_URI = "/privacy_blocked_users";
    public static final String SETTINGS_PRIVACY_COMPONENT = "com.oculus.systemutilities/.PrivacySettingsService";
    public static final String SETTINGS_PRIVACY_DATA_AND_ANALYTICS_URI = "/privacy_data_and_analytics";
    public static final String SETTINGS_PRIVACY_HIDE_APP_ACTIVITY_URI = "/privacy_hide_app_activity";
    public static final String SETTINGS_PRIVACY_SAFETY_AND_LEGAL = "/privacy_safety_and_legal";
    public static final String SETTINGS_PRIVACY_SOCIAL_URI = "/privacy_social";
    public static final String SETTINGS_PRIVACY_URI = "/privacy_settings";
    public static final String SETTINGS_PRIVACY_VOICE_ACTIVITY = "/privacy_voice_activity";
    public static final String SETTINGS_PRIVACY_VOICE_STORAGE = "/privacy_voice_storage";
    public static final String SETTINGS_PTC_URI = "/ptc";
    public static final String SETTINGS_QUEST_LINK_URI = "/quest_link";
    public static final String SETTINGS_SECURITY_URI = "/security";
    public static final String SETTINGS_SOFTWARE_UPDATE_URI = "/software_update";
    public static final String SETTINGS_SOUND_URI = "/sound";
    public static final String SETTINGS_STORAGE_URI = "/storage";
    public static final String SETTINGS_TEXT_PERSONALIZATION_URI = "/text_personalization";
    public static final String SETTINGS_TEXT_TO_SPEECH_URI = "/text_to_speech";
    public static final String SETTINGS_TIME_URI = "/time";
    public static final String SETTINGS_TIPS_AND_SUPPORT_URI = "/tips_and_support";
    public static final String SETTINGS_TRACKED_KEYBOARD_URI = "/tracked_keyboard";
    public static final String SETTINGS_VIRTUAL_WORKSPACE_DESK_URI = "/virtual_workspace_desk";
    public static final String SETTINGS_VIRTUAL_WORKSPACE_ENVIRONMENT_URI = "/virtual_workspace_environment";
    public static final String SETTINGS_VIRTUAL_WORKSPACE_HANDS_URI = "/virtual_workspace_hands";
    public static final String SETTINGS_VIRTUAL_WORKSPACE_KEYBOARD_URI = "/virtual_workspace_keyboard";
    public static final String SETTINGS_VIRTUAL_WORKSPACE_URI = "/virtual_workspace";
    public static final String SETTINGS_VISION_URI = "/vision";
    public static final String SETTINGS_VOICE_ACTIVITY = "/voice_activity";
    public static final String SETTINGS_VOICE_COMMANDS_URI = "/voice_commands";
    public static final String SETTINGS_VOICE_STORAGE = "/voice_storage";
    public static final String SETTINGS_YOUR_ACTIVITY_MANAGE_URI = "/your_activity_manage";
    public static final String SETTINGS_YOUR_ACTIVITY_URI = "/your_activity";
    private static final String TAG = LoggingUtil.tag(TabletDeepLinkingUriUtil.class);

    public static boolean isGenericTabletDeepLinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_TABLET_LOADING_URI_PREFIX) || deeplinkMatchIgnoreCase(str, AUI_TABLET_LOADED_URI_PREFIX);
    }

    public static boolean isLibraryTabletDeepLinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_LIBRARY_URI);
    }

    public static boolean isAndroidSettingsTabletDeepLinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_ANDROID_SETTINGS_URI);
    }

    public static boolean isDestinationUiTabletDeepLinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_DESTINATION_UI_URI);
    }

    public static boolean isNoneTabletDeepLinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_TABLET_NONE_URI);
    }

    public static boolean isChatsTabletAppDeepLinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_CHATS_LOADING_URI_PREFIX) || deeplinkMatchIgnoreCase(str, AUI_CHATS_LOADED_URI_PREFIX);
    }

    public static boolean isMessengerTabletAppDeepLinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_MESSENGER_LOADING_URI_PREFIX) || deeplinkMatchIgnoreCase(str, AUI_MESSENGER_LOADED_URI_PREFIX);
    }

    public static boolean isMessengerCallTabletAppDeepLinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_MESSENGER_CALL_LOADING_URI_PREFIX) || deeplinkMatchIgnoreCase(str, AUI_MESSENGER_CALL_LOADED_URI_PREFIX);
    }

    public static boolean isPartiesTabletAppDeepLinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_PARTIES_LOADING_URI_PREFIX) || deeplinkMatchIgnoreCase(str, AUI_PARTIES_LOADED_URI_PREFIX);
    }

    public static boolean isPeopleTabletAppDeepLinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_PEOPLE_LOADING_URI_PREFIX) || deeplinkMatchIgnoreCase(str, AUI_PEOPLE_LOADED_URI_PREFIX);
    }

    public static boolean isPeopleFBTabletAppDeepLinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_PEOPLE_FB_LOADING_URI_PREFIX) || deeplinkMatchIgnoreCase(str, AUI_PEOPLE_FB_LOADED_URI_PREFIX);
    }

    public static boolean isPeopleBlendedTabletAppDeepLinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_PEOPLE_BLENDED_LOADING_URI_PREFIX) || deeplinkMatchIgnoreCase(str, AUI_PEOPLE_BLENDED_LOADED_URI_PREFIX);
    }

    public static String getAndroidSettingsSectionUri(String str) {
        String queryParameter = Uri.parse(str).getQueryParameter(ANDROID_SETTINGS_QUERY_SECTION_KEY);
        if (TextUtils.isEmpty(queryParameter)) {
            return SETTINGS_DISPLAY_URI;
        }
        return "/" + queryParameter;
    }

    public static String getTabletHidingReason(String str) {
        return Uri.parse(str).getQueryParameter(NONE_QUERY_STATE_CHANGE_REASON_KEY);
    }

    public static boolean isProfileTabletDeeplinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_PROFILE_URI) || deeplinkMatchIgnoreCase(str, AUI_FB_PROFILE_URI) || deeplinkMatchIgnoreCase(str, AUI_VR_PROFILE_URI) || deeplinkMatchIgnoreCase(str, AUI_SELF_VR_PROFILE_URI) || deeplinkMatchIgnoreCase(str, AUI_PROFILE_FOLLOW_URI);
    }

    public static boolean isFBProfileTabletDeeplinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_FB_PROFILE_URI);
    }

    public static boolean isVRProfileTabletDeeplinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_VR_PROFILE_URI);
    }

    public static boolean isProfileFollowTabletDeeplinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_PROFILE_FOLLOW_URI);
    }

    public static boolean isSearchTabletAppDeepLinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_SEARCH_LOADING_URI_PREFIX) || deeplinkMatchIgnoreCase(str, AUI_SEARCH_LOADED_URI_PREFIX);
    }

    public static boolean isSocialPartiesTabletAppDeepLinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_SOCIAL_PARTIES_LOADING_URI_PREFIX) || deeplinkMatchIgnoreCase(str, AUI_SOCIAL_PARTIES_LOADED_URI_PREFIX);
    }

    public static boolean isSocialReauthTabletAppDeepLinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_SOCIAL_REAUTH_LOADED_URI_PREFIX) | deeplinkMatchIgnoreCase(str, AUI_SOCIAL_REAUTH_LOADING_URI_PREFIX);
    }

    public static boolean isSocialSettingsTabletAppDeepLinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_SOCIAL_SETTINGS_LOADING_URI_PREFIX) || deeplinkMatchIgnoreCase(str, AUI_SOCIAL_SETTINGS_LOADED_URI_PREFIX);
    }

    public static boolean isInternalSettingsGeneralDeeplinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_INTERNAL_SETTINGS_GENERAL_URI);
    }

    public static boolean isNotificationsDeeplinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, "/notifications");
    }

    public static boolean isPauseDeeplinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_PAUSE_URI);
    }

    public static boolean isSharingDeeplinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_SHARING_URI);
    }

    public static boolean isQuickSettingsDeeplinkUri(String str) {
        return deeplinkMatchIgnoreCase(str, AUI_QUICK_SETTINGS_URI);
    }

    public static boolean deeplinkMatchIgnoreCase(String str, String str2) {
        if (str == null) {
            Log.e(TAG, "Should not be called with null deep link uri.");
            return false;
        }
        String lowerCase = str.toLowerCase(Locale.ROOT);
        String lowerCase2 = str2.toLowerCase(Locale.ROOT);
        if (!lowerCase.equals(lowerCase2)) {
            if (!lowerCase.startsWith(lowerCase2 + "/")) {
                if (!lowerCase.startsWith(lowerCase2 + "?")) {
                    return false;
                }
            }
        }
        return true;
    }
}
