package com.oculus.common.vrshell;

import android.net.Uri;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.acra.util.minidump.MinidumpReader;
import com.oculus.graphql.facebook.calls.BlockSource;
import com.oculus.graphql.facebook.calls.WpsIndexType;
import com.oculus.graphql.oculus.calls.OCPymkPurpose;
import com.oculus.graphql.oculus.calls.OCSetPrivacyMutationSource;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C01180Gw;
import kotlin.C04780kz;
import kotlin.C0LP;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes2.dex */
public final class SystemUXRoute {
    public static final /* synthetic */ SystemUXRoute[] $VALUES;
    public static final String PREFIX = "systemux://";
    public static final SystemUXRoute UNOFFICIAL_APP_LAUNCHED_DIALOG;
    public final String mPath;
    public static final SystemUXRoute ALL_EVENTS = C04780kz.A0X("ALL_EVENTS", "systemux://all_events", 0);
    public static final SystemUXRoute ASSISTANT = C04780kz.A0X("ASSISTANT", "systemux://assistant", 1);
    public static final SystemUXRoute AUI_INTERNAL_SETTINGS = C04780kz.A0X("AUI_INTERNAL_SETTINGS", "systemux://aui-internal-settings", 2);
    public static final SystemUXRoute AUI_PROFILE = C04780kz.A0X(OCSetPrivacyMutationSource.AUI_PROFILE, "systemux://aui-profile", 3);
    public static final SystemUXRoute AUI_SOCIAL = C04780kz.A0X("AUI_SOCIAL", "systemux://aui-social", 4);
    public static final SystemUXRoute AUI_CHATS = C04780kz.A0X("AUI_CHATS", "systemux://aui-chats", 5);
    public static final SystemUXRoute AUI_MESSENGER = C04780kz.A0X("AUI_MESSENGER", "systemux://aui-messenger", 6);
    public static final SystemUXRoute AUI_PEOPLE_BLENDED = C04780kz.A0X("AUI_PEOPLE_BLENDED", "systemux://aui-people-blended", 7);
    public static final SystemUXRoute AUI_TABLET_NONE = C04780kz.A0X("AUI_TABLET_NONE", "systemux://aui-tablet-none", 8);
    public static final SystemUXRoute AVATAR_EDITOR = C04780kz.A0X("AVATAR_EDITOR", "systemux://avatareditor", 9);
    public static final SystemUXRoute BLOCKANDREPORT = C04780kz.A0X("BLOCKANDREPORT", "systemux://blockandreport", 10);
    public static final SystemUXRoute BLUETOOTH = C04780kz.A0X("BLUETOOTH", "systemux://bluetooth", 11);
    public static final SystemUXRoute BUG_REPORT = C04780kz.A0X("BUG_REPORT", "systemux://bug_report", 12);
    public static final SystemUXRoute CASTING_TWILIGHT_UPSELL = C04780kz.A0X("CASTING_TWILIGHT_UPSELL", "systemux://dialog/casting-twilight-upsell-send-email", 13);
    public static final SystemUXRoute CAMERA_ROLL = C04780kz.A0X("CAMERA_ROLL", "systemux://cameraroll", 14);
    public static final SystemUXRoute CAPTIVE_WIFI_PORTAL = C04780kz.A0X("CAPTIVE_WIFI_PORTAL", "systemux://captive-wifi-portal", 15);
    public static final SystemUXRoute DATE_TIME_SETTINGS = C04780kz.A0X("DATE_TIME_SETTINGS", "systemux://datetime", 16);
    public static final SystemUXRoute DEFAULT_BROWSER = C04780kz.A0X("DEFAULT_BROWSER", "systemux://browser", 17);
    public static final SystemUXRoute DEVICE_BATTERY = C04780kz.A0X("DEVICE_BATTERY", "systemux://devicebattery", 18);
    public static final SystemUXRoute ENTERPRISE_KEYPAD = C04780kz.A0X("ENTERPRISE_KEYPAD", "systemux://enterprise_keypad", 19);
    public static final SystemUXRoute ENTERPRISE_SETTINGS = C04780kz.A0X("ENTERPRISE_SETTINGS", "systemux://enterprise_settings", 20);
    public static final SystemUXRoute EVENTS = C04780kz.A0X(OCPymkPurpose.EVENTS, "systemux://events", 21);
    public static final SystemUXRoute FILE_MANAGER = C04780kz.A0X("FILE_MANAGER", "systemux://file-manager", 22);
    public static final SystemUXRoute FIRST_TIME_NUX = C04780kz.A0X(OCSetPrivacyMutationSource.FIRST_TIME_NUX, "systemux://first-time-nux", 23);
    public static final SystemUXRoute FITNESS_TRACKER = C04780kz.A0X("FITNESS_TRACKER", "systemux://fitness-tracker", 24);
    public static final SystemUXRoute FRIENDS = C04780kz.A0X("FRIENDS", "systemux://friends", 25);
    public static final SystemUXRoute FRIENDS_NEW = C04780kz.A0X("FRIENDS_NEW", "systemux://aui-people", 26);
    public static final SystemUXRoute GALLERY = C04780kz.A0X("GALLERY", "systemux://gallery", 27);
    public static final SystemUXRoute GAMING_ACTIVITY = C04780kz.A0X("GAMING_ACTIVITY", "systemux://gaming-activity", 28);
    public static final SystemUXRoute HAND_TRACKING_NUX = C04780kz.A0X("HAND_TRACKING_NUX", "systemux://hand-tracking-nux", 29);
    public static final SystemUXRoute HELP_CENTER = C04780kz.A0X("HELP_CENTER", "systemux://help-center", 30);
    public static final SystemUXRoute HOME = C04780kz.A0X("HOME", "systemux://home", 31);
    public static final SystemUXRoute INSTALLER = C04780kz.A0X("INSTALLER", "systemux://installer", 32);
    public static final SystemUXRoute INVITE_FRIENDS = C04780kz.A0X("INVITE_FRIENDS", "systemux://invite_friends", 33);
    public static final SystemUXRoute LAUNCH_IAP = C04780kz.A0X("LAUNCH_IAP", "systemux://launch_iap", 34);
    public static final SystemUXRoute LIBRARY = C04780kz.A0X("LIBRARY", "systemux://library", 35);
    public static final SystemUXRoute LOCKPATTERN = C04780kz.A0X("LOCKPATTERN", "systemux://unlockpattern", 36);
    public static final SystemUXRoute MEDIA_PREVIEW = C04780kz.A0X("MEDIA_PREVIEW", "systemux://media_preview", 37);
    public static final SystemUXRoute MESSAGES = C04780kz.A0X("MESSAGES", "systemux://messages", 38);
    public static final SystemUXRoute NOTIFICATIONS = C04780kz.A0X(BlockSource.NOTIFICATIONS, "systemux://notifications", 39);
    public static final SystemUXRoute PARTIES = C04780kz.A0X(OCPymkPurpose.PARTIES, "systemux://parties", 40);
    public static final SystemUXRoute PARTIES_NEW = C04780kz.A0X("PARTIES_NEW", "systemux://aui-parties", 41);
    public static final SystemUXRoute PAUSE = C04780kz.A0X("PAUSE", "systemux://pause", 42);
    public static final SystemUXRoute PROFILE = C04780kz.A0X("PROFILE", "systemux://profile", 43);
    public static final SystemUXRoute QUICK_SETTINGS = C04780kz.A0X("QUICK_SETTINGS", "systemux://quick_settings", 44);
    public static final SystemUXRoute SEARCH = C04780kz.A0X("SEARCH", "systemux://search", 45);
    public static final SystemUXRoute SETTINGS = C04780kz.A0X("SETTINGS", "systemux://settings", 46);
    public static final SystemUXRoute SETTINGS_QUEST_LINK = C04780kz.A0X("SETTINGS_QUEST_LINK", "systemux://settings/quest_link", 47);
    public static final SystemUXRoute SHARE_MEDIA = C04780kz.A0X("SHARE_MEDIA", "systemux://share_media", 48);
    public static final SystemUXRoute SHARE_SHEET = C04780kz.A0X("SHARE_SHEET", "systemux://share_sheet", 49);
    public static final SystemUXRoute SHARE_SHEET_V2 = C04780kz.A0X("SHARE_SHEET_V2", "systemux://share_sheet_v2", 50);
    public static final SystemUXRoute SHARING = C04780kz.A0X("SHARING", "systemux://sharing", 51);
    public static final SystemUXRoute SOCIAL = C04780kz.A0X("SOCIAL", "systemux://social", 52);
    public static final SystemUXRoute SOCIAL_ADD_FRIENDS = C04780kz.A0X("SOCIAL_ADD_FRIENDS", "systemux://social_add_friends", 53);
    public static final SystemUXRoute SOCIAL_OVERLAY_PANEL = C04780kz.A0X("SOCIAL_OVERLAY_PANEL", "systemux://social_overlay_panel", 54);
    public static final SystemUXRoute SOCIAL_REQUESTS = C04780kz.A0X("SOCIAL_REQUESTS", "systemux://social_requests", 55);
    public static final SystemUXRoute STORAGE_MANAGER = C04780kz.A0X("STORAGE_MANAGER", "systemux://storage_manager", 56);
    public static final SystemUXRoute STORE = C04780kz.A0X("STORE", "systemux://store", 57);
    public static final SystemUXRoute TV = C04780kz.A0X("TV", "systemux://tv", 58);
    public static final SystemUXRoute UNINSTALLER = C04780kz.A0X("UNINSTALLER", "systemux://uninstaller", 59);
    public static final SystemUXRoute USER_ADMIN = C04780kz.A0X("USER_ADMIN", "systemux://user_admin", 60);
    public static final SystemUXRoute USER_BLOCK = C04780kz.A0X("USER_BLOCK", "systemux://user_block", 61);
    public static final SystemUXRoute USER_FRIEND_REQUEST = C04780kz.A0X("USER_FRIEND_REQUEST", "systemux://user_friend_request", 62);
    public static final SystemUXRoute USER_PROFILE = C04780kz.A0X("USER_PROFILE", "systemux://user_profile", 63);
    public static final SystemUXRoute USER_REPORT = C04780kz.A0X("USER_REPORT", "systemux://user_report", 64);
    public static final SystemUXRoute USER_UNBLOCK = C04780kz.A0X("USER_UNBLOCK", "systemux://user_unblock", 65);
    public static final SystemUXRoute WIFI = C04780kz.A0X(WpsIndexType.WIFI, "systemux://wifi", 66);
    public static final SystemUXRoute NONE = C04780kz.A0X("NONE", "systemux://dialog/none", 67);
    public static final SystemUXRoute ABUSE_REPORT_ERROR_UNAVAILABLE = C04780kz.A0X("ABUSE_REPORT_ERROR_UNAVAILABLE", "systemux://dialog/abuse_report_error/unavailable", 68);
    public static final SystemUXRoute ABUSE_REPORT_ERROR_UNHANDLED = C04780kz.A0X("ABUSE_REPORT_ERROR_UNHANDLED", "systemux://dialog/abuse_report_error/unhandled", 69);
    public static final SystemUXRoute APP_DOWNLOAD_FAILURE_LOW_STORAGE = C04780kz.A0X("APP_DOWNLOAD_FAILURE_LOW_STORAGE", "systemux://dialog/app-download-failure-low-storage", 70);
    public static final SystemUXRoute APP_MODE_INCOMPATIBLE = C04780kz.A0X("APP_MODE_INCOMPATIBLE", "systemux://dialog/app_mode_incompat", 71);
    public static final SystemUXRoute APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED = C04780kz.A0X("APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED", "systemux://dialog/app_launch_blocked_controller_required", 72);
    public static final SystemUXRoute EXIT_TO_HOME = C04780kz.A0X("EXIT_TO_HOME", "systemux://dialog/exit", 73);
    public static final SystemUXRoute GUARDIAN_DIALOG = C04780kz.A0X("GUARDIAN_DIALOG", "systemux://guardian/setup", 74);
    public static final SystemUXRoute GUARDIAN_DIALOG_ROOMSCALE_URI = C04780kz.A0X("GUARDIAN_DIALOG_ROOMSCALE_URI", "systemux://guardian/roomscale-setup", 75);
    public static final SystemUXRoute GUARDIAN_DIALOG_SWITCH_ROOMSCALE_URI = C04780kz.A0X("GUARDIAN_DIALOG_SWITCH_ROOMSCALE_URI", "systemux://guardian/switch-roomscale", 76);
    public static final SystemUXRoute GUARDIAN_DIALOG_STATIONARY_URI = C04780kz.A0X("GUARDIAN_DIALOG_STATIONARY_URI", "systemux://guardian/stationary-setup", 77);
    public static final SystemUXRoute GUARDIAN_ADJUST_DIALOG = C04780kz.A0X("GUARDIAN_ADJUST_DIALOG", "systemux://dialog/guardian-adjust", 78);
    public static final SystemUXRoute GUARDIAN_ADJUST_SETUP = C04780kz.A0X("GUARDIAN_ADJUST_SETUP", "systemux://guardian/adjust-setup", 79);
    public static final SystemUXRoute GUARDIAN_PASSTHROUGH_ON_DEMAND = C04780kz.A0X("GUARDIAN_PASSTHROUGH_ON_DEMAND", "systemux://guardian/passthrough-on-demand", 80);
    public static final SystemUXRoute GUARDIAN_PASSTHROUGH_ON_DEMAND_ENABLE = C04780kz.A0X("GUARDIAN_PASSTHROUGH_ON_DEMAND_ENABLE", "systemux://guardian/passthrough-on-demand?state=enable", 81);
    public static final SystemUXRoute GUARDIAN_PASSTHROUGH_ON_DEMAND_DISABLE = C04780kz.A0X("GUARDIAN_PASSTHROUGH_ON_DEMAND_DISABLE", "systemux://guardian/passthrough-on-demand?state=disable", 82);
    public static final SystemUXRoute GUARDIAN_ADJUST_FLOOR = C04780kz.A0X("GUARDIAN_ADJUST_FLOOR", "systemux://guardian/guardian-adjust-floor", 83);
    public static final SystemUXRoute KEYBOARD = C04780kz.A0X("KEYBOARD", "systemux://keyboard", 84);
    public static final SystemUXRoute LAUNCH_CHECK_APP_DEGRADED = C04780kz.A0X("LAUNCH_CHECK_APP_DEGRADED", "systemux://dialog/launch-check-app-degraded", 85);
    public static final SystemUXRoute LAUNCH_CHECK_APP_DISABLED = C04780kz.A0X("LAUNCH_CHECK_APP_DISABLED", "systemux://dialog/launch-check-app-disabled", 86);
    public static final SystemUXRoute LAUNCH_CHECK_APP_UPDATE = C04780kz.A0X("LAUNCH_CHECK_APP_UPDATE", "systemux://dialog/launch-check-app-update", 87);
    public static final SystemUXRoute LAUNCH_CHECK_CLOUD_STORAGE = C04780kz.A0X("LAUNCH_CHECK_CLOUD_STORAGE", "systemux://dialog/launch-check-cloud-storage", 88);
    public static final SystemUXRoute LAUNCH_CHECK_REQUIRES_6DOF = C04780kz.A0X("LAUNCH_CHECK_REQUIRES_6DOF", "systemux://dialog/launch-check-requires-6dof", 89);
    public static final SystemUXRoute LAUNCH_CHECK_REQUIRES_AVATAR = C04780kz.A0X("LAUNCH_CHECK_REQUIRES_AVATAR", "systemux://dialog/launch-check-requires-avatar", 90);
    public static final SystemUXRoute LAUNCH_CHECK_REQUIRES_CONTROLLERS = C04780kz.A0X("LAUNCH_CHECK_REQUIRES_CONTROLLERS", "systemux://dialog/launch-check-requires-controllers", 91);
    public static final SystemUXRoute LAUNCH_CHECK_REQUIRES_EXCLUSIVE_MICROPHONE = C04780kz.A0X("LAUNCH_CHECK_REQUIRES_EXCLUSIVE_MICROPHONE", "systemux://dialog/launch-check-requires-exclusive-microphone", 92);
    public static final SystemUXRoute LAUNCH_CHECK_REQUIRES_HANDS = C04780kz.A0X("LAUNCH_CHECK_REQUIRES_HANDS", "systemux://dialog/launch-check-requires-hands", 93);
    public static final SystemUXRoute LOCAL_STREAM_PRIVACY_CHECK_DIALOG = C04780kz.A0X("LOCAL_STREAM_PRIVACY_CHECK_DIALOG", "systemux://dialog/local-stream-privacy-check", 94);
    public static final SystemUXRoute LOCAL_STREAM_START_FROM_DEVICE_DIALOG = C04780kz.A0X("LOCAL_STREAM_START_FROM_DEVICE_DIALOG", "systemux://dialog/local-stream-start-from-device", 95);
    public static final SystemUXRoute LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG = C04780kz.A0X("LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG", "systemux://dialog/local-stream-stop-from-device", 96);
    public static final SystemUXRoute LOGIN_REQUIRED = C04780kz.A0X("LOGIN_REQUIRED", "systemux://dialog/login-required", 97);
    public static final SystemUXRoute MVAN_LAUNCH_RESTRICTED = C04780kz.A0X("MVAN_LAUNCH_RESTRICTED", "systemux://dialog/mvan-launch-restricted", 98);
    public static final SystemUXRoute OCULUS_LINK_DISCONNECTED = C04780kz.A0X("OCULUS_LINK_DISCONNECTED", "systemux://dialog/oculus_link_disconnected", 99);
    public static final SystemUXRoute OTA_BLOCKING = C04780kz.A0X("OTA_BLOCKING", "systemux://dialog/ota-blocking", 100);
    public static final SystemUXRoute OTA_BLOCKING2 = C04780kz.A0X("OTA_BLOCKING2", "systemux://dialog/ota-blocking2", 101);
    public static final SystemUXRoute OTA_BLOCKING_PREPARE_DEVICE = C04780kz.A0X("OTA_BLOCKING_PREPARE_DEVICE", "systemux://dialog/ota-blocking-prepare-device", 102);
    public static final SystemUXRoute PANEL_REORIENT = C04780kz.A0X("PANEL_REORIENT", "systemux://dialog/panel-reorient", 103);
    public static final SystemUXRoute PT_ONDEMAND_NUX_DIALOG = C04780kz.A0X("PT_ONDEMAND_NUX_DIALOG", "systemux://dialog/pt-ondemand-nux", 104);
    public static final SystemUXRoute QUEST_VIEW_RECENTER = C04780kz.A0X("QUEST_VIEW_RECENTER", "systemux://dialog/quest-view-recenter", 105);
    public static final SystemUXRoute QUEST_SHOW_TASKBAR = C04780kz.A0X("QUEST_SHOW_TASKBAR", "systemux://dialog/quest-show-taskbar", 106);
    public static final SystemUXRoute QUIT_AND_LAUNCH = C04780kz.A0X("QUIT_AND_LAUNCH", "systemux://dialog/quit-and-launch", 107);
    public static final SystemUXRoute SOCIAL_PROFILE_DIALOG = C04780kz.A0X("SOCIAL_PROFILE_DIALOG", "systemux://dialog/social-profile", MinidumpReader.MODULE_FULL_SIZE);
    public static final SystemUXRoute SOCIAL_RECEIVE_INVITE_DIALOG = C04780kz.A0X("SOCIAL_RECEIVE_INVITE_DIALOG", "systemux://dialog/social-receive-invite", 109);
    public static final SystemUXRoute SOCIAL_SEND_INVITE_DIALOG = C04780kz.A0X("SOCIAL_SEND_INVITE_DIALOG", "systemux://dialog/social-send-invite", 110);
    public static final SystemUXRoute SYSTEM_FAILURE_MESSAGE = C04780kz.A0X("SYSTEM_FAILURE_MESSAGE", "systemux://dialog/system-failure", 111);
    public static final SystemUXRoute TEST_DIALOG = C04780kz.A0X("TEST_DIALOG", "systemux://dialog/test-dialog", 112);
    public static final SystemUXRoute TRACKING_MODE_3DOF_INCOMPAT_DIALOG = C04780kz.A0X("TRACKING_MODE_3DOF_INCOMPAT_DIALOG", "systemux://dialog/tracking-mode-3dof-incompat", 113);
    public static final SystemUXRoute TRACKING_OFF_DIALOG = C04780kz.A0X("TRACKING_OFF_DIALOG", "systemux://dialog/tracking-off", 114);
    public static final SystemUXRoute UNOFFICIAL_APP_INSTALLED_DIALOG = C04780kz.A0X("UNOFFICIAL_APP_INSTALLED_DIALOG", "systemux://dialog/unofficial-app-installed", 115);

