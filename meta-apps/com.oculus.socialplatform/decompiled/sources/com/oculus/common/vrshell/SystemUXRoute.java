package com.oculus.common.vrshell;

import android.net.Uri;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.oculus.accountcenter.launcher.AccountsCenterFirstTimeLauncher;
import com.oculus.graphql.facebook.calls.BlockSource;
import com.oculus.graphql.facebook.calls.WpsIndexType;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import com.oculus.graphql.oculus.calls.OCPymkPurpose;
import com.oculus.graphql.oculus.calls.OCSetPrivacyMutationSource;
import com.oculus.panelapp.socialandroidbackpanel.views.holders.DestinationRowViewHolder;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C16T;
import kotlin.C1Gd;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes2.dex */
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
        SystemUXRoute A0S = C1Gd.A0S("ALL_EVENTS", "systemux://all_events", 0);
        ALL_EVENTS = A0S;
        SystemUXRoute A0S2 = C1Gd.A0S("ASSISTANT", "systemux://assistant", 1);
        ASSISTANT = A0S2;
        SystemUXRoute A0S3 = C1Gd.A0S("AUI_INTERNAL_SETTINGS", "systemux://aui-internal-settings", 2);
        AUI_INTERNAL_SETTINGS = A0S3;
        SystemUXRoute A0S4 = C1Gd.A0S(OCSetPrivacyMutationSource.AUI_PROFILE, "systemux://aui-profile", 3);
        AUI_PROFILE = A0S4;
        SystemUXRoute A0S5 = C1Gd.A0S("AUI_SOCIAL", "systemux://aui-social", 4);
        AUI_SOCIAL = A0S5;
        SystemUXRoute A0S6 = C1Gd.A0S("AUI_CHATS", "systemux://aui-chats", 5);
        AUI_CHATS = A0S6;
        SystemUXRoute A0S7 = C1Gd.A0S("AUI_MESSENGER", "systemux://aui-messenger", 6);
        AUI_MESSENGER = A0S7;
        SystemUXRoute A0S8 = C1Gd.A0S("AUI_PEOPLE_BLENDED", "systemux://aui-people-blended", 7);
        AUI_PEOPLE_BLENDED = A0S8;
        SystemUXRoute A0S9 = C1Gd.A0S("AUI_TABLET_NONE", "systemux://aui-tablet-none", 8);
        AUI_TABLET_NONE = A0S9;
        SystemUXRoute A0S10 = C1Gd.A0S("AVATAR_EDITOR", "systemux://avatareditor", 9);
        AVATAR_EDITOR = A0S10;
        SystemUXRoute A0S11 = C1Gd.A0S("BLOCKANDREPORT", "systemux://blockandreport", 10);
        BLOCKANDREPORT = A0S11;
        SystemUXRoute A0S12 = C1Gd.A0S("BLUETOOTH", "systemux://bluetooth", 11);
        BLUETOOTH = A0S12;
        SystemUXRoute A0S13 = C1Gd.A0S("BUG_REPORT", "systemux://bug_report", 12);
        BUG_REPORT = A0S13;
        SystemUXRoute A0S14 = C1Gd.A0S("CASTING_TWILIGHT_UPSELL", "systemux://dialog/casting-twilight-upsell-send-email", 13);
        CASTING_TWILIGHT_UPSELL = A0S14;
        SystemUXRoute A0S15 = C1Gd.A0S("CAMERA_ROLL", "systemux://cameraroll", 14);
        CAMERA_ROLL = A0S15;
        SystemUXRoute A0S16 = C1Gd.A0S("CAPTIVE_WIFI_PORTAL", "systemux://captive-wifi-portal", 15);
        CAPTIVE_WIFI_PORTAL = A0S16;
        SystemUXRoute A0S17 = C1Gd.A0S("DATE_TIME_SETTINGS", "systemux://datetime", 16);
        DATE_TIME_SETTINGS = A0S17;
        SystemUXRoute A0S18 = C1Gd.A0S("DEFAULT_BROWSER", AccountsCenterFirstTimeLauncher.DEFAULT_BROWSER_ROUTE, 17);
        DEFAULT_BROWSER = A0S18;
        SystemUXRoute A0S19 = C1Gd.A0S("DEVICE_BATTERY", "systemux://devicebattery", 18);
        DEVICE_BATTERY = A0S19;
        SystemUXRoute A0S20 = C1Gd.A0S("ENTERPRISE_KEYPAD", "systemux://enterprise_keypad", 19);
        ENTERPRISE_KEYPAD = A0S20;
        SystemUXRoute A0S21 = C1Gd.A0S("ENTERPRISE_SETTINGS", "systemux://enterprise_settings", 20);
        ENTERPRISE_SETTINGS = A0S21;
        SystemUXRoute A0S22 = C1Gd.A0S(OCPymkPurpose.EVENTS, "systemux://events", 21);
        EVENTS = A0S22;
        SystemUXRoute A0S23 = C1Gd.A0S("FILE_MANAGER", "systemux://file-manager", 22);
        FILE_MANAGER = A0S23;
        SystemUXRoute A0S24 = C1Gd.A0S(OCSetPrivacyMutationSource.FIRST_TIME_NUX, "systemux://first-time-nux", 23);
        FIRST_TIME_NUX = A0S24;
        SystemUXRoute A0S25 = C1Gd.A0S("FITNESS_TRACKER", "systemux://fitness-tracker", 24);
        FITNESS_TRACKER = A0S25;
        SystemUXRoute A0S26 = C1Gd.A0S("FRIENDS", "systemux://friends", 25);
        FRIENDS = A0S26;
        SystemUXRoute A0S27 = C1Gd.A0S("FRIENDS_NEW", "systemux://aui-people", 26);
        FRIENDS_NEW = A0S27;
        SystemUXRoute A0S28 = C1Gd.A0S("GALLERY", "systemux://gallery", 27);
        GALLERY = A0S28;
        SystemUXRoute A0S29 = C1Gd.A0S("GAMING_ACTIVITY", "systemux://gaming-activity", 28);
        GAMING_ACTIVITY = A0S29;
        SystemUXRoute A0S30 = C1Gd.A0S("HAND_TRACKING_NUX", "systemux://hand-tracking-nux", 29);
        HAND_TRACKING_NUX = A0S30;
        SystemUXRoute A0S31 = C1Gd.A0S("HELP_CENTER", "systemux://help-center", 30);
        HELP_CENTER = A0S31;
        SystemUXRoute A0S32 = C1Gd.A0S("HOME", "systemux://home", 31);
        HOME = A0S32;
        SystemUXRoute A0S33 = C1Gd.A0S("INSTALLER", "systemux://installer", 32);
        INSTALLER = A0S33;
        SystemUXRoute A0S34 = C1Gd.A0S("INVITE_FRIENDS", "systemux://invite_friends", 33);
        INVITE_FRIENDS = A0S34;
        SystemUXRoute A0S35 = C1Gd.A0S("LAUNCH_IAP", "systemux://launch_iap", 34);
        LAUNCH_IAP = A0S35;
        SystemUXRoute A0S36 = C1Gd.A0S("LIBRARY", "systemux://library", 35);
        LIBRARY = A0S36;
        SystemUXRoute A0S37 = C1Gd.A0S("LOCKPATTERN", "systemux://unlockpattern", 36);
        LOCKPATTERN = A0S37;
        SystemUXRoute A0S38 = C1Gd.A0S("MEDIA_PREVIEW", "systemux://media_preview", 37);
        MEDIA_PREVIEW = A0S38;
        SystemUXRoute A0S39 = C1Gd.A0S("MESSAGES", "systemux://messages", 38);
        MESSAGES = A0S39;
        SystemUXRoute A0S40 = C1Gd.A0S(BlockSource.NOTIFICATIONS, "systemux://notifications", 39);
        NOTIFICATIONS = A0S40;
        SystemUXRoute A0S41 = C1Gd.A0S(OCPymkPurpose.PARTIES, "systemux://parties", 40);
        PARTIES = A0S41;
        SystemUXRoute A0S42 = C1Gd.A0S("PARTIES_NEW", "systemux://aui-parties", 41);
        PARTIES_NEW = A0S42;
        SystemUXRoute A0S43 = C1Gd.A0S("PAUSE", "systemux://pause", 42);
        PAUSE = A0S43;
        SystemUXRoute A0S44 = C1Gd.A0S("PROFILE", "systemux://profile", 43);
        PROFILE = A0S44;
        SystemUXRoute A0S45 = C1Gd.A0S("QUICK_SETTINGS", "systemux://quick_settings", 44);
        QUICK_SETTINGS = A0S45;
        SystemUXRoute A0S46 = C1Gd.A0S("SEARCH", "systemux://search", 45);
        SEARCH = A0S46;
        SystemUXRoute A0S47 = C1Gd.A0S("SETTINGS", "systemux://settings", 46);
        SETTINGS = A0S47;
        SystemUXRoute A0S48 = C1Gd.A0S("SETTINGS_QUEST_LINK", "systemux://settings/quest_link", 47);
        SETTINGS_QUEST_LINK = A0S48;
        SystemUXRoute A0S49 = C1Gd.A0S("SHARE_MEDIA", "systemux://share_media", 48);
        SHARE_MEDIA = A0S49;
        SystemUXRoute A0S50 = C1Gd.A0S("SHARE_SHEET", "systemux://share_sheet", 49);
        SHARE_SHEET = A0S50;
        SystemUXRoute A0S51 = C1Gd.A0S("SHARE_SHEET_V2", DestinationRowViewHolder.SYSUX_SHARE_SHEET_PATH, 50);
        SHARE_SHEET_V2 = A0S51;
        SystemUXRoute A0S52 = C1Gd.A0S("SHARING", "systemux://sharing", 51);
        SHARING = A0S52;
        SystemUXRoute A0S53 = C1Gd.A0S("SOCIAL", "systemux://social", 52);
        SOCIAL = A0S53;
        SystemUXRoute A0S54 = C1Gd.A0S("SOCIAL_ADD_FRIENDS", "systemux://social_add_friends", 53);
        SOCIAL_ADD_FRIENDS = A0S54;
        SystemUXRoute A0S55 = C1Gd.A0S("SOCIAL_OVERLAY_PANEL", "systemux://social_overlay_panel", 54);
        SOCIAL_OVERLAY_PANEL = A0S55;
        SystemUXRoute A0S56 = C1Gd.A0S("SOCIAL_REQUESTS", "systemux://social_requests", 55);
        SOCIAL_REQUESTS = A0S56;
        SystemUXRoute A0S57 = C1Gd.A0S("STORAGE_MANAGER", "systemux://storage_manager", 56);
        STORAGE_MANAGER = A0S57;
        SystemUXRoute A0S58 = C1Gd.A0S("STORE", "systemux://store", 57);
        STORE = A0S58;
        SystemUXRoute A0S59 = C1Gd.A0S("TV", "systemux://tv", 58);
        TV = A0S59;
        SystemUXRoute A0S60 = C1Gd.A0S("UNINSTALLER", "systemux://uninstaller", 59);
        UNINSTALLER = A0S60;
        SystemUXRoute A0S61 = C1Gd.A0S("USER_ADMIN", "systemux://user_admin", 60);
        USER_ADMIN = A0S61;
        SystemUXRoute A0S62 = C1Gd.A0S("USER_BLOCK", "systemux://user_block", 61);
        USER_BLOCK = A0S62;
        SystemUXRoute A0S63 = C1Gd.A0S("USER_FRIEND_REQUEST", "systemux://user_friend_request", 62);
        USER_FRIEND_REQUEST = A0S63;
        SystemUXRoute A0S64 = C1Gd.A0S("USER_PROFILE", "systemux://user_profile", 63);
        USER_PROFILE = A0S64;
        SystemUXRoute A0S65 = C1Gd.A0S("USER_REPORT", "systemux://user_report", 64);
        USER_REPORT = A0S65;
        SystemUXRoute A0S66 = C1Gd.A0S("USER_UNBLOCK", "systemux://user_unblock", 65);
        USER_UNBLOCK = A0S66;
        SystemUXRoute A0S67 = C1Gd.A0S(WpsIndexType.WIFI, "systemux://wifi", 66);
        WIFI = A0S67;
        SystemUXRoute A0S68 = C1Gd.A0S(JoinableVideoChatsVisibilityMode.NONE, "systemux://dialog/none", 67);
        NONE = A0S68;
        SystemUXRoute A0S69 = C1Gd.A0S("ABUSE_REPORT_ERROR_UNAVAILABLE", "systemux://dialog/abuse_report_error/unavailable", 68);
        ABUSE_REPORT_ERROR_UNAVAILABLE = A0S69;
        SystemUXRoute A0S70 = C1Gd.A0S("ABUSE_REPORT_ERROR_UNHANDLED", "systemux://dialog/abuse_report_error/unhandled", 69);
        ABUSE_REPORT_ERROR_UNHANDLED = A0S70;
        SystemUXRoute A0S71 = C1Gd.A0S("APP_DOWNLOAD_FAILURE_LOW_STORAGE", "systemux://dialog/app-download-failure-low-storage", 70);
        APP_DOWNLOAD_FAILURE_LOW_STORAGE = A0S71;
        SystemUXRoute A0S72 = C1Gd.A0S("APP_MODE_INCOMPATIBLE", "systemux://dialog/app_mode_incompat", 71);
        APP_MODE_INCOMPATIBLE = A0S72;
        SystemUXRoute A0S73 = C1Gd.A0S("APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED", "systemux://dialog/app_launch_blocked_controller_required", 72);
        APP_LAUNCH_BLOCKED_CONTROLLER_REQUIRED = A0S73;
        SystemUXRoute A0S74 = C1Gd.A0S("EXIT_TO_HOME", "systemux://dialog/exit", 73);
        EXIT_TO_HOME = A0S74;
        SystemUXRoute A0S75 = C1Gd.A0S("GUARDIAN_DIALOG", "systemux://guardian/setup", 74);
        GUARDIAN_DIALOG = A0S75;
        SystemUXRoute A0S76 = C1Gd.A0S("GUARDIAN_DIALOG_ROOMSCALE_URI", "systemux://guardian/roomscale-setup", 75);
        GUARDIAN_DIALOG_ROOMSCALE_URI = A0S76;
        SystemUXRoute A0S77 = C1Gd.A0S("GUARDIAN_DIALOG_SWITCH_ROOMSCALE_URI", "systemux://guardian/switch-roomscale", 76);
        GUARDIAN_DIALOG_SWITCH_ROOMSCALE_URI = A0S77;
        SystemUXRoute A0S78 = C1Gd.A0S("GUARDIAN_DIALOG_STATIONARY_URI", "systemux://guardian/stationary-setup", 77);
        GUARDIAN_DIALOG_STATIONARY_URI = A0S78;
        SystemUXRoute A0S79 = C1Gd.A0S("GUARDIAN_ADJUST_DIALOG", "systemux://dialog/guardian-adjust", 78);
        GUARDIAN_ADJUST_DIALOG = A0S79;
        SystemUXRoute A0S80 = C1Gd.A0S("GUARDIAN_ADJUST_SETUP", "systemux://guardian/adjust-setup", 79);
        GUARDIAN_ADJUST_SETUP = A0S80;
        SystemUXRoute A0S81 = C1Gd.A0S("GUARDIAN_PASSTHROUGH_ON_DEMAND", "systemux://guardian/passthrough-on-demand", 80);
        GUARDIAN_PASSTHROUGH_ON_DEMAND = A0S81;
        SystemUXRoute A0S82 = C1Gd.A0S("GUARDIAN_PASSTHROUGH_ON_DEMAND_ENABLE", "systemux://guardian/passthrough-on-demand?state=enable", 81);
        GUARDIAN_PASSTHROUGH_ON_DEMAND_ENABLE = A0S82;
        SystemUXRoute A0S83 = C1Gd.A0S("GUARDIAN_PASSTHROUGH_ON_DEMAND_DISABLE", "systemux://guardian/passthrough-on-demand?state=disable", 82);
        GUARDIAN_PASSTHROUGH_ON_DEMAND_DISABLE = A0S83;
        SystemUXRoute A0S84 = C1Gd.A0S("GUARDIAN_ADJUST_FLOOR", "systemux://guardian/guardian-adjust-floor", 83);
        GUARDIAN_ADJUST_FLOOR = A0S84;
        SystemUXRoute A0S85 = C1Gd.A0S("KEYBOARD", "systemux://keyboard", 84);
        KEYBOARD = A0S85;
        SystemUXRoute A0S86 = C1Gd.A0S("LAUNCH_CHECK_APP_DEGRADED", "systemux://dialog/launch-check-app-degraded", 85);
        LAUNCH_CHECK_APP_DEGRADED = A0S86;
        SystemUXRoute A0S87 = C1Gd.A0S("LAUNCH_CHECK_APP_DISABLED", "systemux://dialog/launch-check-app-disabled", 86);
        LAUNCH_CHECK_APP_DISABLED = A0S87;
        SystemUXRoute A0S88 = C1Gd.A0S("LAUNCH_CHECK_APP_UPDATE", "systemux://dialog/launch-check-app-update", 87);
        LAUNCH_CHECK_APP_UPDATE = A0S88;
        SystemUXRoute A0S89 = C1Gd.A0S("LAUNCH_CHECK_CLOUD_STORAGE", "systemux://dialog/launch-check-cloud-storage", 88);
        LAUNCH_CHECK_CLOUD_STORAGE = A0S89;
        SystemUXRoute A0S90 = C1Gd.A0S("LAUNCH_CHECK_REQUIRES_6DOF", "systemux://dialog/launch-check-requires-6dof", 89);
        LAUNCH_CHECK_REQUIRES_6DOF = A0S90;
        SystemUXRoute A0S91 = C1Gd.A0S("LAUNCH_CHECK_REQUIRES_AVATAR", "systemux://dialog/launch-check-requires-avatar", 90);
        LAUNCH_CHECK_REQUIRES_AVATAR = A0S91;
        SystemUXRoute A0S92 = C1Gd.A0S("LAUNCH_CHECK_REQUIRES_CONTROLLERS", "systemux://dialog/launch-check-requires-controllers", 91);
        LAUNCH_CHECK_REQUIRES_CONTROLLERS = A0S92;
        SystemUXRoute A0S93 = C1Gd.A0S("LAUNCH_CHECK_REQUIRES_EXCLUSIVE_MICROPHONE", "systemux://dialog/launch-check-requires-exclusive-microphone", 92);
        LAUNCH_CHECK_REQUIRES_EXCLUSIVE_MICROPHONE = A0S93;
        SystemUXRoute A0S94 = C1Gd.A0S("LAUNCH_CHECK_REQUIRES_HANDS", "systemux://dialog/launch-check-requires-hands", 93);
        LAUNCH_CHECK_REQUIRES_HANDS = A0S94;
        SystemUXRoute A0S95 = C1Gd.A0S("LOCAL_STREAM_PRIVACY_CHECK_DIALOG", "systemux://dialog/local-stream-privacy-check", 94);
        LOCAL_STREAM_PRIVACY_CHECK_DIALOG = A0S95;
        SystemUXRoute A0S96 = C1Gd.A0S("LOCAL_STREAM_START_FROM_DEVICE_DIALOG", "systemux://dialog/local-stream-start-from-device", 95);
        LOCAL_STREAM_START_FROM_DEVICE_DIALOG = A0S96;
        SystemUXRoute A0S97 = C1Gd.A0S("LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG", "systemux://dialog/local-stream-stop-from-device", 96);
        LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG = A0S97;
        SystemUXRoute A0S98 = C1Gd.A0S("LOGIN_REQUIRED", "systemux://dialog/login-required", 97);
        LOGIN_REQUIRED = A0S98;
        SystemUXRoute A0S99 = C1Gd.A0S("MVAN_LAUNCH_RESTRICTED", "systemux://dialog/mvan-launch-restricted", 98);
        MVAN_LAUNCH_RESTRICTED = A0S99;
        SystemUXRoute A0S100 = C1Gd.A0S("OCULUS_LINK_DISCONNECTED", "systemux://dialog/oculus_link_disconnected", 99);
        OCULUS_LINK_DISCONNECTED = A0S100;
        SystemUXRoute A0S101 = C1Gd.A0S("OTA_BLOCKING", "systemux://dialog/ota-blocking", 100);
        OTA_BLOCKING = A0S101;
        SystemUXRoute A0S102 = C1Gd.A0S("OTA_BLOCKING2", "systemux://dialog/ota-blocking2", 101);
        OTA_BLOCKING2 = A0S102;
        SystemUXRoute A0S103 = C1Gd.A0S("OTA_BLOCKING_PREPARE_DEVICE", "systemux://dialog/ota-blocking-prepare-device", 102);
        OTA_BLOCKING_PREPARE_DEVICE = A0S103;
        SystemUXRoute A0S104 = C1Gd.A0S("PANEL_REORIENT", "systemux://dialog/panel-reorient", 103);
        PANEL_REORIENT = A0S104;
        SystemUXRoute A0S105 = C1Gd.A0S("PT_ONDEMAND_NUX_DIALOG", "systemux://dialog/pt-ondemand-nux", 104);
        PT_ONDEMAND_NUX_DIALOG = A0S105;
        SystemUXRoute A0S106 = C1Gd.A0S("QUEST_VIEW_RECENTER", "systemux://dialog/quest-view-recenter", 105);
        QUEST_VIEW_RECENTER = A0S106;
        SystemUXRoute A0S107 = C1Gd.A0S("QUEST_SHOW_TASKBAR", "systemux://dialog/quest-show-taskbar", 106);
        QUEST_SHOW_TASKBAR = A0S107;
        SystemUXRoute A0S108 = C1Gd.A0S("QUIT_AND_LAUNCH", "systemux://dialog/quit-and-launch", 107);
        QUIT_AND_LAUNCH = A0S108;
        SystemUXRoute A0S109 = C1Gd.A0S("SOCIAL_PROFILE_DIALOG", "systemux://dialog/social-profile", 108);
        SOCIAL_PROFILE_DIALOG = A0S109;
        SystemUXRoute A0S110 = C1Gd.A0S("SOCIAL_RECEIVE_INVITE_DIALOG", "systemux://dialog/social-receive-invite", 109);
        SOCIAL_RECEIVE_INVITE_DIALOG = A0S110;
        SystemUXRoute A0S111 = C1Gd.A0S("SOCIAL_SEND_INVITE_DIALOG", "systemux://dialog/social-send-invite", 110);
        SOCIAL_SEND_INVITE_DIALOG = A0S111;
        SystemUXRoute A0S112 = C1Gd.A0S("SYSTEM_FAILURE_MESSAGE", "systemux://dialog/system-failure", 111);
        SYSTEM_FAILURE_MESSAGE = A0S112;
        SystemUXRoute A0S113 = C1Gd.A0S("TEST_DIALOG", "systemux://dialog/test-dialog", 112);
        TEST_DIALOG = A0S113;
        SystemUXRoute A0S114 = C1Gd.A0S("TRACKING_MODE_3DOF_INCOMPAT_DIALOG", "systemux://dialog/tracking-mode-3dof-incompat", 113);
        TRACKING_MODE_3DOF_INCOMPAT_DIALOG = A0S114;
        SystemUXRoute A0S115 = C1Gd.A0S("TRACKING_OFF_DIALOG", "systemux://dialog/tracking-off", 114);
        TRACKING_OFF_DIALOG = A0S115;
        SystemUXRoute A0S116 = C1Gd.A0S("UNOFFICIAL_APP_INSTALLED_DIALOG", "systemux://dialog/unofficial-app-installed", 115);
        UNOFFICIAL_APP_INSTALLED_DIALOG = A0S116;
        SystemUXRoute A0S117 = C1Gd.A0S("UNOFFICIAL_APP_LAUNCHED_DIALOG", "systemux://dialog/unofficial-app-launched", 116);
        UNOFFICIAL_APP_LAUNCHED_DIALOG = A0S117;
        SystemUXRoute[] systemUXRouteArr = new SystemUXRoute[117];
        System.arraycopy(new SystemUXRoute[]{A0S, A0S2, A0S3, A0S4, A0S5, A0S6, A0S7, A0S8, A0S9, A0S10, A0S11, A0S12, A0S13, A0S14, A0S15, A0S16, A0S17, A0S18, A0S19, A0S20, A0S21, A0S22, A0S23, A0S24, A0S25, A0S26, A0S27}, 0, systemUXRouteArr, 0, 27);
        System.arraycopy(new SystemUXRoute[]{A0S28, A0S29, A0S30, A0S31, A0S32, A0S33, A0S34, A0S35, A0S36, A0S37, A0S38, A0S39, A0S40, A0S41, A0S42, A0S43, A0S44, A0S45, A0S46, A0S47, A0S48, A0S49, A0S50, A0S51, A0S52, A0S53, A0S54}, 0, systemUXRouteArr, 27, 27);
        System.arraycopy(new SystemUXRoute[]{A0S55, A0S56, A0S57, A0S58, A0S59, A0S60, A0S61, A0S62, A0S63, A0S64, A0S65, A0S66, A0S67, A0S68, A0S69, A0S70, A0S71, A0S72, A0S73, A0S74, A0S75, A0S76, A0S77, A0S78, A0S79, A0S80, A0S81}, 0, systemUXRouteArr, 54, 27);
        System.arraycopy(new SystemUXRoute[]{A0S82, A0S83, A0S84, A0S85, A0S86, A0S87, A0S88, A0S89, A0S90, A0S91, A0S92, A0S93, A0S94, A0S95, A0S96, A0S97, A0S98, A0S99, A0S100, A0S101, A0S102, A0S103, A0S104, A0S105, A0S106, A0S107, A0S108}, 0, systemUXRouteArr, 81, 27);
        System.arraycopy(new SystemUXRoute[]{A0S109, A0S110, A0S111, A0S112, A0S113, A0S114, A0S115, A0S116, A0S117}, 0, systemUXRouteArr, 108, 9);
        $VALUES = systemUXRouteArr;
    }

    public static SystemUXRoute valueOf(String str) {
        return (SystemUXRoute) Enum.valueOf(SystemUXRoute.class, str);
    }

    public static SystemUXRoute[] values() {
        return (SystemUXRoute[]) $VALUES.clone();
    }

    public boolean isSamePath(Uri uri) {
        Uri A00 = C16T.A00(this.mPath);
        return TextUtils.equals(A00.getScheme(), uri.getScheme()) && TextUtils.equals(A00.getAuthority(), uri.getAuthority()) && TextUtils.equals(A00.getPath(), uri.getPath());
    }

    public String path() {
        return this.mPath;
    }

    public SystemUXRoute(String str, int i, String str2) {
        if (!str2.startsWith("systemux://")) {
            C0P1.A0A("SystemUXRoute", "Incorrect prefix for path: %s", str2);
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
        C0P1.A01("SystemUXRoute", C03K.A0C("Route ", str, " not found. Returning null"));
        return null;
    }

    @Override // java.lang.Enum
    public String toString() {
        return C03K.A0E(name(), "(", path(), ")");
    }

    public boolean isSamePath(String str) {
        if (TextUtils.isEmpty(str)) {
            return false;
        }
        return isSamePath(C16T.A00(str));
    }
}
