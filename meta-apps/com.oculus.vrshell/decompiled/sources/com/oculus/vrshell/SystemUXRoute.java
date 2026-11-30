package com.oculus.vrshell;

import android.net.Uri;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.Objects;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum SystemUXRoute {
    AUI_INTERNAL_SETTINGS("systemux://aui-internal-settings"),
    AUI_PROFILE("systemux://aui-profile"),
    AUI_CHATS("systemux://aui-chats"),
    AUI_MESSENGER("systemux://aui-messenger"),
    AUI_MESSENGER_CALL("systemux://aui-messenger-call"),
    AUI_PARTIES("systemux://aui-parties"),
    AUI_PEOPLE("systemux://aui-people"),
    AUI_PEOPLE_FB("systemux://aui-people-fb"),
    AUI_SOCIAL("systemux://aui-social"),
    AUI_SOCIAL_V2("systemux://aui-social-v2"),
    AUI_SOCIAL_PARTIES("systemux://aui-social-parties"),
    AUI_SOCIAL_REAUTH("systemux://aui-social-reauth"),
    AUI_SOCIAL_SETTINGS("systemux://aui-social-settings"),
    AUI_TABLET_NONE("systemux://aui-tablet-none"),
    BLOCKANDREPORT("systemux://blockandreport"),
    BLUETOOTH("systemux://bluetooth"),
    BUG_REPORT("systemux://bug_report"),
    CAMERA_ROLL("systemux://cameraroll"),
    CONTROLLER_SETTINGS("systemux://controller-settings"),
    CAPTIVE_WIFI_PORTAL("systemux://captive-wifi-portal"),
    DATE_TIME_SETTINGS("systemux://datetime"),
    DEFAULT_BROWSER("systemux://browser"),
    DESTINATION_UI("systemux://destination_ui"),
    DEVICE_BATTERY("systemux://devicebattery"),
    DOGFOOD_HUB("systemux://dogfood-hub"),
    EVENTS("systemux://events"),
    FBCONNECT("systemux://fb-connect"),
    FILE_MANAGER("systemux://file-manager"),
    FIRST_TIME_NUX("systemux://first-time-nux"),
    FITNESS_TRACKER("systemux://fitness-tracker"),
    FRIENDS("systemux://friends"),
    GAMING_ACTIVITY("systemux://gaming-activity"),
    GUARDIAN_SETUP("systemux://guardian/setup"),
    GUARDIAN_SETUP_ROOMSCALE("systemux://guardian/roomscale-setup"),
    GUARDIAN_SETUP_STATIONARY("systemux://guardian/stationary-setup"),
    GUIDEBOOK("systemux://guidebook"),
    HAND_TRACKING_NUX("systemux://hand-tracking-nux"),
    HELP_CENTER("systemux://help-center"),
    HOME("systemux://home"),
    INSTALLER("systemux://installer"),
    INVITE_FRIENDS("systemux://invite_friends"),
    KEYBOARD("systemux://keyboard"),
    LAUNCH_IAP("systemux://launch_iap"),
    LIBRARY("systemux://library"),
    LOCKPATTERN("systemux://unlockpattern"),
    LOGIN("systemux://login"),
    MEDIA_PREVIEW("systemux://media_preview"),
    MESSAGES("systemux://messages"),
    NOTIFICATIONS("systemux://notifications"),
    PARTIES("systemux://parties"),
    PAUSE("systemux://pause"),
    PHYSICAL_KEYBOARD_SETTINGS("systemux://physical-keyboard-settings"),
    PROFILE("systemux://profile"),
    PROFILE_PHOTO_EDITOR("systemux://profile_photo_editor"),
    REMOTE_DESKTOP("systemux://remote_desktop"),
    SEARCH("systemux://search"),
    SETTINGS("systemux://settings"),
    SETTINGS_QUEST_LINK("systemux://settings/quest_link"),
    SHARE_MEDIA("systemux://share_media"),
    SHARE_SHEET_V2("systemux://share_sheet_v2"),
    SHARING("systemux://sharing"),
    SOCIAL("systemux://social"),
    SOCIAL_NUX("systemux://social-nux"),
    SOCIAL_OVERLAY_PANEL("systemux://social_overlay_panel"),
    SOCIAL_REQUESTS("systemux://social_requests"),
    STORAGE_MANAGER("systemux://storage_manager"),
    STORE("systemux://store"),
    SYSTEM_RESOURCE("systemux://system-resource"),
    TV("systemux://tv"),
    UNINSTALLER("systemux://uninstaller"),
    USER_BLOCK("systemux://user_block"),
    USER_FRIEND_REQUEST("systemux://user_friend_request"),
    USER_REPORT("systemux://user_report"),
    USER_UNBLOCK("systemux://user_unblock"),
    WIFI("systemux://wifi"),
    AVATAR_EDITOR("systemux://avatareditor"),
    OVERLAY_AVATAR_EDITOR("systemux://overlayavatareditor"),
    NONE("systemux://dialog/none"),
    APP_DOWNLOAD_FAILURE_LOW_STORAGE("systemux://dialog/app-download-failure-low-storage"),
    APP_MODE_INCOMPATIBLE("systemux://dialog/app_mode_incompat"),
    APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED("systemux://dialog/app_launch_blocked_controller_required"),
    APP_LAUNCH_WARNING_ENTITLEMENT_SHARING("systemux://dialog/app-launch-warning-entitlement-sharing"),
    EXIT_TO_HOME("systemux://dialog/exit"),
    GUARDIAN_ADJUST_DIALOG("systemux://dialog/guardian-adjust"),
    SYSTEM_FAILURE_MESSAGE("systemux://dialog/system-failure"),
    UNOFFICIAL_APP_INSTALLED_DIALOG("systemux://dialog/unofficial-app-installed"),
    UNOFFICIAL_APP_LAUNCHED_DIALOG("systemux://dialog/unofficial-app-launched");

    public static final String PREFIX = "systemux://";
    private final String mPath;

    SystemUXRoute(String str) {
        if (!str.startsWith(PREFIX)) {
            Log.e(LoggingUtil.tag(SystemUXRoute.class), "Incorrect prefix for path: " + str);
        }
        this.mPath = str;
    }

    public final String path() {
        return this.mPath;
    }

    public static SystemUXRoute fromPath(String str) {
        if (str == null) {
            return null;
        }
        int iIndexOf = str.indexOf(63);
        if (iIndexOf >= 0) {
            str = str.substring(0, iIndexOf);
        }
        for (SystemUXRoute systemUXRoute : values()) {
            if (systemUXRoute.path().equals(str)) {
                return systemUXRoute;
            }
        }
        return null;
    }

    public final boolean isSamePath(String str) {
        if (TextUtils.isEmpty(str)) {
            return false;
        }
        return isSamePath(Uri.parse(str));
    }

    public final boolean isSamePath(Uri uri) {
        Uri uri2 = Uri.parse(this.mPath);
        return Objects.equals(uri2.getScheme(), uri.getScheme()) && Objects.equals(uri2.getAuthority(), uri.getAuthority()) && Objects.equals(uri2.getPath(), uri.getPath());
    }

    @Override // java.lang.Enum
    public final String toString() {
        return String.format("%s(%s)", name(), path());
    }
}
