package com.oculus.common.vrshell;

import android.net.Uri;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.debug.log.BLog;
import com.facebook.secure.uriparser.SecureUriParser;

/* loaded from: classes.dex */
public enum SystemUXRoute {
    ALL_EVENTS("systemux://all_events"),
    ASSISTANT("systemux://assistant"),
    AUI_INTERNAL_SETTINGS("systemux://aui-internal-settings"),
    AUI_PROFILE("systemux://aui-profile"),
    AUI_SOCIAL("systemux://aui-social"),
    AUI_CHATS("systemux://aui-chats"),
    AUI_MESSENGER("systemux://aui-messenger"),
    AUI_PEOPLE_BLENDED("systemux://aui-people-blended"),
    AUI_TABLET_NONE("systemux://aui-tablet-none"),
    AVATAR_EDITOR("systemux://avatareditor"),
    BLOCKANDREPORT("systemux://blockandreport"),
    BLUETOOTH("systemux://bluetooth"),
    BUG_REPORT("systemux://bug_report"),
    CASTING_TWILIGHT_UPSELL("systemux://dialog/casting-twilight-upsell-send-email"),
    CAMERA_ROLL("systemux://cameraroll"),
    CAPTIVE_WIFI_PORTAL("systemux://captive-wifi-portal"),
    DATE_TIME_SETTINGS("systemux://datetime"),
    DEFAULT_BROWSER("systemux://browser"),
    DEVICE_BATTERY("systemux://devicebattery"),
    ENTERPRISE_KEYPAD("systemux://enterprise_keypad"),
    ENTERPRISE_SETTINGS("systemux://enterprise_settings"),
    EVENTS("systemux://events"),
    FILE_MANAGER("systemux://file-manager"),
    FIRST_TIME_NUX("systemux://first-time-nux"),
    FITNESS_TRACKER("systemux://fitness-tracker"),
    FRIENDS("systemux://friends"),
    FRIENDS_NEW("systemux://aui-people"),
    GALLERY("systemux://gallery"),
    GAMING_ACTIVITY("systemux://gaming-activity"),
    HAND_TRACKING_NUX("systemux://hand-tracking-nux"),
    HELP_CENTER("systemux://help-center"),
    HOME("systemux://home"),
    INSTALLER("systemux://installer"),
    INVITE_FRIENDS("systemux://invite_friends"),
    LAUNCH_IAP("systemux://launch_iap"),
    LIBRARY("systemux://library"),
    LOCKPATTERN("systemux://unlockpattern"),
    MEDIA_PREVIEW("systemux://media_preview"),
    MESSAGES("systemux://messages"),
    NOTIFICATIONS("systemux://notifications"),
    PARTIES("systemux://parties"),
    PARTIES_NEW("systemux://aui-parties"),
    PAUSE("systemux://pause"),
    PROFILE("systemux://profile"),
    QUICK_SETTINGS("systemux://quick_settings"),
    SEARCH("systemux://search"),
    SETTINGS("systemux://settings"),
    SETTINGS_QUEST_LINK("systemux://settings/quest_link"),
    SHARE_MEDIA("systemux://share_media"),
    SHARE_SHEET("systemux://share_sheet"),
    SHARE_SHEET_V2("systemux://share_sheet_v2"),
    SHARING("systemux://sharing"),
    SOCIAL("systemux://social"),
    SOCIAL_ADD_FRIENDS("systemux://social_add_friends"),
    SOCIAL_OVERLAY_PANEL("systemux://social_overlay_panel"),
    SOCIAL_REQUESTS("systemux://social_requests"),
    STORAGE_MANAGER("systemux://storage_manager"),
    STORE("systemux://store"),
    TV("systemux://tv"),
    UNINSTALLER("systemux://uninstaller"),
    USER_ADMIN("systemux://user_admin"),
    USER_BLOCK("systemux://user_block"),
    USER_FRIEND_REQUEST("systemux://user_friend_request"),
    USER_PROFILE("systemux://user_profile"),
    USER_REPORT("systemux://user_report"),
    USER_UNBLOCK("systemux://user_unblock"),
    WIFI("systemux://wifi"),
    NONE("systemux://dialog/none"),
    ABUSE_REPORT_ERROR_UNAVAILABLE("systemux://dialog/abuse_report_error/unavailable"),
    ABUSE_REPORT_ERROR_UNHANDLED("systemux://dialog/abuse_report_error/unhandled"),
    APP_DOWNLOAD_FAILURE_LOW_STORAGE("systemux://dialog/app-download-failure-low-storage"),
    APP_MODE_INCOMPATIBLE("systemux://dialog/app_mode_incompat"),
    APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED("systemux://dialog/app_launch_blocked_controller_required"),
    EXIT_TO_HOME("systemux://dialog/exit"),
    GUARDIAN_DIALOG("systemux://guardian/setup"),
    GUARDIAN_DIALOG_ROOMSCALE_URI("systemux://guardian/roomscale-setup"),
    GUARDIAN_DIALOG_SWITCH_ROOMSCALE_URI("systemux://guardian/switch-roomscale"),
    GUARDIAN_DIALOG_STATIONARY_URI("systemux://guardian/stationary-setup"),
    GUARDIAN_ADJUST_DIALOG("systemux://dialog/guardian-adjust"),
    GUARDIAN_ADJUST_SETUP("systemux://guardian/adjust-setup"),
    GUARDIAN_PASSTHROUGH_ON_DEMAND("systemux://guardian/passthrough-on-demand"),
    GUARDIAN_PASSTHROUGH_ON_DEMAND_ENABLE("systemux://guardian/passthrough-on-demand?state=enable"),
    GUARDIAN_PASSTHROUGH_ON_DEMAND_DISABLE("systemux://guardian/passthrough-on-demand?state=disable"),
    GUARDIAN_ADJUST_FLOOR("systemux://guardian/guardian-adjust-floor"),
    KEYBOARD("systemux://keyboard"),
    LAUNCH_CHECK_APP_DEGRADED("systemux://dialog/launch-check-app-degraded"),
    LAUNCH_CHECK_APP_DISABLED("systemux://dialog/launch-check-app-disabled"),
    LAUNCH_CHECK_APP_UPDATE("systemux://dialog/launch-check-app-update"),
    LAUNCH_CHECK_CLOUD_STORAGE("systemux://dialog/launch-check-cloud-storage"),
    LAUNCH_CHECK_REQUIRES_6DOF("systemux://dialog/launch-check-requires-6dof"),
    LAUNCH_CHECK_REQUIRES_AVATAR("systemux://dialog/launch-check-requires-avatar"),
    LAUNCH_CHECK_REQUIRES_CONTROLLERS("systemux://dialog/launch-check-requires-controllers"),
    LAUNCH_CHECK_REQUIRES_EXCLUSIVE_MICROPHONE("systemux://dialog/launch-check-requires-exclusive-microphone"),
    LAUNCH_CHECK_REQUIRES_HANDS("systemux://dialog/launch-check-requires-hands"),
    LOCAL_STREAM_PRIVACY_CHECK_DIALOG("systemux://dialog/local-stream-privacy-check"),
    LOCAL_STREAM_START_FROM_DEVICE_DIALOG("systemux://dialog/local-stream-start-from-device"),
    LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG("systemux://dialog/local-stream-stop-from-device"),
    LOGIN_REQUIRED("systemux://dialog/login-required"),
    MVAN_LAUNCH_RESTRICTED("systemux://dialog/mvan-launch-restricted"),
    OCULUS_LINK_DISCONNECTED("systemux://dialog/oculus_link_disconnected"),
    OTA_BLOCKING("systemux://dialog/ota-blocking"),
    OTA_BLOCKING2("systemux://dialog/ota-blocking2"),
    OTA_BLOCKING_PREPARE_DEVICE("systemux://dialog/ota-blocking-prepare-device"),
    PANEL_REORIENT("systemux://dialog/panel-reorient"),
    PT_ONDEMAND_NUX_DIALOG("systemux://dialog/pt-ondemand-nux"),
    QUEST_VIEW_RECENTER("systemux://dialog/quest-view-recenter"),
    QUEST_SHOW_TASKBAR("systemux://dialog/quest-show-taskbar"),
    QUIT_AND_LAUNCH("systemux://dialog/quit-and-launch"),
    SOCIAL_PROFILE_DIALOG("systemux://dialog/social-profile"),
    SOCIAL_RECEIVE_INVITE_DIALOG("systemux://dialog/social-receive-invite"),
    SOCIAL_SEND_INVITE_DIALOG("systemux://dialog/social-send-invite"),
    SYSTEM_FAILURE_MESSAGE("systemux://dialog/system-failure"),
    TEST_DIALOG("systemux://dialog/test-dialog"),
    TRACKING_MODE_3DOF_INCOMPAT_DIALOG("systemux://dialog/tracking-mode-3dof-incompat"),
    TRACKING_OFF_DIALOG("systemux://dialog/tracking-off"),
    UNOFFICIAL_APP_INSTALLED_DIALOG("systemux://dialog/unofficial-app-installed"),
    UNOFFICIAL_APP_LAUNCHED_DIALOG("systemux://dialog/unofficial-app-launched");