    static {
        SystemUXRoute systemUXRouteA0X = C04780kz.A0X("UNOFFICIAL_APP_LAUNCHED_DIALOG", "systemux://dialog/unofficial-app-launched", 116);
        UNOFFICIAL_APP_LAUNCHED_DIALOG = systemUXRouteA0X;
        $VALUES = new SystemUXRoute[]{ALL_EVENTS, ASSISTANT, AUI_INTERNAL_SETTINGS, AUI_PROFILE, AUI_SOCIAL, AUI_CHATS, AUI_MESSENGER, AUI_PEOPLE_BLENDED, AUI_TABLET_NONE, AVATAR_EDITOR, BLOCKANDREPORT, BLUETOOTH, BUG_REPORT, CASTING_TWILIGHT_UPSELL, CAMERA_ROLL, CAPTIVE_WIFI_PORTAL, DATE_TIME_SETTINGS, DEFAULT_BROWSER, DEVICE_BATTERY, ENTERPRISE_KEYPAD, ENTERPRISE_SETTINGS, EVENTS, FILE_MANAGER, FIRST_TIME_NUX, FITNESS_TRACKER, FRIENDS, FRIENDS_NEW, GALLERY, GAMING_ACTIVITY, HAND_TRACKING_NUX, HELP_CENTER, HOME, INSTALLER, INVITE_FRIENDS, LAUNCH_IAP, LIBRARY, LOCKPATTERN, MEDIA_PREVIEW, MESSAGES, NOTIFICATIONS, PARTIES, PARTIES_NEW, PAUSE, PROFILE, QUICK_SETTINGS, SEARCH, SETTINGS, SETTINGS_QUEST_LINK, SHARE_MEDIA, SHARE_SHEET, SHARE_SHEET_V2, SHARING, SOCIAL, SOCIAL_ADD_FRIENDS, SOCIAL_OVERLAY_PANEL, SOCIAL_REQUESTS, STORAGE_MANAGER, STORE, TV, UNINSTALLER, USER_ADMIN, USER_BLOCK, USER_FRIEND_REQUEST, USER_PROFILE, USER_REPORT, USER_UNBLOCK, WIFI, NONE, ABUSE_REPORT_ERROR_UNAVAILABLE, ABUSE_REPORT_ERROR_UNHANDLED, APP_DOWNLOAD_FAILURE_LOW_STORAGE, APP_MODE_INCOMPATIBLE, APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED, EXIT_TO_HOME, GUARDIAN_DIALOG, GUARDIAN_DIALOG_ROOMSCALE_URI, GUARDIAN_DIALOG_SWITCH_ROOMSCALE_URI, GUARDIAN_DIALOG_STATIONARY_URI, GUARDIAN_ADJUST_DIALOG, GUARDIAN_ADJUST_SETUP, GUARDIAN_PASSTHROUGH_ON_DEMAND, GUARDIAN_PASSTHROUGH_ON_DEMAND_ENABLE, GUARDIAN_PASSTHROUGH_ON_DEMAND_DISABLE, GUARDIAN_ADJUST_FLOOR, KEYBOARD, LAUNCH_CHECK_APP_DEGRADED, LAUNCH_CHECK_APP_DISABLED, LAUNCH_CHECK_APP_UPDATE, LAUNCH_CHECK_CLOUD_STORAGE, LAUNCH_CHECK_REQUIRES_6DOF, LAUNCH_CHECK_REQUIRES_AVATAR, LAUNCH_CHECK_REQUIRES_CONTROLLERS, LAUNCH_CHECK_REQUIRES_EXCLUSIVE_MICROPHONE, LAUNCH_CHECK_REQUIRES_HANDS, LOCAL_STREAM_PRIVACY_CHECK_DIALOG, LOCAL_STREAM_START_FROM_DEVICE_DIALOG, LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG, LOGIN_REQUIRED, MVAN_LAUNCH_RESTRICTED, OCULUS_LINK_DISCONNECTED, OTA_BLOCKING, OTA_BLOCKING2, OTA_BLOCKING_PREPARE_DEVICE, PANEL_REORIENT, PT_ONDEMAND_NUX_DIALOG, QUEST_VIEW_RECENTER, QUEST_SHOW_TASKBAR, QUIT_AND_LAUNCH, SOCIAL_PROFILE_DIALOG, SOCIAL_RECEIVE_INVITE_DIALOG, SOCIAL_SEND_INVITE_DIALOG, SYSTEM_FAILURE_MESSAGE, TEST_DIALOG, TRACKING_MODE_3DOF_INCOMPAT_DIALOG, TRACKING_OFF_DIALOG, UNOFFICIAL_APP_INSTALLED_DIALOG, systemUXRouteA0X};
    }

