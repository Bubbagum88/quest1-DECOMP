package com.oculus.common.vrshell;

import android.net.Uri;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.acra.util.minidump.MinidumpReader;
import com.facebook.internal.FacebookRequestErrorClassification;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import com.oculus.graphql.oculus.calls.OCGraphQLFriendRequestSource;
import com.oculus.graphql.oculus.calls.OCPymkPurpose;
import com.oculus.graphql.oculus.calls.OCSetPrivacyMutationSource;
import com.oculus.headlesshorizon.notifications.receivers.TestHorizonNotificationReceiver;
import com.oculus.horizon.platform.TryBeforeYouBuyManager;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C06050l3;
import kotlin.C08530qc;
import kotlin.C0Qr;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes2.dex */
public final class SystemUXRoute {
    public static final /* synthetic */ SystemUXRoute[] $VALUES;
    public static final String PREFIX = "systemux://";
    public static final SystemUXRoute UNOFFICIAL_APP_LAUNCHED_DIALOG;
    public final String mPath;
    public static final SystemUXRoute ALL_EVENTS = C08530qc.A0O("ALL_EVENTS", "systemux://all_events", 0);
    public static final SystemUXRoute ASSISTANT = C08530qc.A0O("ASSISTANT", "systemux://assistant", 1);
    public static final SystemUXRoute AUI_INTERNAL_SETTINGS = C08530qc.A0O("AUI_INTERNAL_SETTINGS", "systemux://aui-internal-settings", 2);
    public static final SystemUXRoute AUI_PROFILE = C08530qc.A0O(OCSetPrivacyMutationSource.AUI_PROFILE, "systemux://aui-profile", 3);
    public static final SystemUXRoute AUI_SOCIAL = C08530qc.A0O("AUI_SOCIAL", "systemux://aui-social", 4);
    public static final SystemUXRoute AUI_CHATS = C08530qc.A0O("AUI_CHATS", "systemux://aui-chats", 5);
    public static final SystemUXRoute AUI_MESSENGER = C08530qc.A0O("AUI_MESSENGER", "systemux://aui-messenger", 6);
    public static final SystemUXRoute AUI_PEOPLE_BLENDED = C08530qc.A0O("AUI_PEOPLE_BLENDED", "systemux://aui-people-blended", 7);
    public static final SystemUXRoute AUI_TABLET_NONE = C08530qc.A0O("AUI_TABLET_NONE", "systemux://aui-tablet-none", 8);
    public static final SystemUXRoute AVATAR_EDITOR = C08530qc.A0O("AVATAR_EDITOR", "systemux://avatareditor", 9);
    public static final SystemUXRoute BLOCKANDREPORT = C08530qc.A0O("BLOCKANDREPORT", "systemux://blockandreport", 10);
    public static final SystemUXRoute BLUETOOTH = C08530qc.A0O("BLUETOOTH", "systemux://bluetooth", 11);
    public static final SystemUXRoute BUG_REPORT = C08530qc.A0O("BUG_REPORT", "systemux://bug_report", 12);
    public static final SystemUXRoute CASTING_TWILIGHT_UPSELL = C08530qc.A0O("CASTING_TWILIGHT_UPSELL", "systemux://dialog/casting-twilight-upsell-send-email", 13);
    public static final SystemUXRoute CAMERA_ROLL = C08530qc.A0O("CAMERA_ROLL", "systemux://cameraroll", 14);
    public static final SystemUXRoute CAPTIVE_WIFI_PORTAL = C08530qc.A0O("CAPTIVE_WIFI_PORTAL", "systemux://captive-wifi-portal", 15);
    public static final SystemUXRoute DATE_TIME_SETTINGS = C08530qc.A0O("DATE_TIME_SETTINGS", "systemux://datetime", 16);
    public static final SystemUXRoute DEFAULT_BROWSER = C08530qc.A0O("DEFAULT_BROWSER", "systemux://browser", 17);
    public static final SystemUXRoute DEVICE_BATTERY = C08530qc.A0O("DEVICE_BATTERY", "systemux://devicebattery", 18);
    public static final SystemUXRoute ENTERPRISE_KEYPAD = C08530qc.A0O("ENTERPRISE_KEYPAD", "systemux://enterprise_keypad", 19);
    public static final SystemUXRoute ENTERPRISE_SETTINGS = C08530qc.A0O("ENTERPRISE_SETTINGS", "systemux://enterprise_settings", 20);
    public static final SystemUXRoute EVENTS = C08530qc.A0O(OCPymkPurpose.EVENTS, "systemux://events", 21);
    public static final SystemUXRoute FILE_MANAGER = C08530qc.A0O("FILE_MANAGER", "systemux://file-manager", 22);
    public static final SystemUXRoute FIRST_TIME_NUX = C08530qc.A0O(OCSetPrivacyMutationSource.FIRST_TIME_NUX, "systemux://first-time-nux", 23);
    public static final SystemUXRoute FITNESS_TRACKER = C08530qc.A0O("FITNESS_TRACKER", "systemux://fitness-tracker", 24);
    public static final SystemUXRoute FRIENDS = C08530qc.A0O("FRIENDS", "systemux://friends", 25);
    public static final SystemUXRoute FRIENDS_NEW = C08530qc.A0O("FRIENDS_NEW", "systemux://aui-people", 26);
    public static final SystemUXRoute GALLERY = C08530qc.A0O("GALLERY", "systemux://gallery", 27);
    public static final SystemUXRoute GAMING_ACTIVITY = C08530qc.A0O("GAMING_ACTIVITY", "systemux://gaming-activity", 28);
    public static final SystemUXRoute HAND_TRACKING_NUX = C08530qc.A0O("HAND_TRACKING_NUX", "systemux://hand-tracking-nux", 29);
    public static final SystemUXRoute HELP_CENTER = C08530qc.A0O("HELP_CENTER", "systemux://help-center", 30);
    public static final SystemUXRoute HOME = C08530qc.A0O("HOME", "systemux://home", 31);
    public static final SystemUXRoute INSTALLER = C08530qc.A0O("INSTALLER", "systemux://installer", 32);
    public static final SystemUXRoute INVITE_FRIENDS = C08530qc.A0O("INVITE_FRIENDS", "systemux://invite_friends", 33);
    public static final SystemUXRoute LAUNCH_IAP = C08530qc.A0O("LAUNCH_IAP", TryBeforeYouBuyManager.TBYB_IAP_URI, 34);
    public static final SystemUXRoute LIBRARY = C08530qc.A0O("LIBRARY", "systemux://library", 35);
    public static final SystemUXRoute LOCKPATTERN = C08530qc.A0O("LOCKPATTERN", "systemux://unlockpattern", 36);
    public static final SystemUXRoute MEDIA_PREVIEW = C08530qc.A0O("MEDIA_PREVIEW", "systemux://media_preview", 37);
    public static final SystemUXRoute MESSAGES = C08530qc.A0O("MESSAGES", "systemux://messages", 38);
    public static final SystemUXRoute NOTIFICATIONS = C08530qc.A0O("NOTIFICATIONS", "systemux://notifications", 39);
    public static final SystemUXRoute PARTIES = C08530qc.A0O(OCPymkPurpose.PARTIES, "systemux://parties", 40);
    public static final SystemUXRoute PARTIES_NEW = C08530qc.A0O("PARTIES_NEW", "systemux://aui-parties", 41);
    public static final SystemUXRoute PAUSE = C08530qc.A0O("PAUSE", "systemux://pause", 42);
    public static final SystemUXRoute PROFILE = C08530qc.A0O("PROFILE", "systemux://profile", 43);
    public static final SystemUXRoute QUICK_SETTINGS = C08530qc.A0O("QUICK_SETTINGS", "systemux://quick_settings", 44);
    public static final SystemUXRoute SEARCH = C08530qc.A0O(OCGraphQLFriendRequestSource.SEARCH, "systemux://search", 45);
    public static final SystemUXRoute SETTINGS = C08530qc.A0O("SETTINGS", "systemux://settings", 46);
    public static final SystemUXRoute SETTINGS_QUEST_LINK = C08530qc.A0O("SETTINGS_QUEST_LINK", "systemux://settings/quest_link", 47);
    public static final SystemUXRoute SHARE_MEDIA = C08530qc.A0O("SHARE_MEDIA", "systemux://share_media", 48);
    public static final SystemUXRoute SHARE_SHEET = C08530qc.A0O("SHARE_SHEET", "systemux://share_sheet", 49);
    public static final SystemUXRoute SHARE_SHEET_V2 = C08530qc.A0O("SHARE_SHEET_V2", "systemux://share_sheet_v2", 50);
    public static final SystemUXRoute SHARING = C08530qc.A0O("SHARING", "systemux://sharing", 51);
    public static final SystemUXRoute SOCIAL = C08530qc.A0O("SOCIAL", "systemux://social", 52);
    public static final SystemUXRoute SOCIAL_ADD_FRIENDS = C08530qc.A0O("SOCIAL_ADD_FRIENDS", "systemux://social_add_friends", 53);
    public static final SystemUXRoute SOCIAL_OVERLAY_PANEL = C08530qc.A0O("SOCIAL_OVERLAY_PANEL", "systemux://social_overlay_panel", 54);
    public static final SystemUXRoute SOCIAL_REQUESTS = C08530qc.A0O("SOCIAL_REQUESTS", "systemux://social_requests", 55);
    public static final SystemUXRoute STORAGE_MANAGER = C08530qc.A0O("STORAGE_MANAGER", "systemux://storage_manager", 56);
    public static final SystemUXRoute STORE = C08530qc.A0O("STORE", TestHorizonNotificationReceiver.DEFAULT_DEEPLINK, 57);
    public static final SystemUXRoute TV = C08530qc.A0O("TV", "systemux://tv", 58);
    public static final SystemUXRoute UNINSTALLER = C08530qc.A0O("UNINSTALLER", "systemux://uninstaller", 59);
    public static final SystemUXRoute USER_ADMIN = C08530qc.A0O("USER_ADMIN", "systemux://user_admin", 60);
    public static final SystemUXRoute USER_BLOCK = C08530qc.A0O("USER_BLOCK", "systemux://user_block", 61);
    public static final SystemUXRoute USER_FRIEND_REQUEST = C08530qc.A0O("USER_FRIEND_REQUEST", "systemux://user_friend_request", 62);
    public static final SystemUXRoute USER_PROFILE = C08530qc.A0O("USER_PROFILE", "systemux://user_profile", 63);
    public static final SystemUXRoute USER_REPORT = C08530qc.A0O("USER_REPORT", "systemux://user_report", 64);
    public static final SystemUXRoute USER_UNBLOCK = C08530qc.A0O("USER_UNBLOCK", "systemux://user_unblock", 65);
    public static final SystemUXRoute WIFI = C08530qc.A0O("WIFI", "systemux://wifi", 66);
    public static final SystemUXRoute NONE = C08530qc.A0O(JoinableVideoChatsVisibilityMode.NONE, "systemux://dialog/none", 67);
    public static final SystemUXRoute ABUSE_REPORT_ERROR_UNAVAILABLE = C08530qc.A0O("ABUSE_REPORT_ERROR_UNAVAILABLE", "systemux://dialog/abuse_report_error/unavailable", 68);
    public static final SystemUXRoute ABUSE_REPORT_ERROR_UNHANDLED = C08530qc.A0O("ABUSE_REPORT_ERROR_UNHANDLED", "systemux://dialog/abuse_report_error/unhandled", 69);
    public static final SystemUXRoute APP_DOWNLOAD_FAILURE_LOW_STORAGE = C08530qc.A0O("APP_DOWNLOAD_FAILURE_LOW_STORAGE", "systemux://dialog/app-download-failure-low-storage", 70);
    public static final SystemUXRoute APP_MODE_INCOMPATIBLE = C08530qc.A0O("APP_MODE_INCOMPATIBLE", "systemux://dialog/app_mode_incompat", 71);
    public static final SystemUXRoute APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED = C08530qc.A0O("APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED", "systemux://dialog/app_launch_blocked_controller_required", 72);
    public static final SystemUXRoute EXIT_TO_HOME = C08530qc.A0O("EXIT_TO_HOME", "systemux://dialog/exit", 73);
    public static final SystemUXRoute GUARDIAN_DIALOG = C08530qc.A0O("GUARDIAN_DIALOG", "systemux://guardian/setup", 74);
    public static final SystemUXRoute GUARDIAN_DIALOG_ROOMSCALE_URI = C08530qc.A0O("GUARDIAN_DIALOG_ROOMSCALE_URI", "systemux://guardian/roomscale-setup", 75);
    public static final SystemUXRoute GUARDIAN_DIALOG_SWITCH_ROOMSCALE_URI = C08530qc.A0O("GUARDIAN_DIALOG_SWITCH_ROOMSCALE_URI", "systemux://guardian/switch-roomscale", 76);
    public static final SystemUXRoute GUARDIAN_DIALOG_STATIONARY_URI = C08530qc.A0O("GUARDIAN_DIALOG_STATIONARY_URI", "systemux://guardian/stationary-setup", 77);
    public static final SystemUXRoute GUARDIAN_ADJUST_DIALOG = C08530qc.A0O("GUARDIAN_ADJUST_DIALOG", "systemux://dialog/guardian-adjust", 78);
    public static final SystemUXRoute GUARDIAN_ADJUST_SETUP = C08530qc.A0O("GUARDIAN_ADJUST_SETUP", "systemux://guardian/adjust-setup", 79);
    public static final SystemUXRoute GUARDIAN_PASSTHROUGH_ON_DEMAND = C08530qc.A0O("GUARDIAN_PASSTHROUGH_ON_DEMAND", "systemux://guardian/passthrough-on-demand", 80);
    public static final SystemUXRoute GUARDIAN_PASSTHROUGH_ON_DEMAND_ENABLE = C08530qc.A0O("GUARDIAN_PASSTHROUGH_ON_DEMAND_ENABLE", "systemux://guardian/passthrough-on-demand?state=enable", 81);
    public static final SystemUXRoute GUARDIAN_PASSTHROUGH_ON_DEMAND_DISABLE = C08530qc.A0O("GUARDIAN_PASSTHROUGH_ON_DEMAND_DISABLE", "systemux://guardian/passthrough-on-demand?state=disable", 82);
    public static final SystemUXRoute GUARDIAN_ADJUST_FLOOR = C08530qc.A0O("GUARDIAN_ADJUST_FLOOR", "systemux://guardian/guardian-adjust-floor", 83);
    public static final SystemUXRoute KEYBOARD = C08530qc.A0O("KEYBOARD", "systemux://keyboard", 84);
    public static final SystemUXRoute LAUNCH_CHECK_APP_DEGRADED = C08530qc.A0O("LAUNCH_CHECK_APP_DEGRADED", "systemux://dialog/launch-check-app-degraded", 85);
    public static final SystemUXRoute LAUNCH_CHECK_APP_DISABLED = C08530qc.A0O("LAUNCH_CHECK_APP_DISABLED", "systemux://dialog/launch-check-app-disabled", 86);
    public static final SystemUXRoute LAUNCH_CHECK_APP_UPDATE = C08530qc.A0O("LAUNCH_CHECK_APP_UPDATE", "systemux://dialog/launch-check-app-update", 87);
    public static final SystemUXRoute LAUNCH_CHECK_CLOUD_STORAGE = C08530qc.A0O("LAUNCH_CHECK_CLOUD_STORAGE", "systemux://dialog/launch-check-cloud-storage", 88);
    public static final SystemUXRoute LAUNCH_CHECK_REQUIRES_6DOF = C08530qc.A0O("LAUNCH_CHECK_REQUIRES_6DOF", "systemux://dialog/launch-check-requires-6dof", 89);
    public static final SystemUXRoute LAUNCH_CHECK_REQUIRES_AVATAR = C08530qc.A0O("LAUNCH_CHECK_REQUIRES_AVATAR", "systemux://dialog/launch-check-requires-avatar", 90);
    public static final SystemUXRoute LAUNCH_CHECK_REQUIRES_CONTROLLERS = C08530qc.A0O("LAUNCH_CHECK_REQUIRES_CONTROLLERS", "systemux://dialog/launch-check-requires-controllers", 91);
    public static final SystemUXRoute LAUNCH_CHECK_REQUIRES_EXCLUSIVE_MICROPHONE = C08530qc.A0O("LAUNCH_CHECK_REQUIRES_EXCLUSIVE_MICROPHONE", "systemux://dialog/launch-check-requires-exclusive-microphone", 92);
    public static final SystemUXRoute LAUNCH_CHECK_REQUIRES_HANDS = C08530qc.A0O("LAUNCH_CHECK_REQUIRES_HANDS", "systemux://dialog/launch-check-requires-hands", 93);
    public static final SystemUXRoute LOCAL_STREAM_PRIVACY_CHECK_DIALOG = C08530qc.A0O("LOCAL_STREAM_PRIVACY_CHECK_DIALOG", "systemux://dialog/local-stream-privacy-check", 94);
    public static final SystemUXRoute LOCAL_STREAM_START_FROM_DEVICE_DIALOG = C08530qc.A0O("LOCAL_STREAM_START_FROM_DEVICE_DIALOG", "systemux://dialog/local-stream-start-from-device", 95);
    public static final SystemUXRoute LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG = C08530qc.A0O("LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG", "systemux://dialog/local-stream-stop-from-device", 96);
    public static final SystemUXRoute LOGIN_REQUIRED = C08530qc.A0O("LOGIN_REQUIRED", "systemux://dialog/login-required", 97);
    public static final SystemUXRoute MVAN_LAUNCH_RESTRICTED = C08530qc.A0O("MVAN_LAUNCH_RESTRICTED", "systemux://dialog/mvan-launch-restricted", 98);
    public static final SystemUXRoute OCULUS_LINK_DISCONNECTED = C08530qc.A0O("OCULUS_LINK_DISCONNECTED", "systemux://dialog/oculus_link_disconnected", 99);
    public static final SystemUXRoute OTA_BLOCKING = C08530qc.A0O("OTA_BLOCKING", "systemux://dialog/ota-blocking", 100);
    public static final SystemUXRoute OTA_BLOCKING2 = C08530qc.A0O("OTA_BLOCKING2", "systemux://dialog/ota-blocking2", 101);
    public static final SystemUXRoute OTA_BLOCKING_PREPARE_DEVICE = C08530qc.A0O("OTA_BLOCKING_PREPARE_DEVICE", "systemux://dialog/ota-blocking-prepare-device", FacebookRequestErrorClassification.EC_INVALID_SESSION);
    public static final SystemUXRoute PANEL_REORIENT = C08530qc.A0O("PANEL_REORIENT", "systemux://dialog/panel-reorient", 103);
    public static final SystemUXRoute PT_ONDEMAND_NUX_DIALOG = C08530qc.A0O("PT_ONDEMAND_NUX_DIALOG", "systemux://dialog/pt-ondemand-nux", 104);
    public static final SystemUXRoute QUEST_VIEW_RECENTER = C08530qc.A0O("QUEST_VIEW_RECENTER", "systemux://dialog/quest-view-recenter", 105);
    public static final SystemUXRoute QUEST_SHOW_TASKBAR = C08530qc.A0O("QUEST_SHOW_TASKBAR", "systemux://dialog/quest-show-taskbar", 106);
    public static final SystemUXRoute QUIT_AND_LAUNCH = C08530qc.A0O("QUIT_AND_LAUNCH", "systemux://dialog/quit-and-launch", 107);
    public static final SystemUXRoute SOCIAL_PROFILE_DIALOG = C08530qc.A0O("SOCIAL_PROFILE_DIALOG", "systemux://dialog/social-profile", MinidumpReader.MODULE_FULL_SIZE);
    public static final SystemUXRoute SOCIAL_RECEIVE_INVITE_DIALOG = C08530qc.A0O("SOCIAL_RECEIVE_INVITE_DIALOG", "systemux://dialog/social-receive-invite", 109);
    public static final SystemUXRoute SOCIAL_SEND_INVITE_DIALOG = C08530qc.A0O("SOCIAL_SEND_INVITE_DIALOG", "systemux://dialog/social-send-invite", 110);
    public static final SystemUXRoute SYSTEM_FAILURE_MESSAGE = C08530qc.A0O("SYSTEM_FAILURE_MESSAGE", "systemux://dialog/system-failure", 111);
    public static final SystemUXRoute TEST_DIALOG = C08530qc.A0O("TEST_DIALOG", "systemux://dialog/test-dialog", 112);
    public static final SystemUXRoute TRACKING_MODE_3DOF_INCOMPAT_DIALOG = C08530qc.A0O("TRACKING_MODE_3DOF_INCOMPAT_DIALOG", "systemux://dialog/tracking-mode-3dof-incompat", 113);
    public static final SystemUXRoute TRACKING_OFF_DIALOG = C08530qc.A0O("TRACKING_OFF_DIALOG", "systemux://dialog/tracking-off", 114);
    public static final SystemUXRoute UNOFFICIAL_APP_INSTALLED_DIALOG = C08530qc.A0O("UNOFFICIAL_APP_INSTALLED_DIALOG", "systemux://dialog/unofficial-app-installed", 115);

