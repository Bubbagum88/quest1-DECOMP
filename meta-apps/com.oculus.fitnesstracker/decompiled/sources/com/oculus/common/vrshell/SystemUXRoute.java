package com.oculus.common.vrshell;

import X.AnonymousClass000;
import X.C000200j;
import X.C05730dh;
import X.C0H2;
import android.net.Uri;
import android.text.TextUtils;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes.dex */
public final class SystemUXRoute {
    public static final /* synthetic */ SystemUXRoute[] $VALUES;
    public static final SystemUXRoute ABUSE_REPORT_ERROR_UNAVAILABLE;
    public static final SystemUXRoute ABUSE_REPORT_ERROR_UNHANDLED;
    public static final SystemUXRoute ALL_EVENTS;
    public static final SystemUXRoute APP_DOWNLOAD_FAILURE_LOW_STORAGE;
    public static final SystemUXRoute APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED;
    public static final SystemUXRoute APP_MODE_INCOMPATIBLE;
    public static final SystemUXRoute ASSISTANT;
    public static final SystemUXRoute AUI_CHATS;
    public static final SystemUXRoute AUI_INTERNAL_SETTINGS;
    public static final SystemUXRoute AUI_MESSENGER;
    public static final SystemUXRoute AUI_PEOPLE_BLENDED;
    public static final SystemUXRoute AUI_PROFILE;
    public static final SystemUXRoute AUI_SOCIAL;
    public static final SystemUXRoute AUI_TABLET_NONE;
    public static final SystemUXRoute AVATAR_EDITOR;
    public static final SystemUXRoute BLOCKANDREPORT;
    public static final SystemUXRoute BLUETOOTH;
    public static final SystemUXRoute BUG_REPORT;
    public static final SystemUXRoute CAMERA_ROLL;
    public static final SystemUXRoute CAPTIVE_WIFI_PORTAL;
    public static final SystemUXRoute CASTING_TWILIGHT_UPSELL;
    public static final SystemUXRoute DATE_TIME_SETTINGS;
    public static final SystemUXRoute DEFAULT_BROWSER;
    public static final SystemUXRoute DEVICE_BATTERY;
    public static final SystemUXRoute ENTERPRISE_KEYPAD;
    public static final SystemUXRoute ENTERPRISE_SETTINGS;
    public static final SystemUXRoute EVENTS;
    public static final SystemUXRoute EXIT_TO_HOME;
    public static final SystemUXRoute FILE_MANAGER;
    public static final SystemUXRoute FIRST_TIME_NUX;
    public static final SystemUXRoute FITNESS_TRACKER;
    public static final SystemUXRoute FRIENDS;
    public static final SystemUXRoute FRIENDS_NEW;
    public static final SystemUXRoute GALLERY;
    public static final SystemUXRoute GAMING_ACTIVITY;
    public static final SystemUXRoute GUARDIAN_ADJUST_DIALOG;
    public static final SystemUXRoute GUARDIAN_ADJUST_FLOOR;
    public static final SystemUXRoute GUARDIAN_ADJUST_SETUP;
    public static final SystemUXRoute GUARDIAN_DIALOG;
    public static final SystemUXRoute GUARDIAN_DIALOG_ROOMSCALE_URI;
    public static final SystemUXRoute GUARDIAN_DIALOG_STATIONARY_URI;
    public static final SystemUXRoute GUARDIAN_DIALOG_SWITCH_ROOMSCALE_URI;
    public static final SystemUXRoute GUARDIAN_PASSTHROUGH_ON_DEMAND;
    public static final SystemUXRoute GUARDIAN_PASSTHROUGH_ON_DEMAND_DISABLE;
    public static final SystemUXRoute GUARDIAN_PASSTHROUGH_ON_DEMAND_ENABLE;
    public static final SystemUXRoute HAND_TRACKING_NUX;
    public static final SystemUXRoute HELP_CENTER;
    public static final SystemUXRoute HOME;
    public static final SystemUXRoute INSTALLER;
    public static final SystemUXRoute INVITE_FRIENDS;
    public static final SystemUXRoute KEYBOARD;
    public static final SystemUXRoute LAUNCH_CHECK_APP_DEGRADED;
    public static final SystemUXRoute LAUNCH_CHECK_APP_DISABLED;
    public static final SystemUXRoute LAUNCH_CHECK_APP_UPDATE;
    public static final SystemUXRoute LAUNCH_CHECK_CLOUD_STORAGE;
    public static final SystemUXRoute LAUNCH_CHECK_REQUIRES_6DOF;
    public static final SystemUXRoute LAUNCH_CHECK_REQUIRES_AVATAR;
    public static final SystemUXRoute LAUNCH_CHECK_REQUIRES_CONTROLLERS;
    public static final SystemUXRoute LAUNCH_CHECK_REQUIRES_EXCLUSIVE_MICROPHONE;
    public static final SystemUXRoute LAUNCH_CHECK_REQUIRES_HANDS;
    public static final SystemUXRoute LAUNCH_IAP;
    public static final SystemUXRoute LIBRARY;
    public static final SystemUXRoute LOCAL_STREAM_PRIVACY_CHECK_DIALOG;
    public static final SystemUXRoute LOCAL_STREAM_START_FROM_DEVICE_DIALOG;
    public static final SystemUXRoute LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG;
    public static final SystemUXRoute LOCKPATTERN;
    public static final SystemUXRoute LOGIN_REQUIRED;
    public static final SystemUXRoute MEDIA_PREVIEW;
    public static final SystemUXRoute MESSAGES;
    public static final SystemUXRoute MVAN_LAUNCH_RESTRICTED;
    public static final SystemUXRoute NONE;
    public static final SystemUXRoute NOTIFICATIONS;
    public static final SystemUXRoute OCULUS_LINK_DISCONNECTED;
    public static final SystemUXRoute OTA_BLOCKING;
    public static final SystemUXRoute OTA_BLOCKING2;
    public static final SystemUXRoute OTA_BLOCKING_PREPARE_DEVICE;
    public static final SystemUXRoute PANEL_REORIENT;
    public static final SystemUXRoute PARTIES;
    public static final SystemUXRoute PARTIES_NEW;
    public static final SystemUXRoute PAUSE;
    public static final String PREFIX = "systemux://";
    public static final SystemUXRoute PROFILE;
    public static final SystemUXRoute PT_ONDEMAND_NUX_DIALOG;
    public static final SystemUXRoute QUEST_SHOW_TASKBAR;
    public static final SystemUXRoute QUEST_VIEW_RECENTER;
    public static final SystemUXRoute QUICK_SETTINGS;
    public static final SystemUXRoute QUIT_AND_LAUNCH;
    public static final SystemUXRoute SEARCH;
    public static final SystemUXRoute SETTINGS;
    public static final SystemUXRoute SETTINGS_QUEST_LINK;
    public static final SystemUXRoute SHARE_MEDIA;
    public static final SystemUXRoute SHARE_SHEET;
    public static final SystemUXRoute SHARE_SHEET_V2;
    public static final SystemUXRoute SHARING;
    public static final SystemUXRoute SOCIAL;
    public static final SystemUXRoute SOCIAL_ADD_FRIENDS;
    public static final SystemUXRoute SOCIAL_OVERLAY_PANEL;
    public static final SystemUXRoute SOCIAL_PROFILE_DIALOG;
    public static final SystemUXRoute SOCIAL_RECEIVE_INVITE_DIALOG;
    public static final SystemUXRoute SOCIAL_REQUESTS;
    public static final SystemUXRoute SOCIAL_SEND_INVITE_DIALOG;
    public static final SystemUXRoute STORAGE_MANAGER;
    public static final SystemUXRoute STORE;
    public static final SystemUXRoute SYSTEM_FAILURE_MESSAGE;
    public static final SystemUXRoute TEST_DIALOG;
    public static final SystemUXRoute TRACKING_MODE_3DOF_INCOMPAT_DIALOG;
    public static final SystemUXRoute TRACKING_OFF_DIALOG;
    public static final SystemUXRoute TV;
    public static final SystemUXRoute UNINSTALLER;
    public static final SystemUXRoute UNOFFICIAL_APP_INSTALLED_DIALOG;
    public static final SystemUXRoute UNOFFICIAL_APP_LAUNCHED_DIALOG;
    public static final SystemUXRoute USER_ADMIN;
    public static final SystemUXRoute USER_BLOCK;
    public static final SystemUXRoute USER_FRIEND_REQUEST;
    public static final SystemUXRoute USER_PROFILE;
    public static final SystemUXRoute USER_REPORT;
    public static final SystemUXRoute USER_UNBLOCK;
    public static final SystemUXRoute WIFI;
    public final String mPath;

