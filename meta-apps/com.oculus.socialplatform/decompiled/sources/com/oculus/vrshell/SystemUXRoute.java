package com.oculus.vrshell;

import android.net.Uri;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.hyperspace.api2.models.CallInfo$$ExternalSyntheticBackport0;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.accountcenter.launcher.AccountsCenterFirstTimeLauncher;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.facebook.calls.BlockSource;
import com.oculus.graphql.facebook.calls.WpsIndexType;
import com.oculus.graphql.oculus.calls.OCPymkPurpose;
import com.oculus.graphql.oculus.calls.OCSetPrivacyMutationSource;
import com.oculus.graphql.oculus.calls.VRFollowRequestSource;
import com.oculus.panelapp.socialandroidbackpanel.views.holders.DestinationRowViewHolder;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SystemUXRoute {
    public static final /* synthetic */ SystemUXRoute[] $VALUES;
    public static final SystemUXRoute ABUSE_REPORT_ERROR_UNAVAILABLE;
    public static final SystemUXRoute ABUSE_REPORT_ERROR_UNHANDLED;
    public static final SystemUXRoute ALL_EVENTS;
    public static final SystemUXRoute APP_DOWNLOAD_FAILURE_LOW_STORAGE;
    public static final SystemUXRoute ASSISTANT;
    public static final SystemUXRoute AUI_CHATS;
    public static final SystemUXRoute AUI_INTERNAL_SETTINGS;
    public static final SystemUXRoute AUI_MESSENGER;
    public static final SystemUXRoute AUI_MESSENGER_CALL;
    public static final SystemUXRoute AUI_OCULUS_COMMUNICATOR_CALL;
    public static final SystemUXRoute AUI_OC_COMMUNICATOR;
    public static final SystemUXRoute AUI_PARTIES;
    public static final SystemUXRoute AUI_PEOPLE;
    public static final SystemUXRoute AUI_PEOPLE_BLENDED;
    public static final SystemUXRoute AUI_PEOPLE_FB;
    public static final SystemUXRoute AUI_PROFILE;
    public static final SystemUXRoute AUI_SOCIAL;
    public static final SystemUXRoute AUI_SOCIAL_PARTIES;
    public static final SystemUXRoute AUI_SOCIAL_REAUTH;
    public static final SystemUXRoute AUI_SOCIAL_SETTINGS;
    public static final SystemUXRoute AUI_SOCIAL_V2;
    public static final SystemUXRoute AUI_SYSTEM_RESOURCE;
    public static final SystemUXRoute AUI_TABLET_NONE;
    public static final SystemUXRoute AVATAR_EDITOR;
    public static final SystemUXRoute BLOCKANDREPORT;
    public static final SystemUXRoute BLUETOOTH;
    public static final SystemUXRoute BUG_REPORT;
    public static final SystemUXRoute CONTROLLER_SETTINGS;
    public static final SystemUXRoute CO_PRESENCE_NUX;
    public static final SystemUXRoute DATE_TIME_SETTINGS;
    public static final SystemUXRoute DEFAULT_BROWSER;
    public static final SystemUXRoute DESTINATION_UI;
    public static final SystemUXRoute DEVICE_BATTERY;
    public static final SystemUXRoute DOGFOOD_HUB;
    public static final SystemUXRoute EVENTS;
    public static final SystemUXRoute FBCONNECT;
    public static final SystemUXRoute FILE_MANAGER;
    public static final SystemUXRoute FIRST_TIME_NUX;
    public static final SystemUXRoute FITNESS_TRACKER;
    public static final SystemUXRoute FRIENDS;
    public static final SystemUXRoute GAMING_ACTIVITY;
    public static final SystemUXRoute GUARDIAN_ADJUST_DIALOG;
    public static final SystemUXRoute GUARDIAN_ADJUST_FLOOR;
    public static final SystemUXRoute GUARDIAN_ADJUST_SETUP;
    public static final SystemUXRoute GUARDIAN_CLEAR_HISTORY;
    public static final SystemUXRoute GUARDIAN_CLEAR_SURFACES;
    public static final SystemUXRoute GUARDIAN_CREATE_DESK;
    public static final SystemUXRoute GUARDIAN_CREATE_SURFACE;
    public static final SystemUXRoute GUARDIAN_ROOM_CAPTURE;
    public static final SystemUXRoute HAND_TRACKING_NUX;
    public static final SystemUXRoute HEALTH_AND_SAFETY;
    public static final SystemUXRoute HEALTH_AND_SAFETY_V3;
    public static final SystemUXRoute HELP_CENTER;
    public static final SystemUXRoute HOME;
    public static final SystemUXRoute INVITE_FRIENDS;
    public static final SystemUXRoute IPD_ADJUST;
    public static final SystemUXRoute IPD_ADJUST_V3;
    public static final SystemUXRoute LAUNCH_IAP;
    public static final SystemUXRoute LIBRARY;
    public static final SystemUXRoute LOCAL_STREAM_START_FROM_DEVICE_DIALOG;
    public static final SystemUXRoute LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG;
    public static final SystemUXRoute LOCKPATTERN;
    public static final SystemUXRoute LOGIN;
    public static final SystemUXRoute MEDIA_PREVIEW;
    public static final SystemUXRoute MESSAGES;
    public static final SystemUXRoute MESSENGER_INTEGRITY;
    public static final SystemUXRoute MVAN_LAUNCH_RESTRICTED;
    public static final SystemUXRoute MVAN_LINK_RESTRICTED;
    public static final SystemUXRoute MVAN_SIDELOADING_RESTRICTED;
    public static final SystemUXRoute MVAN_SOCIAL_RESTRICTED;
    public static final SystemUXRoute NOTIFICATIONS;
    public static final SystemUXRoute PARTIES;
    public static final SystemUXRoute PAUSE;
    public static final SystemUXRoute PERMISSIONS;
    public static final SystemUXRoute PHYSICAL_KEYBOARD_SETTINGS;
    public static final SystemUXRoute PHYSICAL_TRACKED_KEYBOARD_CONNECTED;
    public static final String PREFIX = "systemux://";
    public static final SystemUXRoute PROFILE;
    public static final SystemUXRoute PROFILE_PHOTO_EDITOR;
    public static final SystemUXRoute PT_ONDEMAND_NUX_DIALOG;
    public static final SystemUXRoute QUICK_SETTINGS;
    public static final SystemUXRoute REMOTE_DESKTOP;
    public static final SystemUXRoute SEARCH;
    public static final SystemUXRoute SETTINGS;
    public static final SystemUXRoute SETTINGS_QUEST_LINK;
    public static final SystemUXRoute SHARE_MEDIA;
    public static final SystemUXRoute SHARE_SHEET_V2;
    public static final SystemUXRoute SHARING;
    public static final SystemUXRoute SOCIAL;
    public static final SystemUXRoute SOCIAL_NUX;
    public static final SystemUXRoute SOCIAL_OVERLAY_PANEL;
    public static final SystemUXRoute SOCIAL_REQUESTS;
    public static final SystemUXRoute STATIONARY_GUARDIAN_V2_NUX;
    public static final SystemUXRoute STATIONARY_GUARDIAN_V2_NUX_USING_ROOMSCALE;
    public static final SystemUXRoute STORAGE_MANAGER;
    public static final SystemUXRoute STORE;
    public static final SystemUXRoute SYSTEM_SEARCH;
    public static final SystemUXRoute TRACKING_OFF_DIALOG;
    public static final SystemUXRoute TV;
    public static final SystemUXRoute UNLOCK_PATTERN;
    public static final SystemUXRoute USER_BLOCK;
    public static final SystemUXRoute USER_FRIEND_REQUEST;
    public static final SystemUXRoute USER_REPORT;
    public static final SystemUXRoute USER_UNBLOCK;
    public static final SystemUXRoute WIFI;
    public final String mPath;

    @Nullable
    public static SystemUXRoute fromPath(@Nullable String str) {
        if (str != null) {
            int indexOf = str.indexOf(63);
            if (indexOf >= 0) {
                str = str.substring(0, indexOf);
            }
            for (SystemUXRoute systemUXRoute : values()) {
                if (systemUXRoute.path().equals(str)) {
                    return systemUXRoute;
                }
            }
        }
        return null;
    }

    static {
        SystemUXRoute A0Z = C1Gd.A0Z("ALL_EVENTS", "systemux://all_events", 0);
        ALL_EVENTS = A0Z;
        SystemUXRoute A0Z2 = C1Gd.A0Z("ASSISTANT", "systemux://assistant", 1);
        ASSISTANT = A0Z2;
        SystemUXRoute A0Z3 = C1Gd.A0Z("AUI_CHATS", "systemux://aui-chats", 2);
        AUI_CHATS = A0Z3;
        SystemUXRoute A0Z4 = C1Gd.A0Z("AUI_INTERNAL_SETTINGS", "systemux://aui-internal-settings", 3);
        AUI_INTERNAL_SETTINGS = A0Z4;
        SystemUXRoute A0Z5 = C1Gd.A0Z("AUI_OC_COMMUNICATOR", "systemux://aui-communicator", 4);
        AUI_OC_COMMUNICATOR = A0Z5;
        SystemUXRoute A0Z6 = C1Gd.A0Z("AUI_OCULUS_COMMUNICATOR_CALL", "systemux://aui-oculus-communicator-call", 5);
        AUI_OCULUS_COMMUNICATOR_CALL = A0Z6;
        SystemUXRoute A0Z7 = C1Gd.A0Z("AUI_MESSENGER_CALL", "systemux://aui-messenger-call", 6);
        AUI_MESSENGER_CALL = A0Z7;
        SystemUXRoute A0Z8 = C1Gd.A0Z("AUI_MESSENGER", "systemux://aui-messenger", 7);
        AUI_MESSENGER = A0Z8;
        SystemUXRoute A0Z9 = C1Gd.A0Z("AUI_PARTIES", "systemux://aui-parties", 8);
        AUI_PARTIES = A0Z9;
        SystemUXRoute A0Z10 = C1Gd.A0Z("AUI_PEOPLE_BLENDED", "systemux://aui-people-blended", 9);
        AUI_PEOPLE_BLENDED = A0Z10;
        SystemUXRoute A0Z11 = C1Gd.A0Z("AUI_PEOPLE_FB", "systemux://aui-people-fb", 10);
        AUI_PEOPLE_FB = A0Z11;
        SystemUXRoute A0Z12 = C1Gd.A0Z("AUI_PEOPLE", "systemux://aui-people", 11);
        AUI_PEOPLE = A0Z12;
        SystemUXRoute A0Z13 = C1Gd.A0Z(OCSetPrivacyMutationSource.AUI_PROFILE, "systemux://aui-profile", 12);
        AUI_PROFILE = A0Z13;
        SystemUXRoute A0Z14 = C1Gd.A0Z("AUI_SOCIAL_PARTIES", "systemux://aui-social-parties", 13);
        AUI_SOCIAL_PARTIES = A0Z14;
        SystemUXRoute A0Z15 = C1Gd.A0Z("AUI_SOCIAL_REAUTH", "systemux://aui-social-reauth", 14);
        AUI_SOCIAL_REAUTH = A0Z15;
        SystemUXRoute A0Z16 = C1Gd.A0Z("AUI_SOCIAL_SETTINGS", "systemux://aui-social-settings", 15);
        AUI_SOCIAL_SETTINGS = A0Z16;
        SystemUXRoute A0Z17 = C1Gd.A0Z("AUI_SOCIAL_V2", "systemux://aui-social-v2", 16);
        AUI_SOCIAL_V2 = A0Z17;
        SystemUXRoute A0Z18 = C1Gd.A0Z("AUI_SOCIAL", "systemux://aui-social", 17);
        AUI_SOCIAL = A0Z18;
        SystemUXRoute A0Z19 = C1Gd.A0Z("AUI_SYSTEM_RESOURCE", "systemux://system-resource", 18);
        AUI_SYSTEM_RESOURCE = A0Z19;
        SystemUXRoute A0Z20 = C1Gd.A0Z("AUI_TABLET_NONE", "systemux://aui-tablet-none", 19);
        AUI_TABLET_NONE = A0Z20;
        SystemUXRoute A0Z21 = C1Gd.A0Z("AVATAR_EDITOR", "systemux://avatareditor", 20);
        AVATAR_EDITOR = A0Z21;
        SystemUXRoute A0Z22 = C1Gd.A0Z("BLOCKANDREPORT", "systemux://blockandreport", 21);
        BLOCKANDREPORT = A0Z22;
        SystemUXRoute A0Z23 = C1Gd.A0Z("BLUETOOTH", "systemux://bluetooth", 22);
        BLUETOOTH = A0Z23;
        SystemUXRoute A0Z24 = C1Gd.A0Z("BUG_REPORT", "systemux://bug_report", 23);
        BUG_REPORT = A0Z24;
        SystemUXRoute A0Z25 = C1Gd.A0Z("CONTROLLER_SETTINGS", "systemux://controller-settings", 24);
        CONTROLLER_SETTINGS = A0Z25;
        SystemUXRoute A0Z26 = C1Gd.A0Z("CO_PRESENCE_NUX", "systemux://co-presence-nux", 25);
        CO_PRESENCE_NUX = A0Z26;
        SystemUXRoute A0Z27 = C1Gd.A0Z("DATE_TIME_SETTINGS", "systemux://datetime", 26);
        DATE_TIME_SETTINGS = A0Z27;
        SystemUXRoute A0Z28 = C1Gd.A0Z("DEFAULT_BROWSER", AccountsCenterFirstTimeLauncher.DEFAULT_BROWSER_ROUTE, 27);
        DEFAULT_BROWSER = A0Z28;
        SystemUXRoute A0Z29 = C1Gd.A0Z(VRFollowRequestSource.DESTINATION_UI, "systemux://destination_ui", 28);
        DESTINATION_UI = A0Z29;
        SystemUXRoute A0Z30 = C1Gd.A0Z("DEVICE_BATTERY", "systemux://devicebattery", 29);
        DEVICE_BATTERY = A0Z30;
        SystemUXRoute A0Z31 = C1Gd.A0Z("DOGFOOD_HUB", "systemux://dogfood-hub", 30);
        DOGFOOD_HUB = A0Z31;
        SystemUXRoute A0Z32 = C1Gd.A0Z(OCPymkPurpose.EVENTS, "systemux://events", 31);
        EVENTS = A0Z32;
        SystemUXRoute A0Z33 = C1Gd.A0Z("FBCONNECT", "systemux://fb-connect", 32);
        FBCONNECT = A0Z33;
        SystemUXRoute A0Z34 = C1Gd.A0Z("FILE_MANAGER", "systemux://file-manager", 33);
        FILE_MANAGER = A0Z34;
        SystemUXRoute A0Z35 = C1Gd.A0Z(OCSetPrivacyMutationSource.FIRST_TIME_NUX, "systemux://first-time-nux", 34);
        FIRST_TIME_NUX = A0Z35;
        SystemUXRoute A0Z36 = C1Gd.A0Z("FITNESS_TRACKER", "systemux://fitness-tracker", 35);
        FITNESS_TRACKER = A0Z36;
        SystemUXRoute A0Z37 = C1Gd.A0Z("FRIENDS", "systemux://friends", 36);
        FRIENDS = A0Z37;
        SystemUXRoute A0Z38 = C1Gd.A0Z("GAMING_ACTIVITY", "systemux://gaming-activity", 37);
        GAMING_ACTIVITY = A0Z38;
        SystemUXRoute A0Z39 = C1Gd.A0Z("HAND_TRACKING_NUX", "systemux://hand-tracking-nux", 38);
        HAND_TRACKING_NUX = A0Z39;
        SystemUXRoute A0Z40 = C1Gd.A0Z("HEALTH_AND_SAFETY", "systemux://health_and_safety_video", 39);
        HEALTH_AND_SAFETY = A0Z40;
        SystemUXRoute A0Z41 = C1Gd.A0Z("HEALTH_AND_SAFETY_V3", "systemux://health_and_safety_video_v3", 40);
        HEALTH_AND_SAFETY_V3 = A0Z41;
        SystemUXRoute A0Z42 = C1Gd.A0Z("HELP_CENTER", "systemux://help-center", 41);
        HELP_CENTER = A0Z42;
        SystemUXRoute A0Z43 = C1Gd.A0Z("HOME", "systemux://home", 42);
        HOME = A0Z43;
        SystemUXRoute A0Z44 = C1Gd.A0Z("INVITE_FRIENDS", "systemux://invite_friends", 43);
        INVITE_FRIENDS = A0Z44;
        SystemUXRoute A0Z45 = C1Gd.A0Z("IPD_ADJUST", "systemux://ipd-adjust", 44);
        IPD_ADJUST = A0Z45;
        SystemUXRoute A0Z46 = C1Gd.A0Z("IPD_ADJUST_V3", "systemux://ipd-adjust-v3", 45);
        IPD_ADJUST_V3 = A0Z46;
        SystemUXRoute A0Z47 = C1Gd.A0Z("LAUNCH_IAP", "systemux://launch_iap", 46);
        LAUNCH_IAP = A0Z47;
        SystemUXRoute A0Z48 = C1Gd.A0Z("LIBRARY", "systemux://library", 47);
        LIBRARY = A0Z48;
        SystemUXRoute A0Z49 = C1Gd.A0Z("LOCKPATTERN", "systemux://unlockpattern", 48);
        LOCKPATTERN = A0Z49;
        SystemUXRoute A0Z50 = C1Gd.A0Z("LOGIN", "systemux://login", 49);
        LOGIN = A0Z50;
        SystemUXRoute A0Z51 = C1Gd.A0Z("MEDIA_PREVIEW", "systemux://media_preview", 50);
        MEDIA_PREVIEW = A0Z51;
        SystemUXRoute A0Z52 = C1Gd.A0Z("MESSAGES", "systemux://messages", 51);
        MESSAGES = A0Z52;
        SystemUXRoute A0Z53 = C1Gd.A0Z(BlockSource.NOTIFICATIONS, "systemux://notifications", 52);
        NOTIFICATIONS = A0Z53;
        SystemUXRoute A0Z54 = C1Gd.A0Z(OCPymkPurpose.PARTIES, "systemux://parties", 53);
        PARTIES = A0Z54;
        SystemUXRoute A0Z55 = C1Gd.A0Z("PAUSE", "systemux://pause", 54);
        PAUSE = A0Z55;
        SystemUXRoute A0Z56 = C1Gd.A0Z("PERMISSIONS", "systemux://permissions", 55);
        PERMISSIONS = A0Z56;
        SystemUXRoute A0Z57 = C1Gd.A0Z("PHYSICAL_KEYBOARD_SETTINGS", "systemux://physical-keyboard-settings", 56);
        PHYSICAL_KEYBOARD_SETTINGS = A0Z57;
        SystemUXRoute A0Z58 = C1Gd.A0Z("PROFILE_PHOTO_EDITOR", "systemux://profile_photo_editor", 57);
        PROFILE_PHOTO_EDITOR = A0Z58;
        SystemUXRoute A0Z59 = C1Gd.A0Z("PROFILE", "systemux://profile", 58);
        PROFILE = A0Z59;
        SystemUXRoute A0Z60 = C1Gd.A0Z("QUICK_SETTINGS", "systemux://quick_settings", 59);
        QUICK_SETTINGS = A0Z60;
        SystemUXRoute A0Z61 = C1Gd.A0Z("REMOTE_DESKTOP", "systemux://remote_desktop", 60);
        REMOTE_DESKTOP = A0Z61;
        SystemUXRoute A0Z62 = C1Gd.A0Z("SEARCH", "systemux://search", 61);
        SEARCH = A0Z62;
        SystemUXRoute A0Z63 = C1Gd.A0Z("SETTINGS", "systemux://settings", 62);
        SETTINGS = A0Z63;
        SystemUXRoute A0Z64 = C1Gd.A0Z("SETTINGS_QUEST_LINK", "systemux://settings/quest_link", 63);
        SETTINGS_QUEST_LINK = A0Z64;
        SystemUXRoute A0Z65 = C1Gd.A0Z("SHARE_MEDIA", "systemux://share_media", 64);
        SHARE_MEDIA = A0Z65;
        SystemUXRoute A0Z66 = C1Gd.A0Z("SHARE_SHEET_V2", DestinationRowViewHolder.SYSUX_SHARE_SHEET_PATH, 65);
        SHARE_SHEET_V2 = A0Z66;
        SystemUXRoute A0Z67 = C1Gd.A0Z("SHARING", "systemux://sharing", 66);
        SHARING = A0Z67;
        SystemUXRoute A0Z68 = C1Gd.A0Z("SOCIAL_OVERLAY_PANEL", "systemux://social_overlay_panel", 67);
        SOCIAL_OVERLAY_PANEL = A0Z68;
        SystemUXRoute A0Z69 = C1Gd.A0Z("SOCIAL_REQUESTS", "systemux://social_requests", 68);
        SOCIAL_REQUESTS = A0Z69;
        SystemUXRoute A0Z70 = C1Gd.A0Z("SOCIAL", "systemux://social", 69);
        SOCIAL = A0Z70;
        SystemUXRoute A0Z71 = C1Gd.A0Z("SOCIAL_NUX", "systemux://social-nux", 70);
        SOCIAL_NUX = A0Z71;
        SystemUXRoute A0Z72 = C1Gd.A0Z("STORAGE_MANAGER", "systemux://storage_manager", 71);
        STORAGE_MANAGER = A0Z72;
        SystemUXRoute A0Z73 = C1Gd.A0Z("STORE", "systemux://store", 72);
        STORE = A0Z73;
        SystemUXRoute A0Z74 = C1Gd.A0Z("SYSTEM_SEARCH", "systemux://system-search", 73);
        SYSTEM_SEARCH = A0Z74;
        SystemUXRoute A0Z75 = C1Gd.A0Z("TV", "systemux://tv", 74);
        TV = A0Z75;
        SystemUXRoute A0Z76 = C1Gd.A0Z("UNLOCK_PATTERN", "systemux://unlockpattern", 75);
        UNLOCK_PATTERN = A0Z76;
        SystemUXRoute A0Z77 = C1Gd.A0Z("USER_BLOCK", "systemux://user_block", 76);
        USER_BLOCK = A0Z77;
        SystemUXRoute A0Z78 = C1Gd.A0Z("USER_FRIEND_REQUEST", "systemux://user_friend_request", 77);
        USER_FRIEND_REQUEST = A0Z78;
        SystemUXRoute A0Z79 = C1Gd.A0Z("USER_REPORT", "systemux://user_report", 78);
        USER_REPORT = A0Z79;
        SystemUXRoute A0Z80 = C1Gd.A0Z("USER_UNBLOCK", "systemux://user_unblock", 79);
        USER_UNBLOCK = A0Z80;
        SystemUXRoute A0Z81 = C1Gd.A0Z(WpsIndexType.WIFI, "systemux://wifi", 80);
        WIFI = A0Z81;
        SystemUXRoute A0Z82 = C1Gd.A0Z("GUARDIAN_ADJUST_FLOOR", "systemux://guardian/guardian-adjust-floor", 81);
        GUARDIAN_ADJUST_FLOOR = A0Z82;
        SystemUXRoute A0Z83 = C1Gd.A0Z("GUARDIAN_ADJUST_SETUP", "systemux://guardian/adjust-setup", 82);
        GUARDIAN_ADJUST_SETUP = A0Z83;
        SystemUXRoute A0Z84 = C1Gd.A0Z("GUARDIAN_CLEAR_HISTORY", "systemux://guardian/guardian-clear-history", 83);
        GUARDIAN_CLEAR_HISTORY = A0Z84;
        SystemUXRoute A0Z85 = C1Gd.A0Z("GUARDIAN_CLEAR_SURFACES", "systemux://guardian/guardian-clear-surfaces", 84);
        GUARDIAN_CLEAR_SURFACES = A0Z85;
        SystemUXRoute A0Z86 = C1Gd.A0Z("GUARDIAN_CREATE_SURFACE", "systemux://guardian/guardian-create-surface", 85);
        GUARDIAN_CREATE_SURFACE = A0Z86;
        SystemUXRoute A0Z87 = C1Gd.A0Z("GUARDIAN_CREATE_DESK", "systemux://guardian/guardian-create-desk", 86);
        GUARDIAN_CREATE_DESK = A0Z87;
        SystemUXRoute A0Z88 = C1Gd.A0Z("GUARDIAN_ROOM_CAPTURE", "systemux://guardian/room-capture", 87);
        GUARDIAN_ROOM_CAPTURE = A0Z88;
        SystemUXRoute A0Z89 = C1Gd.A0Z("ABUSE_REPORT_ERROR_UNAVAILABLE", "systemux://dialog/abuse_report_error/unavailable", 88);
        ABUSE_REPORT_ERROR_UNAVAILABLE = A0Z89;
        SystemUXRoute A0Z90 = C1Gd.A0Z("ABUSE_REPORT_ERROR_UNHANDLED", "systemux://dialog/abuse_report_error/unhandled", 89);
        ABUSE_REPORT_ERROR_UNHANDLED = A0Z90;
        SystemUXRoute A0Z91 = C1Gd.A0Z("APP_DOWNLOAD_FAILURE_LOW_STORAGE", "systemux://dialog/app-download-failure-low-storage", 90);
        APP_DOWNLOAD_FAILURE_LOW_STORAGE = A0Z91;
        SystemUXRoute A0Z92 = C1Gd.A0Z("GUARDIAN_ADJUST_DIALOG", "systemux://dialog/guardian-adjust", 91);
        GUARDIAN_ADJUST_DIALOG = A0Z92;
        SystemUXRoute A0Z93 = C1Gd.A0Z("LOCAL_STREAM_START_FROM_DEVICE_DIALOG", "systemux://dialog/local-stream-start-from-device", 92);
        LOCAL_STREAM_START_FROM_DEVICE_DIALOG = A0Z93;
        SystemUXRoute A0Z94 = C1Gd.A0Z("LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG", "systemux://dialog/local-stream-stop-from-device", 93);
        LOCAL_STREAM_STOP_FROM_DEVICE_DIALOG = A0Z94;
        SystemUXRoute A0Z95 = C1Gd.A0Z("MESSENGER_INTEGRITY", "systemux://dialog/messenger-integrity", 94);
        MESSENGER_INTEGRITY = A0Z95;
        SystemUXRoute A0Z96 = C1Gd.A0Z("MVAN_LAUNCH_RESTRICTED", "systemux://dialog/mvan-launch-restricted", 95);
        MVAN_LAUNCH_RESTRICTED = A0Z96;
        SystemUXRoute A0Z97 = C1Gd.A0Z("MVAN_LINK_RESTRICTED", "systemux://dialog/mvan-link-restricted", 96);
        MVAN_LINK_RESTRICTED = A0Z97;
        SystemUXRoute A0Z98 = C1Gd.A0Z("MVAN_SIDELOADING_RESTRICTED", "systemux://dialog/mvan-sideloading-restricted", 97);
        MVAN_SIDELOADING_RESTRICTED = A0Z98;
        SystemUXRoute A0Z99 = C1Gd.A0Z("MVAN_SOCIAL_RESTRICTED", "systemux://dialog/mvan-social-restricted", 98);
        MVAN_SOCIAL_RESTRICTED = A0Z99;
        SystemUXRoute A0Z100 = C1Gd.A0Z("PHYSICAL_TRACKED_KEYBOARD_CONNECTED", "systemux://dialog/physical-tracked-keyboard-connected", 99);
        PHYSICAL_TRACKED_KEYBOARD_CONNECTED = A0Z100;
        SystemUXRoute A0Z101 = C1Gd.A0Z("PT_ONDEMAND_NUX_DIALOG", "systemux://dialog/pt-ondemand-nux", 100);
        PT_ONDEMAND_NUX_DIALOG = A0Z101;
        SystemUXRoute A0Z102 = C1Gd.A0Z("STATIONARY_GUARDIAN_V2_NUX_USING_ROOMSCALE", "systemux://dialog/stationary-guardian-v2-nux-using-roomscale", 101);
        STATIONARY_GUARDIAN_V2_NUX_USING_ROOMSCALE = A0Z102;
        SystemUXRoute A0Z103 = C1Gd.A0Z("STATIONARY_GUARDIAN_V2_NUX", "systemux://dialog/stationary-guardian-v2-nux", 102);
        STATIONARY_GUARDIAN_V2_NUX = A0Z103;
        SystemUXRoute A0Z104 = C1Gd.A0Z("TRACKING_OFF_DIALOG", "systemux://dialog/tracking-off", 103);
        TRACKING_OFF_DIALOG = A0Z104;
        SystemUXRoute[] systemUXRouteArr = new SystemUXRoute[104];
        System.arraycopy(new SystemUXRoute[]{A0Z, A0Z2, A0Z3, A0Z4, A0Z5, A0Z6, A0Z7, A0Z8, A0Z9, A0Z10, A0Z11, A0Z12, A0Z13, A0Z14, A0Z15, A0Z16, A0Z17, A0Z18, A0Z19, A0Z20, A0Z21, A0Z22, A0Z23, A0Z24, A0Z25, A0Z26, A0Z27}, 0, systemUXRouteArr, 0, 27);
        System.arraycopy(new SystemUXRoute[]{A0Z28, A0Z29, A0Z30, A0Z31, A0Z32, A0Z33, A0Z34, A0Z35, A0Z36, A0Z37, A0Z38, A0Z39, A0Z40, A0Z41, A0Z42, A0Z43, A0Z44, A0Z45, A0Z46, A0Z47, A0Z48, A0Z49, A0Z50, A0Z51, A0Z52, A0Z53, A0Z54}, 0, systemUXRouteArr, 27, 27);
        System.arraycopy(new SystemUXRoute[]{A0Z55, A0Z56, A0Z57, A0Z58, A0Z59, A0Z60, A0Z61, A0Z62, A0Z63, A0Z64, A0Z65, A0Z66, A0Z67, A0Z68, A0Z69, A0Z70, A0Z71, A0Z72, A0Z73, A0Z74, A0Z75, A0Z76, A0Z77, A0Z78, A0Z79, A0Z80, A0Z81}, 0, systemUXRouteArr, 54, 27);
        System.arraycopy(new SystemUXRoute[]{A0Z82, A0Z83, A0Z84, A0Z85, A0Z86, A0Z87, A0Z88, A0Z89, A0Z90, A0Z91, A0Z92, A0Z93, A0Z94, A0Z95, A0Z96, A0Z97, A0Z98, A0Z99, A0Z100, A0Z101, A0Z102, A0Z103, A0Z104}, 0, systemUXRouteArr, 81, 23);
        $VALUES = systemUXRouteArr;
    }

    public static SystemUXRoute valueOf(String str) {
        return (SystemUXRoute) Enum.valueOf(SystemUXRoute.class, str);
    }

    public static SystemUXRoute[] values() {
        return (SystemUXRoute[]) $VALUES.clone();
    }

    public boolean isSamePath(Uri uri) {
        Uri parse = Uri.parse(this.mPath);
        return CallInfo$$ExternalSyntheticBackport0.m(parse.getScheme(), uri.getScheme()) && CallInfo$$ExternalSyntheticBackport0.m(parse.getAuthority(), uri.getAuthority()) && CallInfo$$ExternalSyntheticBackport0.m(parse.getPath(), uri.getPath());
    }

    public String path() {
        return this.mPath;
    }

    public SystemUXRoute(String str, int i, String str2) {
        if (!str2.startsWith("systemux://")) {
            C1Gc.A1T("Incorrect prefix for path: ", str2, LoggingUtil.tag(SystemUXRoute.class));
        }
        this.mPath = str2;
    }

    @Override // java.lang.Enum
    public String toString() {
        return String.format("%s(%s)", name(), path());
    }

    public boolean isSamePath(String str) {
        if (TextUtils.isEmpty(str)) {
            return false;
        }
        return isSamePath(Uri.parse(str));
    }
}