    static {
        SystemUXRoute systemUXRouteA0O = C08530qc.A0O("UNOFFICIAL_APP_LAUNCHED_DIALOG", "systemux://dialog/unofficial-app-launched", 116);
        UNOFFICIAL_APP_LAUNCHED_DIALOG = systemUXRouteA0O;
        $VALUES = new SystemUXRoute[]{ALL_EVENTS, ASSISTANT, AUI_INTERNAL_SETTINGS, AUI_PROFILE, AUI_SOCIAL, AUI_CHATS, AUI_MESSENGER, AUI_PEOPLE_BLENDED, AUI_TABLET_NONE, AVATAR_EDITOR, BLOCKANDREPORT, BLUETOOTH, BUG_REPORT, CASTING_TWILIGHT_UPSELL, CAMERA_ROLL, CAPTIVE_WIFI_PORTAL, DATE_TIME_SETTINGS, DEFAULT_BROWSER, DEVICE_BATTERY, ENTERPRISE_KEYPAD, ENTERPRISE_SETTINGS, EVENTS, FILE_MANAGER, FIRST_TIME_NUX, FITNESS_TRACKER, FRIENDS, FRIENDS_NEW, GALLERY, GAMING_ACTIVITY, HAND_TRACKING_NUX, HELP_CENTER, HOME, INSTALLER, INVITE_FRIENDS, LAUNCH_IAP, LIBRARY, LOCKPATTERN, MEDIA_PREVIEW, MESSAGES, NOTIFICATIONS, PARTIES, PARTIES_NEW, PAUSE, PROFILE, QUICK_SETTINGS, SEARCH, SETTINGS, SETTINGS_QUEST_LINK, SHARE_MEDIA, SHARE_SHEET, SHARE_SHEET_V2, SHARING, SOCIAL, SOCIAL_ADD_FRIENDS, SOCIAL_OVERLAY_PANEL, SOCIAL_REQUESTS, STORAGE_MANAGER, STORE, TV, UNINSTALLER, USER_ADMIN, USER_BLOCK, USER_FRIEND_REQUEST, USER_PROFILE, USER_REPORT, USER_UNBLOCK, WIFI, NONE, ABUSE_REPORT_ERROR_UNAVAILABLE, ABUSE_REPORT_ERROR_UNHANDLED, APP_DOWNLOAD_FAILURE_LOW_STORAGE, APP_MODE_INCOMPATIBLE, APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED, EXIT_TO_HOME, GUARDIAN_DIALOG, GUARDIAN_DIALOG_ROOMSCALE_URI, GUARDIAN_DIALOG_SWITCH_ROOMSCALE_URI, GUARDIAN_DIALOG_STATIONARY_URI, GUARDIAN_ADJUST_DIALOG, GUARDIAN_ADJUST_SETUP, GUARDIAN_PASSTHROUGH_ON_DEMAND, GUARDIAN_PASSTHROUGH_ON_DEMAND_ENABLE, GUARDIAN_PASSTHROUGH_ON_DEMAND_DISABLE, GUARDIAN_ADJUST_FLOOR, KEYBOARD, LAUNCH_CHECK_APP_DEGRADED, LAUNCH_CHECK_APP_DISABLED, LAUNCH_CHECK_APP_UPDATE, LAUNCH_CHECK_CLOUD_STORAGE, LAUNCH_CHECK_REQUIRES_6DOF, LAUNCH_CHECK_REQUIRES_AVATAR, LAUNCH_CHECK_REQUIRES_CONTROLLERS, LAUNCH_CHECK_REQUIRES_EXCLUSIVE_MICROPHONE, LAUNCH_CHECK_REQUIRES_HANDS, LOCAL_STREAM_PRIVACY_CHECK_DIALOG, LOCAL_STREAM_START_FROM_DEVICE_DIALOG, LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG, LOGIN_REQUIRED, MVAN_LAUNCH_RESTRICTED, OCULUS_LINK_DISCONNECTED, OTA_BLOCKING, OTA_BLOCKING2, OTA_BLOCKING_PREPARE_DEVICE, PANEL_REORIENT, PT_ONDEMAND_NUX_DIALOG, QUEST_VIEW_RECENTER, QUEST_SHOW_TASKBAR, QUIT_AND_LAUNCH, SOCIAL_PROFILE_DIALOG, SOCIAL_RECEIVE_INVITE_DIALOG, SOCIAL_SEND_INVITE_DIALOG, SYSTEM_FAILURE_MESSAGE, TEST_DIALOG, TRACKING_MODE_3DOF_INCOMPAT_DIALOG, TRACKING_OFF_DIALOG, UNOFFICIAL_APP_INSTALLED_DIALOG, systemUXRouteA0O};
    }