    static {
        SystemUXRoute A0B = AnonymousClass000.A0B("ALL_EVENTS", "systemux://all_events", 0);
        ALL_EVENTS = A0B;
        SystemUXRoute A0B2 = AnonymousClass000.A0B("ASSISTANT", "systemux://assistant", 1);
        ASSISTANT = A0B2;
        SystemUXRoute A0B3 = AnonymousClass000.A0B("AUI_INTERNAL_SETTINGS", "systemux://aui-internal-settings", 2);
        AUI_INTERNAL_SETTINGS = A0B3;
        SystemUXRoute A0B4 = AnonymousClass000.A0B("AUI_PROFILE", "systemux://aui-profile", 3);
        AUI_PROFILE = A0B4;
        SystemUXRoute A0B5 = AnonymousClass000.A0B("AUI_SOCIAL", "systemux://aui-social", 4);
        AUI_SOCIAL = A0B5;
        SystemUXRoute A0B6 = AnonymousClass000.A0B("AUI_CHATS", "systemux://aui-chats", 5);
        AUI_CHATS = A0B6;
        SystemUXRoute A0B7 = AnonymousClass000.A0B("AUI_MESSENGER", "systemux://aui-messenger", 6);
        AUI_MESSENGER = A0B7;
        SystemUXRoute A0B8 = AnonymousClass000.A0B("AUI_PEOPLE_BLENDED", "systemux://aui-people-blended", 7);
        AUI_PEOPLE_BLENDED = A0B8;
        SystemUXRoute A0B9 = AnonymousClass000.A0B("AUI_TABLET_NONE", "systemux://aui-tablet-none", 8);
        AUI_TABLET_NONE = A0B9;
        SystemUXRoute A0B10 = AnonymousClass000.A0B("AVATAR_EDITOR", "systemux://avatareditor", 9);
        AVATAR_EDITOR = A0B10;
        SystemUXRoute A0B11 = AnonymousClass000.A0B("BLOCKANDREPORT", "systemux://blockandreport", 10);
        BLOCKANDREPORT = A0B11;
        SystemUXRoute A0B12 = AnonymousClass000.A0B("BLUETOOTH", "systemux://bluetooth", 11);
        BLUETOOTH = A0B12;
        SystemUXRoute A0B13 = AnonymousClass000.A0B("BUG_REPORT", "systemux://bug_report", 12);
        BUG_REPORT = A0B13;
        SystemUXRoute A0B14 = AnonymousClass000.A0B("CASTING_TWILIGHT_UPSELL", "systemux://dialog/casting-twilight-upsell-send-email", 13);
        CASTING_TWILIGHT_UPSELL = A0B14;
        SystemUXRoute A0B15 = AnonymousClass000.A0B("CAMERA_ROLL", "systemux://cameraroll", 14);
        CAMERA_ROLL = A0B15;
        SystemUXRoute A0B16 = AnonymousClass000.A0B("CAPTIVE_WIFI_PORTAL", "systemux://captive-wifi-portal", 15);
        CAPTIVE_WIFI_PORTAL = A0B16;
        SystemUXRoute A0B17 = AnonymousClass000.A0B("DATE_TIME_SETTINGS", "systemux://datetime", 16);
        DATE_TIME_SETTINGS = A0B17;
        SystemUXRoute A0B18 = AnonymousClass000.A0B("DEFAULT_BROWSER", "systemux://browser", 17);
        DEFAULT_BROWSER = A0B18;
        SystemUXRoute A0B19 = AnonymousClass000.A0B("DEVICE_BATTERY", "systemux://devicebattery", 18);
        DEVICE_BATTERY = A0B19;
        SystemUXRoute A0B20 = AnonymousClass000.A0B("ENTERPRISE_KEYPAD", "systemux://enterprise_keypad", 19);
        ENTERPRISE_KEYPAD = A0B20;
        SystemUXRoute A0B21 = AnonymousClass000.A0B("ENTERPRISE_SETTINGS", "systemux://enterprise_settings", 20);
        ENTERPRISE_SETTINGS = A0B21;
        SystemUXRoute A0B22 = AnonymousClass000.A0B("EVENTS", "systemux://events", 21);
        EVENTS = A0B22;
        SystemUXRoute A0B23 = AnonymousClass000.A0B("FILE_MANAGER", "systemux://file-manager", 22);
        FILE_MANAGER = A0B23;
        SystemUXRoute A0B24 = AnonymousClass000.A0B("FIRST_TIME_NUX", "systemux://first-time-nux", 23);
        FIRST_TIME_NUX = A0B24;
        SystemUXRoute A0B25 = AnonymousClass000.A0B("FITNESS_TRACKER", "systemux://fitness-tracker", 24);
        FITNESS_TRACKER = A0B25;
        SystemUXRoute A0B26 = AnonymousClass000.A0B("FRIENDS", "systemux://friends", 25);
        FRIENDS = A0B26;
        SystemUXRoute A0B27 = AnonymousClass000.A0B("FRIENDS_NEW", "systemux://aui-people", 26);
        FRIENDS_NEW = A0B27;
        SystemUXRoute A0B28 = AnonymousClass000.A0B("GALLERY", "systemux://gallery", 27);
        GALLERY = A0B28;
        SystemUXRoute A0B29 = AnonymousClass000.A0B("GAMING_ACTIVITY", "systemux://gaming-activity", 28);
        GAMING_ACTIVITY = A0B29;
        SystemUXRoute A0B30 = AnonymousClass000.A0B("HAND_TRACKING_NUX", "systemux://hand-tracking-nux", 29);
        HAND_TRACKING_NUX = A0B30;
        SystemUXRoute A0B31 = AnonymousClass000.A0B("HELP_CENTER", "systemux://help-center", 30);
        HELP_CENTER = A0B31;
        SystemUXRoute A0B32 = AnonymousClass000.A0B("HOME", "systemux://home", 31);
        HOME = A0B32;
        SystemUXRoute A0B33 = AnonymousClass000.A0B("INSTALLER", "systemux://installer", 32);
        INSTALLER = A0B33;
        SystemUXRoute A0B34 = AnonymousClass000.A0B("INVITE_FRIENDS", "systemux://invite_friends", 33);
        INVITE_FRIENDS = A0B34;
        SystemUXRoute A0B35 = AnonymousClass000.A0B("LAUNCH_IAP", "systemux://launch_iap", 34);
        LAUNCH_IAP = A0B35;
        SystemUXRoute A0B36 = AnonymousClass000.A0B("LIBRARY", "systemux://library", 35);
        LIBRARY = A0B36;
        SystemUXRoute A0B37 = AnonymousClass000.A0B("LOCKPATTERN", "systemux://unlockpattern", 36);
        LOCKPATTERN = A0B37;
        SystemUXRoute A0B38 = AnonymousClass000.A0B("MEDIA_PREVIEW", "systemux://media_preview", 37);
        MEDIA_PREVIEW = A0B38;
        SystemUXRoute A0B39 = AnonymousClass000.A0B("MESSAGES", "systemux://messages", 38);
        MESSAGES = A0B39;
        SystemUXRoute A0B40 = AnonymousClass000.A0B("NOTIFICATIONS", "systemux://notifications", 39);
        NOTIFICATIONS = A0B40;
        SystemUXRoute A0B41 = AnonymousClass000.A0B("PARTIES", "systemux://parties", 40);
        PARTIES = A0B41;
        SystemUXRoute A0B42 = AnonymousClass000.A0B("PARTIES_NEW", "systemux://aui-parties", 41);
        PARTIES_NEW = A0B42;
        SystemUXRoute A0B43 = AnonymousClass000.A0B("PAUSE", "systemux://pause", 42);
        PAUSE = A0B43;
        SystemUXRoute A0B44 = AnonymousClass000.A0B("PROFILE", "systemux://profile", 43);
        PROFILE = A0B44;
        SystemUXRoute A0B45 = AnonymousClass000.A0B("QUICK_SETTINGS", "systemux://quick_settings", 44);
        QUICK_SETTINGS = A0B45;
        SystemUXRoute A0B46 = AnonymousClass000.A0B("SEARCH", "systemux://search", 45);
        SEARCH = A0B46;
        SystemUXRoute A0B47 = AnonymousClass000.A0B("SETTINGS", "systemux://settings", 46);
        SETTINGS = A0B47;
        SystemUXRoute A0B48 = AnonymousClass000.A0B("SETTINGS_QUEST_LINK", "systemux://settings/quest_link", 47);
        SETTINGS_QUEST_LINK = A0B48;
        SystemUXRoute A0B49 = AnonymousClass000.A0B("SHARE_MEDIA", "systemux://share_media", 48);
        SHARE_MEDIA = A0B49;
        SystemUXRoute A0B50 = AnonymousClass000.A0B("SHARE_SHEET", "systemux://share_sheet", 49);
        SHARE_SHEET = A0B50;
        SystemUXRoute A0B51 = AnonymousClass000.A0B("SHARE_SHEET_V2", "systemux://share_sheet_v2", 50);
        SHARE_SHEET_V2 = A0B51;
        SystemUXRoute A0B52 = AnonymousClass000.A0B("SHARING", "systemux://sharing", 51);
        SHARING = A0B52;
        SystemUXRoute A0B53 = AnonymousClass000.A0B("SOCIAL", "systemux://social", 52);
        SOCIAL = A0B53;
        SystemUXRoute A0B54 = AnonymousClass000.A0B("SOCIAL_ADD_FRIENDS", "systemux://social_add_friends", 53);
        SOCIAL_ADD_FRIENDS = A0B54;
        SystemUXRoute A0B55 = AnonymousClass000.A0B("SOCIAL_OVERLAY_PANEL", "systemux://social_overlay_panel", 54);
        SOCIAL_OVERLAY_PANEL = A0B55;
        SystemUXRoute A0B56 = AnonymousClass000.A0B("SOCIAL_REQUESTS", "systemux://social_requests", 55);
        SOCIAL_REQUESTS = A0B56;
        SystemUXRoute A0B57 = AnonymousClass000.A0B("STORAGE_MANAGER", "systemux://storage_manager", 56);
        STORAGE_MANAGER = A0B57;
        SystemUXRoute A0B58 = AnonymousClass000.A0B("STORE", "systemux://store", 57);
        STORE = A0B58;
        SystemUXRoute A0B59 = AnonymousClass000.A0B("TV", "systemux://tv", 58);
        TV = A0B59;
        SystemUXRoute A0B60 = AnonymousClass000.A0B("UNINSTALLER", "systemux://uninstaller", 59);
        UNINSTALLER = A0B60;
        SystemUXRoute A0B61 = AnonymousClass000.A0B("USER_ADMIN", "systemux://user_admin", 60);
        USER_ADMIN = A0B61;
        SystemUXRoute A0B62 = AnonymousClass000.A0B("USER_BLOCK", "systemux://user_block", 61);
        USER_BLOCK = A0B62;
        SystemUXRoute A0B63 = AnonymousClass000.A0B("USER_FRIEND_REQUEST", "systemux://user_friend_request", 62);
        USER_FRIEND_REQUEST = A0B63;
        SystemUXRoute A0B64 = AnonymousClass000.A0B("USER_PROFILE", "systemux://user_profile", 63);
        USER_PROFILE = A0B64;
        SystemUXRoute A0B65 = AnonymousClass000.A0B("USER_REPORT", "systemux://user_report", 64);
        USER_REPORT = A0B65;
        SystemUXRoute A0B66 = AnonymousClass000.A0B("USER_UNBLOCK", "systemux://user_unblock", 65);
        USER_UNBLOCK = A0B66;
        SystemUXRoute A0B67 = AnonymousClass000.A0B("WIFI", "systemux://wifi", 66);
        WIFI = A0B67;
        SystemUXRoute A0B68 = AnonymousClass000.A0B("NONE", "systemux://dialog/none", 67);
        NONE = A0B68;
        SystemUXRoute A0B69 = AnonymousClass000.A0B("ABUSE_REPORT_ERROR_UNAVAILABLE", "systemux://dialog/abuse_report_error/unavailable", 68);
        ABUSE_REPORT_ERROR_UNAVAILABLE = A0B69;
        SystemUXRoute A0B70 = AnonymousClass000.A0B("ABUSE_REPORT_ERROR_UNHANDLED", "systemux://dialog/abuse_report_error/unhandled", 69);
        ABUSE_REPORT_ERROR_UNHANDLED = A0B70;
        SystemUXRoute A0B71 = AnonymousClass000.A0B("APP_DOWNLOAD_FAILURE_LOW_STORAGE", "systemux://dialog/app-download-failure-low-storage", 70);
        APP_DOWNLOAD_FAILURE_LOW_STORAGE = A0B71;
        SystemUXRoute A0B72 = AnonymousClass000.A0B("APP_MODE_INCOMPATIBLE", "systemux://dialog/app_mode_incompat", 71);
        APP_MODE_INCOMPATIBLE = A0B72;
        SystemUXRoute A0B73 = AnonymousClass000.A0B("APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED", "systemux://dialog/app_launch_blocked_controller_required", 72);
        APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED = A0B73;
        SystemUXRoute A0B74 = AnonymousClass000.A0B("EXIT_TO_HOME", "systemux://dialog/exit", 73);
        EXIT_TO_HOME = A0B74;
        SystemUXRoute A0B75 = AnonymousClass000.A0B("GUARDIAN_DIALOG", "systemux://guardian/setup", 74);
        GUARDIAN_DIALOG = A0B75;
        SystemUXRoute A0B76 = AnonymousClass000.A0B("GUARDIAN_DIALOG_ROOMSCALE_URI", "systemux://guardian/roomscale-setup", 75);
        GUARDIAN_DIALOG_ROOMSCALE_URI = A0B76;
        SystemUXRoute A0B77 = AnonymousClass000.A0B("GUARDIAN_DIALOG_SWITCH_ROOMSCALE_URI", "systemux://guardian/switch-roomscale", 76);
        GUARDIAN_DIALOG_SWITCH_ROOMSCALE_URI = A0B77;
        SystemUXRoute A0B78 = AnonymousClass000.A0B("GUARDIAN_DIALOG_STATIONARY_URI", "systemux://guardian/stationary-setup", 77);
        GUARDIAN_DIALOG_STATIONARY_URI = A0B78;
        SystemUXRoute A0B79 = AnonymousClass000.A0B("GUARDIAN_ADJUST_DIALOG", "systemux://dialog/guardian-adjust", 78);
        GUARDIAN_ADJUST_DIALOG = A0B79;
        SystemUXRoute A0B80 = AnonymousClass000.A0B("GUARDIAN_ADJUST_SETUP", "systemux://guardian/adjust-setup", 79);
        GUARDIAN_ADJUST_SETUP = A0B80;
        SystemUXRoute A0B81 = AnonymousClass000.A0B("GUARDIAN_PASSTHROUGH_ON_DEMAND", "systemux://guardian/passthrough-on-demand", 80);
        GUARDIAN_PASSTHROUGH_ON_DEMAND = A0B81;
        SystemUXRoute A0B82 = AnonymousClass000.A0B("GUARDIAN_PASSTHROUGH_ON_DEMAND_ENABLE", "systemux://guardian/passthrough-on-demand?state=enable", 81);
        GUARDIAN_PASSTHROUGH_ON_DEMAND_ENABLE = A0B82;
        SystemUXRoute A0B83 = AnonymousClass000.A0B("GUARDIAN_PASSTHROUGH_ON_DEMAND_DISABLE", "systemux://guardian/passthrough-on-demand?state=disable", 82);
        GUARDIAN_PASSTHROUGH_ON_DEMAND_DISABLE = A0B83;
        SystemUXRoute A0B84 = AnonymousClass000.A0B("GUARDIAN_ADJUST_FLOOR", "systemux://guardian/guardian-adjust-floor", 83);
        GUARDIAN_ADJUST_FLOOR = A0B84;
        SystemUXRoute A0B85 = AnonymousClass000.A0B("KEYBOARD", "systemux://keyboard", 84);
        KEYBOARD = A0B85;
        SystemUXRoute A0B86 = AnonymousClass000.A0B("LAUNCH_CHECK_APP_DEGRADED", "systemux://dialog/launch-check-app-degraded", 85);
        LAUNCH_CHECK_APP_DEGRADED = A0B86;
        SystemUXRoute A0B87 = AnonymousClass000.A0B("LAUNCH_CHECK_APP_DISABLED", "systemux://dialog/launch-check-app-disabled", 86);
        LAUNCH_CHECK_APP_DISABLED = A0B87;
        SystemUXRoute A0B88 = AnonymousClass000.A0B("LAUNCH_CHECK_APP_UPDATE", "systemux://dialog/launch-check-app-update", 87);
        LAUNCH_CHECK_APP_UPDATE = A0B88;
        SystemUXRoute A0B89 = AnonymousClass000.A0B("LAUNCH_CHECK_CLOUD_STORAGE", "systemux://dialog/launch-check-cloud-storage", 88);
        LAUNCH_CHECK_CLOUD_STORAGE = A0B89;
        SystemUXRoute A0B90 = AnonymousClass000.A0B("LAUNCH_CHECK_REQUIRES_6DOF", "systemux://dialog/launch-check-requires-6dof", 89);
        LAUNCH_CHECK_REQUIRES_6DOF = A0B90;
        SystemUXRoute A0B91 = AnonymousClass000.A0B("LAUNCH_CHECK_REQUIRES_AVATAR", "systemux://dialog/launch-check-requires-avatar", 90);
        LAUNCH_CHECK_REQUIRES_AVATAR = A0B91;
        SystemUXRoute A0B92 = AnonymousClass000.A0B("LAUNCH_CHECK_REQUIRES_CONTROLLERS", "systemux://dialog/launch-check-requires-controllers", 91);
        LAUNCH_CHECK_REQUIRES_CONTROLLERS = A0B92;
        SystemUXRoute A0B93 = AnonymousClass000.A0B("LAUNCH_CHECK_REQUIRES_EXCLUSIVE_MICROPHONE", "systemux://dialog/launch-check-requires-exclusive-microphone", 92);
        LAUNCH_CHECK_REQUIRES_EXCLUSIVE_MICROPHONE = A0B93;
        SystemUXRoute A0B94 = AnonymousClass000.A0B("LAUNCH_CHECK_REQUIRES_HANDS", "systemux://dialog/launch-check-requires-hands", 93);
        LAUNCH_CHECK_REQUIRES_HANDS = A0B94;
        SystemUXRoute A0B95 = AnonymousClass000.A0B("LOCAL_STREAM_PRIVACY_CHECK_DIALOG", "systemux://dialog/local-stream-privacy-check", 94);
        LOCAL_STREAM_PRIVACY_CHECK_DIALOG = A0B95;
        SystemUXRoute A0B96 = AnonymousClass000.A0B("LOCAL_STREAM_START_FROM_DEVICE_DIALOG", "systemux://dialog/local-stream-start-from-device", 95);
        LOCAL_STREAM_START_FROM_DEVICE_DIALOG = A0B96;
        SystemUXRoute A0B97 = AnonymousClass000.A0B("LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG", "systemux://dialog/local-stream-stop-from-device", 96);
        LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG = A0B97;
        SystemUXRoute A0B98 = AnonymousClass000.A0B("LOGIN_REQUIRED", "systemux://dialog/login-required", 97);
        LOGIN_REQUIRED = A0B98;
        SystemUXRoute A0B99 = AnonymousClass000.A0B("MVAN_LAUNCH_RESTRICTED", "systemux://dialog/mvan-launch-restricted", 98);
        MVAN_LAUNCH_RESTRICTED = A0B99;
        SystemUXRoute A0B100 = AnonymousClass000.A0B("OCULUS_LINK_DISCONNECTED", "systemux://dialog/oculus_link_disconnected", 99);
        OCULUS_LINK_DISCONNECTED = A0B100;
        SystemUXRoute A0B101 = AnonymousClass000.A0B("OTA_BLOCKING", "systemux://dialog/ota-blocking", 100);
        OTA_BLOCKING = A0B101;
        SystemUXRoute A0B102 = AnonymousClass000.A0B("OTA_BLOCKING2", "systemux://dialog/ota-blocking2", 101);
        OTA_BLOCKING2 = A0B102;
        SystemUXRoute A0B103 = AnonymousClass000.A0B("OTA_BLOCKING_PREPARE_DEVICE", "systemux://dialog/ota-blocking-prepare-device", 102);
        OTA_BLOCKING_PREPARE_DEVICE = A0B103;
        SystemUXRoute A0B104 = AnonymousClass000.A0B("PANEL_REORIENT", "systemux://dialog/panel-reorient", 103);
        PANEL_REORIENT = A0B104;
        SystemUXRoute A0B105 = AnonymousClass000.A0B("PT_ONDEMAND_NUX_DIALOG", "systemux://dialog/pt-ondemand-nux", 104);
        PT_ONDEMAND_NUX_DIALOG = A0B105;
        SystemUXRoute A0B106 = AnonymousClass000.A0B("QUEST_VIEW_RECENTER", "systemux://dialog/quest-view-recenter", 105);
        QUEST_VIEW_RECENTER = A0B106;
        SystemUXRoute A0B107 = AnonymousClass000.A0B("QUEST_SHOW_TASKBAR", "systemux://dialog/quest-show-taskbar", 106);
        QUEST_SHOW_TASKBAR = A0B107;
        SystemUXRoute A0B108 = AnonymousClass000.A0B("QUIT_AND_LAUNCH", "systemux://dialog/quit-and-launch", 107);
        QUIT_AND_LAUNCH = A0B108;
        SystemUXRoute A0B109 = AnonymousClass000.A0B("SOCIAL_PROFILE_DIALOG", "systemux://dialog/social-profile", 108);
        SOCIAL_PROFILE_DIALOG = A0B109;
        SystemUXRoute A0B110 = AnonymousClass000.A0B("SOCIAL_RECEIVE_INVITE_DIALOG", "systemux://dialog/social-receive-invite", 109);
        SOCIAL_RECEIVE_INVITE_DIALOG = A0B110;
        SystemUXRoute A0B111 = AnonymousClass000.A0B("SOCIAL_SEND_INVITE_DIALOG", "systemux://dialog/social-send-invite", 110);
        SOCIAL_SEND_INVITE_DIALOG = A0B111;
        SystemUXRoute A0B112 = AnonymousClass000.A0B("SYSTEM_FAILURE_MESSAGE", "systemux://dialog/system-failure", 111);
        SYSTEM_FAILURE_MESSAGE = A0B112;
        SystemUXRoute A0B113 = AnonymousClass000.A0B("TEST_DIALOG", "systemux://dialog/test-dialog", 112);
        TEST_DIALOG = A0B113;
        SystemUXRoute A0B114 = AnonymousClass000.A0B("TRACKING_MODE_3DOF_INCOMPAT_DIALOG", "systemux://dialog/tracking-mode-3dof-incompat", 113);
        TRACKING_MODE_3DOF_INCOMPAT_DIALOG = A0B114;
        SystemUXRoute A0B115 = AnonymousClass000.A0B("TRACKING_OFF_DIALOG", "systemux://dialog/tracking-off", 114);
        TRACKING_OFF_DIALOG = A0B115;
        SystemUXRoute A0B116 = AnonymousClass000.A0B("UNOFFICIAL_APP_INSTALLED_DIALOG", "systemux://dialog/unofficial-app-installed", 115);
        UNOFFICIAL_APP_INSTALLED_DIALOG = A0B116;
        SystemUXRoute A0B117 = AnonymousClass000.A0B("UNOFFICIAL_APP_LAUNCHED_DIALOG", "systemux://dialog/unofficial-app-launched", 116);
        UNOFFICIAL_APP_LAUNCHED_DIALOG = A0B117;
        SystemUXRoute[] systemUXRouteArr = new SystemUXRoute[117];
        System.arraycopy(new SystemUXRoute[]{A0B, A0B2, A0B3, A0B4, A0B5, A0B6, A0B7, A0B8, A0B9, A0B10, A0B11, A0B12, A0B13, A0B14, A0B15, A0B16, A0B17, A0B18, A0B19, A0B20, A0B21, A0B22, A0B23, A0B24, A0B25, A0B26, A0B27}, 0, systemUXRouteArr, 0, 27);
        System.arraycopy(new SystemUXRoute[]{A0B28, A0B29, A0B30, A0B31, A0B32, A0B33, A0B34, A0B35, A0B36, A0B37, A0B38, A0B39, A0B40, A0B41, A0B42, A0B43, A0B44, A0B45, A0B46, A0B47, A0B48, A0B49, A0B50, A0B51, A0B52, A0B53, A0B54}, 0, systemUXRouteArr, 27, 27);
        System.arraycopy(new SystemUXRoute[]{A0B55, A0B56, A0B57, A0B58, A0B59, A0B60, A0B61, A0B62, A0B63, A0B64, A0B65, A0B66, A0B67, A0B68, A0B69, A0B70, A0B71, A0B72, A0B73, A0B74, A0B75, A0B76, A0B77, A0B78, A0B79, A0B80, A0B81}, 0, systemUXRouteArr, 54, 27);
        System.arraycopy(new SystemUXRoute[]{A0B82, A0B83, A0B84, A0B85, A0B86, A0B87, A0B88, A0B89, A0B90, A0B91, A0B92, A0B93, A0B94, A0B95, A0B96, A0B97, A0B98, A0B99, A0B100, A0B101, A0B102, A0B103, A0B104, A0B105, A0B106, A0B107, A0B108}, 0, systemUXRouteArr, 81, 27);
        System.arraycopy(new SystemUXRoute[]{A0B109, A0B110, A0B111, A0B112, A0B113, A0B114, A0B115, A0B116, A0B117}, 0, systemUXRouteArr, 108, 9);
        $VALUES = systemUXRouteArr;
    }

