package X;

import android.net.Uri;
import android.text.TextUtils;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.0ao, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class EnumC04110ao {
    public static final /* synthetic */ EnumC04110ao[] $VALUES;
    public static final EnumC04110ao ABUSE_REPORT_ERROR_UNAVAILABLE;
    public static final EnumC04110ao ABUSE_REPORT_ERROR_UNHANDLED;
    public static final EnumC04110ao ALL_EVENTS;
    public static final EnumC04110ao APP_DOWNLOAD_FAILURE_LOW_STORAGE;
    public static final EnumC04110ao APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED;
    public static final EnumC04110ao APP_MODE_INCOMPATIBLE;
    public static final EnumC04110ao ASSISTANT;
    public static final EnumC04110ao AUI_CHATS;
    public static final EnumC04110ao AUI_INTERNAL_SETTINGS;
    public static final EnumC04110ao AUI_MESSENGER;
    public static final EnumC04110ao AUI_PEOPLE_BLENDED;
    public static final EnumC04110ao AUI_PROFILE;
    public static final EnumC04110ao AUI_SOCIAL;
    public static final EnumC04110ao AUI_TABLET_NONE;
    public static final EnumC04110ao AVATAR_EDITOR;
    public static final EnumC04110ao BLOCKANDREPORT;
    public static final EnumC04110ao BLUETOOTH;
    public static final EnumC04110ao BUG_REPORT;
    public static final EnumC04110ao CAMERA_ROLL;
    public static final EnumC04110ao CAPTIVE_WIFI_PORTAL;
    public static final EnumC04110ao CASTING_TWILIGHT_UPSELL;
    public static final EnumC04110ao DATE_TIME_SETTINGS;
    public static final EnumC04110ao DEFAULT_BROWSER;
    public static final EnumC04110ao DEVICE_BATTERY;
    public static final EnumC04110ao ENTERPRISE_KEYPAD;
    public static final EnumC04110ao ENTERPRISE_SETTINGS;
    public static final EnumC04110ao EVENTS;
    public static final EnumC04110ao EXIT_TO_HOME;
    public static final EnumC04110ao FILE_MANAGER;
    public static final EnumC04110ao FIRST_TIME_NUX;
    public static final EnumC04110ao FITNESS_TRACKER;
    public static final EnumC04110ao FRIENDS;
    public static final EnumC04110ao FRIENDS_NEW;
    public static final EnumC04110ao GALLERY;
    public static final EnumC04110ao GAMING_ACTIVITY;
    public static final EnumC04110ao GUARDIAN_ADJUST_DIALOG;
    public static final EnumC04110ao GUARDIAN_ADJUST_FLOOR;
    public static final EnumC04110ao GUARDIAN_ADJUST_SETUP;
    public static final EnumC04110ao GUARDIAN_DIALOG;
    public static final EnumC04110ao GUARDIAN_DIALOG_ROOMSCALE_URI;
    public static final EnumC04110ao GUARDIAN_DIALOG_STATIONARY_URI;
    public static final EnumC04110ao GUARDIAN_DIALOG_SWITCH_ROOMSCALE_URI;
    public static final EnumC04110ao GUARDIAN_PASSTHROUGH_ON_DEMAND;
    public static final EnumC04110ao GUARDIAN_PASSTHROUGH_ON_DEMAND_DISABLE;
    public static final EnumC04110ao GUARDIAN_PASSTHROUGH_ON_DEMAND_ENABLE;
    public static final EnumC04110ao HAND_TRACKING_NUX;
    public static final EnumC04110ao HELP_CENTER;
    public static final EnumC04110ao HOME;
    public static final EnumC04110ao INSTALLER;
    public static final EnumC04110ao INVITE_FRIENDS;
    public static final EnumC04110ao KEYBOARD;
    public static final EnumC04110ao LAUNCH_CHECK_APP_DEGRADED;
    public static final EnumC04110ao LAUNCH_CHECK_APP_DISABLED;
    public static final EnumC04110ao LAUNCH_CHECK_APP_UPDATE;
    public static final EnumC04110ao LAUNCH_CHECK_CLOUD_STORAGE;
    public static final EnumC04110ao LAUNCH_CHECK_REQUIRES_6DOF;
    public static final EnumC04110ao LAUNCH_CHECK_REQUIRES_AVATAR;
    public static final EnumC04110ao LAUNCH_CHECK_REQUIRES_CONTROLLERS;
    public static final EnumC04110ao LAUNCH_CHECK_REQUIRES_EXCLUSIVE_MICROPHONE;
    public static final EnumC04110ao LAUNCH_CHECK_REQUIRES_HANDS;
    public static final EnumC04110ao LAUNCH_IAP;
    public static final EnumC04110ao LIBRARY;
    public static final EnumC04110ao LOCAL_STREAM_PRIVACY_CHECK_DIALOG;
    public static final EnumC04110ao LOCAL_STREAM_START_FROM_DEVICE_DIALOG;
    public static final EnumC04110ao LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG;
    public static final EnumC04110ao LOCKPATTERN;
    public static final EnumC04110ao LOGIN_REQUIRED;
    public static final EnumC04110ao MEDIA_PREVIEW;
    public static final EnumC04110ao MESSAGES;
    public static final EnumC04110ao MVAN_LAUNCH_RESTRICTED;
    public static final EnumC04110ao NONE;
    public static final EnumC04110ao NOTIFICATIONS;
    public static final EnumC04110ao OCULUS_LINK_DISCONNECTED;
    public static final EnumC04110ao OTA_BLOCKING;
    public static final EnumC04110ao OTA_BLOCKING2;
    public static final EnumC04110ao OTA_BLOCKING_PREPARE_DEVICE;
    public static final EnumC04110ao PANEL_REORIENT;
    public static final EnumC04110ao PARTIES;
    public static final EnumC04110ao PARTIES_NEW;
    public static final EnumC04110ao PAUSE;
    public static final String PREFIX = "systemux://";
    public static final EnumC04110ao PROFILE;
    public static final EnumC04110ao PT_ONDEMAND_NUX_DIALOG;
    public static final EnumC04110ao QUEST_SHOW_TASKBAR;
    public static final EnumC04110ao QUEST_VIEW_RECENTER;
    public static final EnumC04110ao QUICK_SETTINGS;
    public static final EnumC04110ao QUIT_AND_LAUNCH;
    public static final EnumC04110ao SEARCH;
    public static final EnumC04110ao SETTINGS;
    public static final EnumC04110ao SETTINGS_QUEST_LINK;
    public static final EnumC04110ao SHARE_MEDIA;
    public static final EnumC04110ao SHARE_SHEET;
    public static final EnumC04110ao SHARE_SHEET_V2;
    public static final EnumC04110ao SHARING;
    public static final EnumC04110ao SOCIAL;
    public static final EnumC04110ao SOCIAL_ADD_FRIENDS;
    public static final EnumC04110ao SOCIAL_OVERLAY_PANEL;
    public static final EnumC04110ao SOCIAL_PROFILE_DIALOG;
    public static final EnumC04110ao SOCIAL_RECEIVE_INVITE_DIALOG;
    public static final EnumC04110ao SOCIAL_REQUESTS;
    public static final EnumC04110ao SOCIAL_SEND_INVITE_DIALOG;
    public static final EnumC04110ao STORAGE_MANAGER;
    public static final EnumC04110ao STORE;
    public static final EnumC04110ao SYSTEM_FAILURE_MESSAGE;
    public static final EnumC04110ao TEST_DIALOG;
    public static final EnumC04110ao TRACKING_MODE_3DOF_INCOMPAT_DIALOG;
    public static final EnumC04110ao TRACKING_OFF_DIALOG;
    public static final EnumC04110ao TV;
    public static final EnumC04110ao UNINSTALLER;
    public static final EnumC04110ao UNOFFICIAL_APP_INSTALLED_DIALOG;
    public static final EnumC04110ao UNOFFICIAL_APP_LAUNCHED_DIALOG;
    public static final EnumC04110ao USER_ADMIN;
    public static final EnumC04110ao USER_BLOCK;
    public static final EnumC04110ao USER_FRIEND_REQUEST;
    public static final EnumC04110ao USER_PROFILE;
    public static final EnumC04110ao USER_REPORT;
    public static final EnumC04110ao USER_UNBLOCK;
    public static final EnumC04110ao WIFI;
    public final String mPath;

    static {
        EnumC04110ao A00 = A00("ALL_EVENTS", "systemux://all_events", 0);
        ALL_EVENTS = A00;
        EnumC04110ao A002 = A00("ASSISTANT", "systemux://assistant", 1);
        ASSISTANT = A002;
        EnumC04110ao A003 = A00("AUI_INTERNAL_SETTINGS", "systemux://aui-internal-settings", 2);
        AUI_INTERNAL_SETTINGS = A003;
        EnumC04110ao A004 = A00("AUI_PROFILE", "systemux://aui-profile", 3);
        AUI_PROFILE = A004;
        EnumC04110ao A005 = A00("AUI_SOCIAL", "systemux://aui-social", 4);
        AUI_SOCIAL = A005;
        EnumC04110ao A006 = A00("AUI_CHATS", "systemux://aui-chats", 5);
        AUI_CHATS = A006;
        EnumC04110ao A007 = A00("AUI_MESSENGER", "systemux://aui-messenger", 6);
        AUI_MESSENGER = A007;
        EnumC04110ao A008 = A00("AUI_PEOPLE_BLENDED", "systemux://aui-people-blended", 7);
        AUI_PEOPLE_BLENDED = A008;
        EnumC04110ao A009 = A00("AUI_TABLET_NONE", "systemux://aui-tablet-none", 8);
        AUI_TABLET_NONE = A009;
        EnumC04110ao A0010 = A00("AVATAR_EDITOR", "systemux://avatareditor", 9);
        AVATAR_EDITOR = A0010;
        EnumC04110ao A0011 = A00("BLOCKANDREPORT", "systemux://blockandreport", 10);
        BLOCKANDREPORT = A0011;
        EnumC04110ao A0012 = A00("BLUETOOTH", "systemux://bluetooth", 11);
        BLUETOOTH = A0012;
        EnumC04110ao A0013 = A00("BUG_REPORT", "systemux://bug_report", 12);
        BUG_REPORT = A0013;
        EnumC04110ao A0014 = A00("CASTING_TWILIGHT_UPSELL", "systemux://dialog/casting-twilight-upsell-send-email", 13);
        CASTING_TWILIGHT_UPSELL = A0014;
        EnumC04110ao A0015 = A00("CAMERA_ROLL", "systemux://cameraroll", 14);
        CAMERA_ROLL = A0015;
        EnumC04110ao A0016 = A00("CAPTIVE_WIFI_PORTAL", "systemux://captive-wifi-portal", 15);
        CAPTIVE_WIFI_PORTAL = A0016;
        EnumC04110ao A0017 = A00("DATE_TIME_SETTINGS", "systemux://datetime", 16);
        DATE_TIME_SETTINGS = A0017;
        EnumC04110ao A0018 = A00("DEFAULT_BROWSER", "systemux://browser", 17);
        DEFAULT_BROWSER = A0018;
        EnumC04110ao A0019 = A00("DEVICE_BATTERY", "systemux://devicebattery", 18);
        DEVICE_BATTERY = A0019;
        EnumC04110ao A0020 = A00("ENTERPRISE_KEYPAD", "systemux://enterprise_keypad", 19);
        ENTERPRISE_KEYPAD = A0020;
        EnumC04110ao A0021 = A00("ENTERPRISE_SETTINGS", "systemux://enterprise_settings", 20);
        ENTERPRISE_SETTINGS = A0021;
        EnumC04110ao A0022 = A00("EVENTS", "systemux://events", 21);
        EVENTS = A0022;
        EnumC04110ao A0023 = A00("FILE_MANAGER", "systemux://file-manager", 22);
        FILE_MANAGER = A0023;
        EnumC04110ao A0024 = A00("FIRST_TIME_NUX", "systemux://first-time-nux", 23);
        FIRST_TIME_NUX = A0024;
        EnumC04110ao A0025 = A00("FITNESS_TRACKER", "systemux://fitness-tracker", 24);
        FITNESS_TRACKER = A0025;
        EnumC04110ao A0026 = A00("FRIENDS", "systemux://friends", 25);
        FRIENDS = A0026;
        EnumC04110ao A0027 = A00("FRIENDS_NEW", "systemux://aui-people", 26);
        FRIENDS_NEW = A0027;
        EnumC04110ao A0028 = A00("GALLERY", "systemux://gallery", 27);
        GALLERY = A0028;
        EnumC04110ao A0029 = A00("GAMING_ACTIVITY", "systemux://gaming-activity", 28);
        GAMING_ACTIVITY = A0029;
        EnumC04110ao A0030 = A00("HAND_TRACKING_NUX", "systemux://hand-tracking-nux", 29);
        HAND_TRACKING_NUX = A0030;
        EnumC04110ao A0031 = A00("HELP_CENTER", "systemux://help-center", 30);
        HELP_CENTER = A0031;
        EnumC04110ao A0032 = A00("HOME", "systemux://home", 31);
        HOME = A0032;
        EnumC04110ao A0033 = A00("INSTALLER", "systemux://installer", 32);
        INSTALLER = A0033;
        EnumC04110ao A0034 = A00("INVITE_FRIENDS", "systemux://invite_friends", 33);
        INVITE_FRIENDS = A0034;
        EnumC04110ao A0035 = A00("LAUNCH_IAP", "systemux://launch_iap", 34);
        LAUNCH_IAP = A0035;
        EnumC04110ao A0036 = A00("LIBRARY", "systemux://library", 35);
        LIBRARY = A0036;
        EnumC04110ao A0037 = A00("LOCKPATTERN", "systemux://unlockpattern", 36);
        LOCKPATTERN = A0037;
        EnumC04110ao A0038 = A00("MEDIA_PREVIEW", "systemux://media_preview", 37);
        MEDIA_PREVIEW = A0038;
        EnumC04110ao A0039 = A00("MESSAGES", "systemux://messages", 38);
        MESSAGES = A0039;
        EnumC04110ao A0040 = A00("NOTIFICATIONS", "systemux://notifications", 39);
        NOTIFICATIONS = A0040;
        EnumC04110ao A0041 = A00("PARTIES", "systemux://parties", 40);
        PARTIES = A0041;
        EnumC04110ao A0042 = A00("PARTIES_NEW", "systemux://aui-parties", 41);
        PARTIES_NEW = A0042;
        EnumC04110ao A0043 = A00("PAUSE", "systemux://pause", 42);
        PAUSE = A0043;
        EnumC04110ao A0044 = A00("PROFILE", "systemux://profile", 43);
        PROFILE = A0044;
        EnumC04110ao A0045 = A00("QUICK_SETTINGS", "systemux://quick_settings", 44);
        QUICK_SETTINGS = A0045;
        EnumC04110ao A0046 = A00("SEARCH", "systemux://search", 45);
        SEARCH = A0046;
        EnumC04110ao A0047 = A00("SETTINGS", "systemux://settings", 46);
        SETTINGS = A0047;
        EnumC04110ao A0048 = A00("SETTINGS_QUEST_LINK", "systemux://settings/quest_link", 47);
        SETTINGS_QUEST_LINK = A0048;
        EnumC04110ao A0049 = A00("SHARE_MEDIA", "systemux://share_media", 48);
        SHARE_MEDIA = A0049;
        EnumC04110ao A0050 = A00("SHARE_SHEET", "systemux://share_sheet", 49);
        SHARE_SHEET = A0050;
        EnumC04110ao A0051 = A00("SHARE_SHEET_V2", "systemux://share_sheet_v2", 50);
        SHARE_SHEET_V2 = A0051;
        EnumC04110ao A0052 = A00("SHARING", "systemux://sharing", 51);
        SHARING = A0052;
        EnumC04110ao A0053 = A00("SOCIAL", "systemux://social", 52);
        SOCIAL = A0053;
        EnumC04110ao A0054 = A00("SOCIAL_ADD_FRIENDS", "systemux://social_add_friends", 53);
        SOCIAL_ADD_FRIENDS = A0054;
        EnumC04110ao A0055 = A00("SOCIAL_OVERLAY_PANEL", "systemux://social_overlay_panel", 54);
        SOCIAL_OVERLAY_PANEL = A0055;
        EnumC04110ao A0056 = A00("SOCIAL_REQUESTS", "systemux://social_requests", 55);
        SOCIAL_REQUESTS = A0056;
        EnumC04110ao A0057 = A00("STORAGE_MANAGER", "systemux://storage_manager", 56);
        STORAGE_MANAGER = A0057;
        EnumC04110ao A0058 = A00("STORE", "systemux://store", 57);
        STORE = A0058;
        EnumC04110ao A0059 = A00("TV", "systemux://tv", 58);
        TV = A0059;
        EnumC04110ao A0060 = A00("UNINSTALLER", "systemux://uninstaller", 59);
        UNINSTALLER = A0060;
        EnumC04110ao A0061 = A00("USER_ADMIN", "systemux://user_admin", 60);
        USER_ADMIN = A0061;
        EnumC04110ao A0062 = A00("USER_BLOCK", "systemux://user_block", 61);
        USER_BLOCK = A0062;
        EnumC04110ao A0063 = A00("USER_FRIEND_REQUEST", "systemux://user_friend_request", 62);
        USER_FRIEND_REQUEST = A0063;
        EnumC04110ao A0064 = A00("USER_PROFILE", "systemux://user_profile", 63);
        USER_PROFILE = A0064;
        EnumC04110ao A0065 = A00("USER_REPORT", "systemux://user_report", 64);
        USER_REPORT = A0065;
        EnumC04110ao A0066 = A00("USER_UNBLOCK", "systemux://user_unblock", 65);
        USER_UNBLOCK = A0066;
        EnumC04110ao A0067 = A00("WIFI", "systemux://wifi", 66);
        WIFI = A0067;
        EnumC04110ao A0068 = A00("NONE", "systemux://dialog/none", 67);
        NONE = A0068;
        EnumC04110ao A0069 = A00("ABUSE_REPORT_ERROR_UNAVAILABLE", "systemux://dialog/abuse_report_error/unavailable", 68);
        ABUSE_REPORT_ERROR_UNAVAILABLE = A0069;
        EnumC04110ao A0070 = A00("ABUSE_REPORT_ERROR_UNHANDLED", "systemux://dialog/abuse_report_error/unhandled", 69);
        ABUSE_REPORT_ERROR_UNHANDLED = A0070;
        EnumC04110ao A0071 = A00("APP_DOWNLOAD_FAILURE_LOW_STORAGE", "systemux://dialog/app-download-failure-low-storage", 70);
        APP_DOWNLOAD_FAILURE_LOW_STORAGE = A0071;
        EnumC04110ao A0072 = A00("APP_MODE_INCOMPATIBLE", "systemux://dialog/app_mode_incompat", 71);
        APP_MODE_INCOMPATIBLE = A0072;
        EnumC04110ao A0073 = A00("APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED", "systemux://dialog/app_launch_blocked_controller_required", 72);
        APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED = A0073;
        EnumC04110ao A0074 = A00("EXIT_TO_HOME", "systemux://dialog/exit", 73);
        EXIT_TO_HOME = A0074;
        EnumC04110ao A0075 = A00("GUARDIAN_DIALOG", "systemux://guardian/setup", 74);
        GUARDIAN_DIALOG = A0075;
        EnumC04110ao A0076 = A00("GUARDIAN_DIALOG_ROOMSCALE_URI", "systemux://guardian/roomscale-setup", 75);
        GUARDIAN_DIALOG_ROOMSCALE_URI = A0076;
        EnumC04110ao A0077 = A00("GUARDIAN_DIALOG_SWITCH_ROOMSCALE_URI", "systemux://guardian/switch-roomscale", 76);
        GUARDIAN_DIALOG_SWITCH_ROOMSCALE_URI = A0077;
        EnumC04110ao A0078 = A00("GUARDIAN_DIALOG_STATIONARY_URI", "systemux://guardian/stationary-setup", 77);
        GUARDIAN_DIALOG_STATIONARY_URI = A0078;
        EnumC04110ao A0079 = A00("GUARDIAN_ADJUST_DIALOG", "systemux://dialog/guardian-adjust", 78);
        GUARDIAN_ADJUST_DIALOG = A0079;
        EnumC04110ao A0080 = A00("GUARDIAN_ADJUST_SETUP", "systemux://guardian/adjust-setup", 79);
        GUARDIAN_ADJUST_SETUP = A0080;
        EnumC04110ao A0081 = A00("GUARDIAN_PASSTHROUGH_ON_DEMAND", "systemux://guardian/passthrough-on-demand", 80);
        GUARDIAN_PASSTHROUGH_ON_DEMAND = A0081;
        EnumC04110ao A0082 = A00("GUARDIAN_PASSTHROUGH_ON_DEMAND_ENABLE", "systemux://guardian/passthrough-on-demand?state=enable", 81);
        GUARDIAN_PASSTHROUGH_ON_DEMAND_ENABLE = A0082;
        EnumC04110ao A0083 = A00("GUARDIAN_PASSTHROUGH_ON_DEMAND_DISABLE", "systemux://guardian/passthrough-on-demand?state=disable", 82);
        GUARDIAN_PASSTHROUGH_ON_DEMAND_DISABLE = A0083;
        EnumC04110ao A0084 = A00("GUARDIAN_ADJUST_FLOOR", "systemux://guardian/guardian-adjust-floor", 83);
        GUARDIAN_ADJUST_FLOOR = A0084;
        EnumC04110ao A0085 = A00("KEYBOARD", "systemux://keyboard", 84);
        KEYBOARD = A0085;
        EnumC04110ao A0086 = A00("LAUNCH_CHECK_APP_DEGRADED", "systemux://dialog/launch-check-app-degraded", 85);
        LAUNCH_CHECK_APP_DEGRADED = A0086;
        EnumC04110ao A0087 = A00("LAUNCH_CHECK_APP_DISABLED", "systemux://dialog/launch-check-app-disabled", 86);
        LAUNCH_CHECK_APP_DISABLED = A0087;
        EnumC04110ao A0088 = A00("LAUNCH_CHECK_APP_UPDATE", "systemux://dialog/launch-check-app-update", 87);
        LAUNCH_CHECK_APP_UPDATE = A0088;
        EnumC04110ao A0089 = A00("LAUNCH_CHECK_CLOUD_STORAGE", "systemux://dialog/launch-check-cloud-storage", 88);
        LAUNCH_CHECK_CLOUD_STORAGE = A0089;
        EnumC04110ao A0090 = A00("LAUNCH_CHECK_REQUIRES_6DOF", "systemux://dialog/launch-check-requires-6dof", 89);
        LAUNCH_CHECK_REQUIRES_6DOF = A0090;
        EnumC04110ao A0091 = A00("LAUNCH_CHECK_REQUIRES_AVATAR", "systemux://dialog/launch-check-requires-avatar", 90);
        LAUNCH_CHECK_REQUIRES_AVATAR = A0091;
        EnumC04110ao A0092 = A00("LAUNCH_CHECK_REQUIRES_CONTROLLERS", "systemux://dialog/launch-check-requires-controllers", 91);
        LAUNCH_CHECK_REQUIRES_CONTROLLERS = A0092;
        EnumC04110ao A0093 = A00("LAUNCH_CHECK_REQUIRES_EXCLUSIVE_MICROPHONE", "systemux://dialog/launch-check-requires-exclusive-microphone", 92);
        LAUNCH_CHECK_REQUIRES_EXCLUSIVE_MICROPHONE = A0093;
        EnumC04110ao A0094 = A00("LAUNCH_CHECK_REQUIRES_HANDS", "systemux://dialog/launch-check-requires-hands", 93);
        LAUNCH_CHECK_REQUIRES_HANDS = A0094;
        EnumC04110ao A0095 = A00("LOCAL_STREAM_PRIVACY_CHECK_DIALOG", "systemux://dialog/local-stream-privacy-check", 94);
        LOCAL_STREAM_PRIVACY_CHECK_DIALOG = A0095;
        EnumC04110ao A0096 = A00("LOCAL_STREAM_START_FROM_DEVICE_DIALOG", "systemux://dialog/local-stream-start-from-device", 95);
        LOCAL_STREAM_START_FROM_DEVICE_DIALOG = A0096;
        EnumC04110ao A0097 = A00("LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG", "systemux://dialog/local-stream-stop-from-device", 96);
        LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG = A0097;
        EnumC04110ao A0098 = A00("LOGIN_REQUIRED", "systemux://dialog/login-required", 97);
        LOGIN_REQUIRED = A0098;
        EnumC04110ao A0099 = A00("MVAN_LAUNCH_RESTRICTED", "systemux://dialog/mvan-launch-restricted", 98);
        MVAN_LAUNCH_RESTRICTED = A0099;
        EnumC04110ao A00100 = A00("OCULUS_LINK_DISCONNECTED", "systemux://dialog/oculus_link_disconnected", 99);
        OCULUS_LINK_DISCONNECTED = A00100;
        EnumC04110ao A00101 = A00("OTA_BLOCKING", "systemux://dialog/ota-blocking", 100);
        OTA_BLOCKING = A00101;
        EnumC04110ao A00102 = A00("OTA_BLOCKING2", "systemux://dialog/ota-blocking2", 101);
        OTA_BLOCKING2 = A00102;
        EnumC04110ao A00103 = A00("OTA_BLOCKING_PREPARE_DEVICE", "systemux://dialog/ota-blocking-prepare-device", 102);
        OTA_BLOCKING_PREPARE_DEVICE = A00103;
        EnumC04110ao A00104 = A00("PANEL_REORIENT", "systemux://dialog/panel-reorient", 103);
        PANEL_REORIENT = A00104;
        EnumC04110ao A00105 = A00("PT_ONDEMAND_NUX_DIALOG", "systemux://dialog/pt-ondemand-nux", 104);
        PT_ONDEMAND_NUX_DIALOG = A00105;
        EnumC04110ao A00106 = A00("QUEST_VIEW_RECENTER", "systemux://dialog/quest-view-recenter", 105);
        QUEST_VIEW_RECENTER = A00106;
        EnumC04110ao A00107 = A00("QUEST_SHOW_TASKBAR", "systemux://dialog/quest-show-taskbar", 106);
        QUEST_SHOW_TASKBAR = A00107;
        EnumC04110ao A00108 = A00("QUIT_AND_LAUNCH", "systemux://dialog/quit-and-launch", 107);
        QUIT_AND_LAUNCH = A00108;
        EnumC04110ao A00109 = A00("SOCIAL_PROFILE_DIALOG", "systemux://dialog/social-profile", 108);
        SOCIAL_PROFILE_DIALOG = A00109;
        EnumC04110ao A00110 = A00("SOCIAL_RECEIVE_INVITE_DIALOG", "systemux://dialog/social-receive-invite", 109);
        SOCIAL_RECEIVE_INVITE_DIALOG = A00110;
        EnumC04110ao A00111 = A00("SOCIAL_SEND_INVITE_DIALOG", "systemux://dialog/social-send-invite", 110);
        SOCIAL_SEND_INVITE_DIALOG = A00111;
        EnumC04110ao A00112 = A00("SYSTEM_FAILURE_MESSAGE", "systemux://dialog/system-failure", 111);
        SYSTEM_FAILURE_MESSAGE = A00112;
        EnumC04110ao A00113 = A00("TEST_DIALOG", "systemux://dialog/test-dialog", 112);
        TEST_DIALOG = A00113;
        EnumC04110ao A00114 = A00("TRACKING_MODE_3DOF_INCOMPAT_DIALOG", "systemux://dialog/tracking-mode-3dof-incompat", 113);
        TRACKING_MODE_3DOF_INCOMPAT_DIALOG = A00114;
        EnumC04110ao A00115 = A00("TRACKING_OFF_DIALOG", "systemux://dialog/tracking-off", 114);
        TRACKING_OFF_DIALOG = A00115;
        EnumC04110ao A00116 = A00("UNOFFICIAL_APP_INSTALLED_DIALOG", "systemux://dialog/unofficial-app-installed", 115);
        UNOFFICIAL_APP_INSTALLED_DIALOG = A00116;
        EnumC04110ao A00117 = A00("UNOFFICIAL_APP_LAUNCHED_DIALOG", "systemux://dialog/unofficial-app-launched", 116);
        UNOFFICIAL_APP_LAUNCHED_DIALOG = A00117;
        EnumC04110ao[] enumC04110aoArr = new EnumC04110ao[117];
        System.arraycopy(new EnumC04110ao[]{A00, A002, A003, A004, A005, A006, A007, A008, A009, A0010, A0011, A0012, A0013, A0014, A0015, A0016, A0017, A0018, A0019, A0020, A0021, A0022, A0023, A0024, A0025, A0026, A0027}, 0, enumC04110aoArr, 0, 27);
        System.arraycopy(new EnumC04110ao[]{A0028, A0029, A0030, A0031, A0032, A0033, A0034, A0035, A0036, A0037, A0038, A0039, A0040, A0041, A0042, A0043, A0044, A0045, A0046, A0047, A0048, A0049, A0050, A0051, A0052, A0053, A0054}, 0, enumC04110aoArr, 27, 27);
        System.arraycopy(new EnumC04110ao[]{A0055, A0056, A0057, A0058, A0059, A0060, A0061, A0062, A0063, A0064, A0065, A0066, A0067, A0068, A0069, A0070, A0071, A0072, A0073, A0074, A0075, A0076, A0077, A0078, A0079, A0080, A0081}, 0, enumC04110aoArr, 54, 27);
        System.arraycopy(new EnumC04110ao[]{A0082, A0083, A0084, A0085, A0086, A0087, A0088, A0089, A0090, A0091, A0092, A0093, A0094, A0095, A0096, A0097, A0098, A0099, A00100, A00101, A00102, A00103, A00104, A00105, A00106, A00107, A00108}, 0, enumC04110aoArr, 81, 27);
        System.arraycopy(new EnumC04110ao[]{A00109, A00110, A00111, A00112, A00113, A00114, A00115, A00116, A00117}, 0, enumC04110aoArr, 108, 9);
        $VALUES = enumC04110aoArr;
    }

    public static EnumC04110ao A00(String str, String str2, int i) {
        return new EnumC04110ao(str, i, str2);
    }

    public static EnumC04110ao[] values() {
        return (EnumC04110ao[]) $VALUES.clone();
    }

    public boolean isSamePath(Uri uri) {
        Uri A00 = C0RL.A00(this.mPath);
        return TextUtils.equals(A00.getScheme(), uri.getScheme()) && TextUtils.equals(A00.getAuthority(), uri.getAuthority()) && TextUtils.equals(A00.getPath(), uri.getPath());
    }

    public EnumC04110ao(String str, int i, String str2) {
        if (!str2.startsWith(PREFIX)) {
            C0LX.A0U("SystemUXRoute", "Incorrect prefix for path: %s", str2);
        }
        this.mPath = str2;
    }

    public static EnumC04110ao fromPath(String str) {
        for (EnumC04110ao enumC04110ao : values()) {
            if (enumC04110ao.path().equals(str)) {
                return enumC04110ao;
            }
        }
        C0LX.A0G("SystemUXRoute", AnonymousClass002.A07("Route ", str, " not found. Returning null"));
        return null;
    }

    public String path() {
        return this.mPath;
    }

    @Override // java.lang.Enum
    public String toString() {
        return AnonymousClass002.A08(name(), "(", path(), ")");
    }

    public boolean isSamePath(String str) {
        if (TextUtils.isEmpty(str)) {
            return false;
        }
        return isSamePath(C0RL.A00(str));
    }
}