    public static final String PREFIX = "systemux://";
    private final String mPath;

    SystemUXRoute(String str) {
        if (!str.startsWith("systemux://")) {
            BLog.e(SystemUXRoute.class.getSimpleName(), "Incorrect prefix for path: %s", str);
        }
        this.mPath = str;
    }

    public String path() {
        return this.mPath;
    }

    @Nullable
    public static SystemUXRoute fromPath(String str) {
        for (SystemUXRoute systemUXRoute : values()) {
            if (systemUXRoute.path().equals(str)) {
                return systemUXRoute;
            }
        }
        BLog.e("SystemUXRoute", "Route " + str + " not found. Returning null");
        return null;
    }

    public boolean isSamePath(String str) {
        if (TextUtils.isEmpty(str)) {
            return false;
        }
        return isSamePath(SecureUriParser.parseEncodedRFC2396(str));
    }

    public boolean isSamePath(Uri uri) {
        Uri encodedRFC2396 = SecureUriParser.parseEncodedRFC2396(this.mPath);
        return TextUtils.equals(encodedRFC2396.getScheme(), uri.getScheme()) && TextUtils.equals(encodedRFC2396.getAuthority(), uri.getAuthority()) && TextUtils.equals(encodedRFC2396.getPath(), uri.getPath());
    }

    @Override // java.lang.Enum
    public String toString() {
        return name() + "(" + path() + ")";
    }
}