    public static SystemUXRoute valueOf(String str) {
        return (SystemUXRoute) Enum.valueOf(SystemUXRoute.class, str);
    }

    public static SystemUXRoute[] values() {
        return (SystemUXRoute[]) $VALUES.clone();
    }

    public boolean isSamePath(Uri uri) {
        Uri A00 = C05730dh.A00(this.mPath);
        return TextUtils.equals(A00.getScheme(), uri.getScheme()) && TextUtils.equals(A00.getAuthority(), uri.getAuthority()) && TextUtils.equals(A00.getPath(), uri.getPath());
    }

    public String path() {
        return this.mPath;
    }

    public SystemUXRoute(String str, int i, String str2) {
        if (!str2.startsWith(PREFIX)) {
            C0H2.A08("SystemUXRoute", "Incorrect prefix for path: %s", str2);
        }
        this.mPath = str2;
    }

    public static SystemUXRoute fromPath(String str) {
        for (SystemUXRoute systemUXRoute : values()) {
            if (systemUXRoute.path().equals(str)) {
                return systemUXRoute;
            }
        }
        C0H2.A01("SystemUXRoute", C000200j.A0H("Route ", str, " not found. Returning null"));
        return null;
    }

    @Override // java.lang.Enum
    public String toString() {
        return C000200j.A0J(name(), "(", path(), ")");
    }

    public boolean isSamePath(String str) {
        if (TextUtils.isEmpty(str)) {
            return false;
        }
        return isSamePath(C05730dh.A00(str));
    }
}