    public static SystemUXRoute valueOf(String str) {
        return (SystemUXRoute) Enum.valueOf(SystemUXRoute.class, str);
    }

    public static SystemUXRoute[] values() {
        return (SystemUXRoute[]) $VALUES.clone();
    }

    public boolean isSamePath(Uri uri) {
        Uri uriA00 = C01180Gw.A00(this.mPath);
        return TextUtils.equals(uriA00.getScheme(), uri.getScheme()) && TextUtils.equals(uriA00.getAuthority(), uri.getAuthority()) && TextUtils.equals(uriA00.getPath(), uri.getPath());
    }

    public SystemUXRoute(String str, int i, String str2) {
        if (!str2.startsWith(PREFIX)) {
            C0LP.A0T("SystemUXRoute", "Incorrect prefix for path: %s", AnonymousClass000.A1M(str2));
        }
        this.mPath = str2;
    }

    @Nullable
    public static SystemUXRoute fromPath(String str) {
        for (SystemUXRoute systemUXRoute : values()) {
            if (systemUXRoute.path().equals(str)) {
                return systemUXRoute;
            }
        }
        C0LP.A0H("SystemUXRoute", AnonymousClass008.A0C("Route ", str, " not found. Returning null"));
        return null;
    }

    public String path() {
        return this.mPath;
    }

    @Override // java.lang.Enum
    public String toString() {
        return AnonymousClass008.A0D(name(), "(", path(), ")");
    }

    public boolean isSamePath(String str) {
        if (TextUtils.isEmpty(str)) {
            return false;
        }
        return isSamePath(C01180Gw.A00(str));
    }
}