    public static SystemUXRoute valueOf(String str) {
        return (SystemUXRoute) Enum.valueOf(SystemUXRoute.class, str);
    }

    public static SystemUXRoute[] values() {
        return (SystemUXRoute[]) $VALUES.clone();
    }

    public boolean isSamePath(Uri uri) {
        Uri uriA00 = C06050l3.A00(this.mPath);
        return TextUtils.equals(uriA00.getScheme(), uri.getScheme()) && TextUtils.equals(uriA00.getAuthority(), uri.getAuthority()) && TextUtils.equals(uriA00.getPath(), uri.getPath());
    }

    public SystemUXRoute(String str, int i, String str2) {
        if (!str2.startsWith(PREFIX)) {
            C0Qr.A0Q("SystemUXRoute", "Incorrect prefix for path: %s", AnonymousClass000.A1a(str2));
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
        C0Qr.A0D("SystemUXRoute", C003303x.A09("Route ", str, " not found. Returning null"));
        return null;
    }

    public String path() {
        return this.mPath;
    }

    @Override // java.lang.Enum
    public String toString() {
        return C003303x.A0B(name(), "(", path(), ")");
    }

    public boolean isSamePath(String str) {
        if (TextUtils.isEmpty(str)) {
            return false;
        }
        return isSamePath(C06050l3.A00(str));
    }
}
