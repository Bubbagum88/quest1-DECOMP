package android.app.settings;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum Action implements Internal.EnumLite {
    ACTION_UNKNOWN(0),
    PAGE_VISIBLE(1),
    PAGE_HIDE(2),
    ACTION_WIFI_CONNECT(135),
    ACTION_WIFI_FORGET(137),
    ACTION_WIFI_OFF(138),
    ACTION_WIFI_ON(139),
    ACTION_BLUETOOTH_RENAME(161),
    ACTION_BLUETOOTH_FILES(162),
    ACTION_ZEN_ALLOW_REMINDERS(167),
    ACTION_ZEN_ALLOW_EVENTS(168),
    ACTION_ZEN_ALLOW_MESSAGES(169),
    ACTION_ZEN_ALLOW_CALLS(170),
    ACTION_ZEN_ALLOW_REPEAT_CALLS(171),
    ACTION_ZEN_DELETE_RULE_OK(175),
    ACTION_AIRPLANE_TOGGLE(177),
    ACTION_CELL_DATA_TOGGLE(178),
    ACTION_ROTATION_LOCK(203),
    ACTION_SEARCH_RESULTS(226),
    ACTION_FINGERPRINT_DELETE(253),
    ACTION_FINGERPRINT_RENAME(254),
    ACTION_BUGREPORT_FROM_SETTINGS_INTERACTIVE(294),
    ACTION_BUGREPORT_FROM_SETTINGS_FULL(295),
    ACTION_SETTINGS_CONDITION_EXPAND(373),
    ACTION_SETTINGS_CONDITION_CLICK(375),
    ACTION_SETTINGS_CONDITION_BUTTON(376),
    ACTION_DATA_SAVER_MODE(394),
    ACTION_DATA_SAVER_WHITELIST(395),
    ACTION_DATA_SAVER_BLACKLIST(396),
    ACTION_TOGGLE_STORAGE_MANAGER(489),
    ACTION_AMBIENT_DISPLAY(495),
    APP_SPECIAL_PERMISSION_BATTERY_ALLOW(764),
    APP_SPECIAL_PERMISSION_BATTERY_DENY(765),
    APP_SPECIAL_PERMISSION_ADMIN_ALLOW(766),
    APP_SPECIAL_PERMISSION_ADMIN_DENY(767),
    APP_SPECIAL_PERMISSION_DND_ALLOW(768),
    APP_SPECIAL_PERMISSION_DND_DENY(769),
    APP_SPECIAL_PERMISSION_APPDRAW_ALLOW(770),
    APP_SPECIAL_PERMISSION_APPDRAW_DENY(771),
    APP_SPECIAL_PERMISSION_VRHELPER_ALLOW(772),
    APP_SPECIAL_PERMISSION_VRHELPER_DENY(773),
    APP_SPECIAL_PERMISSION_SETTINGS_CHANGE_ALLOW(774),
    APP_SPECIAL_PERMISSION_SETTINGS_CHANGE_DENY(775),
    APP_SPECIAL_PERMISSION_NOTIVIEW_ALLOW(776),
    APP_SPECIAL_PERMISSION_NOTIVIEW_DENY(777),
    APP_SPECIAL_PERMISSION_PREMIUM_SMS_ASK(778),
    APP_SPECIAL_PERMISSION_PREMIUM_SMS_DENY(779),
    APP_SPECIAL_PERMISSION_PREMIUM_SMS_ALWAYS_ALLOW(780),
    APP_SPECIAL_PERMISSION_UNL_DATA_ALLOW(781),
    APP_SPECIAL_PERMISSION_UNL_DATA_DENY(782),
    APP_SPECIAL_PERMISSION_USAGE_VIEW_ALLOW(783),
    APP_SPECIAL_PERMISSION_USAGE_VIEW_DENY(784),
    ACTION_APP_FORCE_STOP(807),
    APP_PICTURE_IN_PICTURE_ALLOW(813),
    ACTION_SETTINGS_CREATE_SHORTCUT(829),
    ACTION_SETTINGS_ADVANCED_BUTTON_EXPAND(834),
    APP_PICTURE_IN_PICTURE_DENY(814),
    ACTION_THEME(816),
    ACTION_SETTINGS_BUILD_NUMBER_PREF(847),
    ACTION_SETTINGS_MENU_BATTERY_OPTIMIZATION(851),
    ACTION_SETTINGS_MENU_BATTERY_APPS_TOGGLE(852),
    ACTION_SETTINGS_PREFERENCE_CHANGE(853),
    ACTION_SETTINGS_BLUETOOTH_PAIR(866),
    ACTION_SETTINGS_BLUETOOTH_CONNECT(867),
    ACTION_SETTINGS_BLUETOOTH_DISCONNECT(868),
    ACTION_SETTINGS_BLUETOOTH_CONNECT_ERROR(869),
    ACTION_SETTINGS_MASTER_SWITCH_BLUETOOTH_TOGGLE(870),
    ACTION_SETTINGS_UNINSTALL_APP(872),
    ACTION_SETTINGS_UNINSTALL_DEVICE_ADMIN(873),
    ACTION_SETTINGS_DISABLE_APP(874),
    ACTION_SETTINGS_ENABLE_APP(875),
    ACTION_SETTINGS_CLEAR_APP_DATA(876),
    ACTION_SETTINGS_CLEAR_APP_CACHE(877),
    ACTION_SETTINGS_CLEAR_INSTANT_APP(923),
    SETTINGS_ASSIST_GESTURE_TRAINING_INTRO(991),
    SETTINGS_ASSIST_GESTURE_TRAINING_ENROLLING(992),
    SETTINGS_ASSIST_GESTURE_TRAINING_FINISHED(993),
    ACTION_SETTINGS_UPDATE_DEFAULT_APP(1000),
    ACTION_WIFI_SIGNIN(1008),
    ACTION_OPEN_APP_NOTIFICATION_SETTING(1016),
    ACTION_OPEN_APP_SETTING(1017),
    ACTION_PSD_LOADER(1019),
    TRAMPOLINE_SETTINGS_EVENT(1033),
    ACTION_SETTINGS_BLUETOOTH_PAIR_DEVICES_WITHOUT_NAMES(1096),
    ACTION_MOBILE_NETWORK_MANUAL_SELECT_NETWORK(1210),
    ACTION_ZEN_ALLOW_ALARMS(1226),
    ACTION_ZEN_ALLOW_MEDIA(1227),
    ACTION_PRIVATE_DNS_MODE(1249),
    ACTION_ZEN_MODE_RULE_NAME_CHANGE_OK(1267),
    ACTION_ZEN_TOGGLE_DND_BUTTON(1268),
    ACTION_ZEN_BLOCK_FULL_SCREEN_INTENTS(1332),
    ACTION_ZEN_BLOCK_LIGHT(1333),
    ACTION_ZEN_BLOCK_PEEK(1334),
    ACTION_ZEN_BLOCK_STATUS(1335),
    ACTION_ZEN_BLOCK_BADGE(1336),
    ACTION_ZEN_BLOCK_AMBIENT(1337),
    ACTION_ZEN_BLOCK_NOTIFICATION_LIST(1338),
    ACTION_ZEN_ALLOW_SYSTEM(1340),
    ACTION_APP_RESTRICTION_TIP(1347),
    ACTION_HIGH_USAGE_TIP(1348),
    ACTION_SUMMARY_TIP(1349),
    ACTION_SMART_BATTERY_TIP(1350),
    ACTION_EARLY_WARNING_TIP(1351),
    ACTION_LOW_BATTERY_TIP(1352),
    ACTION_APP_RESTRICTION_TIP_LIST(1353),
    ACTION_HIGH_USAGE_TIP_LIST(1354),
    ACTION_TIP_OPEN_APP_RESTRICTION_PAGE(1361),
    ACTION_TIP_RESTRICT_APP(1362),
    ACTION_TIP_UNRESTRICT_APP(1363),
    ACTION_TIP_OPEN_SMART_BATTERY(1364),
    ACTION_TIP_TURN_ON_BATTERY_SAVER(1365),
    ACTION_ANOMALY_TRIGGERED(1367),
    ACTION_SETTINGS_SLICE_REQUESTED(1371),
    ACTION_SETTINGS_SLICE_CHANGED(1372),
    ACTION_ZEN_ONBOARDING_OK(1378),
    ACTION_ZEN_ONBOARDING_SETTINGS(1379),
    ACTION_ANOMALY_IGNORED(1387),
    ACTION_TIP_OPEN_BATTERY_SAVER_PAGE(1388),
    ACTION_ZEN_SOUND_ONLY(1396),
    ACTION_ZEN_SOUND_AND_VIS_EFFECTS(1397),
    ACTION_ZEN_SHOW_CUSTOM(1398),
    ACTION_ZEN_CUSTOM(1399),
    ACTION_ZEN_ONBOARDING_KEEP_CURRENT_SETTINGS(1406),
    ACTION_STORAGE_INIT_EXTERNAL(1407),
    ACTION_STORAGE_INIT_INTERNAL(1408),
    ACTION_STORAGE_BENCHMARK_FAST_CONTINUE(1409),
    ACTION_STORAGE_BENCHMARK_SLOW_CONTINUE(1410),
    ACTION_STORAGE_BENCHMARK_SLOW_ABORT(1411),
    ACTION_STORAGE_MIGRATE_NOW(1412),
    ACTION_STORAGE_MIGRATE_LATER(1413),
    DIALOG_SWITCH_A2DP_DEVICES(1415),
    DIALOG_SWITCH_HFP_DEVICES(1416),
    QS_SENSOR_PRIVACY(1598),
    ACTION_NFC_PAYMENT_FOREGROUND_SETTING(1622),
    ACTION_NFC_PAYMENT_ALWAYS_SETTING(1623),
    CLICK_ACCOUNT_AVATAR(1643),
    ACTION_SET_NEW_PASSWORD(1645),
    ACTION_SET_NEW_PARENT_PROFILE_PASSWORD(1646),
    ACTION_PANEL_INTERACTION(1658),
    ACTION_CONTEXTUAL_HOME_SHOW(1662),
    ACTION_CONTEXTUAL_CARD_SHOW(1663),
    ACTION_CONTEXTUAL_CARD_NOT_SHOW(1664),
    ACTION_CONTEXTUAL_CARD_DISMISS(1665),
    ACTION_CONTEXTUAL_CARD_CLICK(1666),
    ACTION_ATSG(1674),
    ACTION_ATPG(1675),
    ACTION_ATCLPB(1676),
    ACTION_ATCGIB(1677),
    ACTION_ATCPAB(1678),
    ACTION_ATCSAUC(1679),
    ACTION_ATCSCUC(1680),
    ACTION_ATCHNUC(1681),
    ACTION_CONTEXTUAL_CARD_LOAD(1684),
    ACTION_CONTEXTUAL_CARD_LOAD_TIMEOUT(1685),
    ACTION_CONTEXTUAL_CARD_ELIGIBILITY(1686),
    ACTION_DISPLAY_WHITE_BALANCE_SETTING_CHANGED(1703),
    ACTION_SETTINGS_SHARE_WIFI_QR_CODE(1710),
    ACTION_SETTINGS_ENROLL_WIFI_QR_CODE(1711),
    ACTION_SETTINGS_SHARE_WIFI_HOTSPOT_QR_CODE(1712),
    ACTION_VERIFY_SLICE_ERROR_INVALID_DATA(1725),
    ACTION_VERIFY_SLICE_PARSING_ERROR(1726),
    ACTION_VERIFY_SLICE_OTHER_EXCEPTION(1727),
    ACTION_ADB_WIRELESS_ON(1734),
    ACTION_ADB_WIRELESS_OFF(1735);

    private static final Internal.EnumLiteMap<Action> internalValueMap = new Internal.EnumLiteMap<Action>() { // from class: android.app.settings.Action.1
    };
    private final int value;

    public static Action forNumber(int i) {
        if (i == 0) {
            return ACTION_UNKNOWN;
        }
        if (i == 1) {
            return PAGE_VISIBLE;
        }
        if (i == 2) {
            return PAGE_HIDE;
        }
        if (i == 161) {
            return ACTION_BLUETOOTH_RENAME;
        }
        if (i == 162) {
            return ACTION_BLUETOOTH_FILES;
        }
        if (i == 177) {
            return ACTION_AIRPLANE_TOGGLE;
        }
        if (i == 178) {
            return ACTION_CELL_DATA_TOGGLE;
        }
        if (i == 253) {
            return ACTION_FINGERPRINT_DELETE;
        }
        if (i == 254) {
            return ACTION_FINGERPRINT_RENAME;
        }
        if (i == 294) {
            return ACTION_BUGREPORT_FROM_SETTINGS_INTERACTIVE;
        }
        if (i == 295) {
            return ACTION_BUGREPORT_FROM_SETTINGS_FULL;
        }
        if (i == 375) {
            return ACTION_SETTINGS_CONDITION_CLICK;
        }
        if (i != 376) {
            switch (i) {
                case 135:
                    return ACTION_WIFI_CONNECT;
                case 175:
                    return ACTION_ZEN_DELETE_RULE_OK;
                case 203:
                    return ACTION_ROTATION_LOCK;
                case 226:
                    return ACTION_SEARCH_RESULTS;
                case 373:
                    return ACTION_SETTINGS_CONDITION_EXPAND;
                case 489:
                    return ACTION_TOGGLE_STORAGE_MANAGER;
                case 495:
                    return ACTION_AMBIENT_DISPLAY;
                case 764:
                    return APP_SPECIAL_PERMISSION_BATTERY_ALLOW;
                case 765:
                    return APP_SPECIAL_PERMISSION_BATTERY_DENY;
                case 766:
                    return APP_SPECIAL_PERMISSION_ADMIN_ALLOW;
                case 767:
                    return APP_SPECIAL_PERMISSION_ADMIN_DENY;
                case 768:
                    return APP_SPECIAL_PERMISSION_DND_ALLOW;
                case 769:
                    return APP_SPECIAL_PERMISSION_DND_DENY;
                case 770:
                    return APP_SPECIAL_PERMISSION_APPDRAW_ALLOW;
                case 771:
                    return APP_SPECIAL_PERMISSION_APPDRAW_DENY;
                case 772:
                    return APP_SPECIAL_PERMISSION_VRHELPER_ALLOW;
                case 773:
                    return APP_SPECIAL_PERMISSION_VRHELPER_DENY;
                case 774:
                    return APP_SPECIAL_PERMISSION_SETTINGS_CHANGE_ALLOW;
                case 775:
                    return APP_SPECIAL_PERMISSION_SETTINGS_CHANGE_DENY;
                case 776:
                    return APP_SPECIAL_PERMISSION_NOTIVIEW_ALLOW;
                case 777:
                    return APP_SPECIAL_PERMISSION_NOTIVIEW_DENY;
                case 778:
                    return APP_SPECIAL_PERMISSION_PREMIUM_SMS_ASK;
                case 779:
                    return APP_SPECIAL_PERMISSION_PREMIUM_SMS_DENY;
                case 780:
                    return APP_SPECIAL_PERMISSION_PREMIUM_SMS_ALWAYS_ALLOW;
                case 781:
                    return APP_SPECIAL_PERMISSION_UNL_DATA_ALLOW;
                case 782:
                    return APP_SPECIAL_PERMISSION_UNL_DATA_DENY;
                case 783:
                    return APP_SPECIAL_PERMISSION_USAGE_VIEW_ALLOW;
                case 784:
                    return APP_SPECIAL_PERMISSION_USAGE_VIEW_DENY;
                case 807:
                    return ACTION_APP_FORCE_STOP;
                case 813:
                    return APP_PICTURE_IN_PICTURE_ALLOW;
                case 814:
                    return APP_PICTURE_IN_PICTURE_DENY;
                case 816:
                    return ACTION_THEME;
                case 829:
                    return ACTION_SETTINGS_CREATE_SHORTCUT;
                case 834:
                    return ACTION_SETTINGS_ADVANCED_BUTTON_EXPAND;
                case 847:
                    return ACTION_SETTINGS_BUILD_NUMBER_PREF;
                case 851:
                    return ACTION_SETTINGS_MENU_BATTERY_OPTIMIZATION;
                case 852:
                    return ACTION_SETTINGS_MENU_BATTERY_APPS_TOGGLE;
                case 853:
                    return ACTION_SETTINGS_PREFERENCE_CHANGE;
                case 866:
                    return ACTION_SETTINGS_BLUETOOTH_PAIR;
                case 867:
                    return ACTION_SETTINGS_BLUETOOTH_CONNECT;
                case 868:
                    return ACTION_SETTINGS_BLUETOOTH_DISCONNECT;
                case 869:
                    return ACTION_SETTINGS_BLUETOOTH_CONNECT_ERROR;
                case 870:
                    return ACTION_SETTINGS_MASTER_SWITCH_BLUETOOTH_TOGGLE;
                case 872:
                    return ACTION_SETTINGS_UNINSTALL_APP;
                case 873:
                    return ACTION_SETTINGS_UNINSTALL_DEVICE_ADMIN;
                case 874:
                    return ACTION_SETTINGS_DISABLE_APP;
                case 875:
                    return ACTION_SETTINGS_ENABLE_APP;
                case 876:
                    return ACTION_SETTINGS_CLEAR_APP_DATA;
                case 877:
                    return ACTION_SETTINGS_CLEAR_APP_CACHE;
                case 923:
                    return ACTION_SETTINGS_CLEAR_INSTANT_APP;
                case 991:
                    return SETTINGS_ASSIST_GESTURE_TRAINING_INTRO;
                case 992:
                    return SETTINGS_ASSIST_GESTURE_TRAINING_ENROLLING;
                case 993:
                    return SETTINGS_ASSIST_GESTURE_TRAINING_FINISHED;
                case 1000:
                    return ACTION_SETTINGS_UPDATE_DEFAULT_APP;
                case 1008:
                    return ACTION_WIFI_SIGNIN;
                case 1016:
                    return ACTION_OPEN_APP_NOTIFICATION_SETTING;
                case 1017:
                    return ACTION_OPEN_APP_SETTING;
                case 1019:
                    return ACTION_PSD_LOADER;
                case 1033:
                    return TRAMPOLINE_SETTINGS_EVENT;
                case 1096:
                    return ACTION_SETTINGS_BLUETOOTH_PAIR_DEVICES_WITHOUT_NAMES;
                case 1210:
                    return ACTION_MOBILE_NETWORK_MANUAL_SELECT_NETWORK;
                case 1226:
                    return ACTION_ZEN_ALLOW_ALARMS;
                case 1227:
                    return ACTION_ZEN_ALLOW_MEDIA;
                case 1249:
                    return ACTION_PRIVATE_DNS_MODE;
                case 1267:
                    return ACTION_ZEN_MODE_RULE_NAME_CHANGE_OK;
                case 1268:
                    return ACTION_ZEN_TOGGLE_DND_BUTTON;
                case 1332:
                    return ACTION_ZEN_BLOCK_FULL_SCREEN_INTENTS;
                case 1333:
                    return ACTION_ZEN_BLOCK_LIGHT;
                case 1334:
                    return ACTION_ZEN_BLOCK_PEEK;
                case 1335:
                    return ACTION_ZEN_BLOCK_STATUS;
                case 1336:
                    return ACTION_ZEN_BLOCK_BADGE;
                case 1337:
                    return ACTION_ZEN_BLOCK_AMBIENT;
                case 1338:
                    return ACTION_ZEN_BLOCK_NOTIFICATION_LIST;
                case 1340:
                    return ACTION_ZEN_ALLOW_SYSTEM;
                case 1347:
                    return ACTION_APP_RESTRICTION_TIP;
                case 1348:
                    return ACTION_HIGH_USAGE_TIP;
                case 1349:
                    return ACTION_SUMMARY_TIP;
                case 1350:
                    return ACTION_SMART_BATTERY_TIP;
                case 1351:
                    return ACTION_EARLY_WARNING_TIP;
                case 1352:
                    return ACTION_LOW_BATTERY_TIP;
                case 1353:
                    return ACTION_APP_RESTRICTION_TIP_LIST;
                case 1354:
                    return ACTION_HIGH_USAGE_TIP_LIST;
                case 1361:
                    return ACTION_TIP_OPEN_APP_RESTRICTION_PAGE;
                case 1362:
                    return ACTION_TIP_RESTRICT_APP;
                case 1363:
                    return ACTION_TIP_UNRESTRICT_APP;
                case 1364:
                    return ACTION_TIP_OPEN_SMART_BATTERY;
                case 1365:
                    return ACTION_TIP_TURN_ON_BATTERY_SAVER;
                case 1367:
                    return ACTION_ANOMALY_TRIGGERED;
                case 1371:
                    return ACTION_SETTINGS_SLICE_REQUESTED;
                case 1372:
                    return ACTION_SETTINGS_SLICE_CHANGED;
                case 1378:
                    return ACTION_ZEN_ONBOARDING_OK;
                case 1379:
                    return ACTION_ZEN_ONBOARDING_SETTINGS;
                case 1387:
                    return ACTION_ANOMALY_IGNORED;
                case 1388:
                    return ACTION_TIP_OPEN_BATTERY_SAVER_PAGE;
                case 1396:
                    return ACTION_ZEN_SOUND_ONLY;
                case 1397:
                    return ACTION_ZEN_SOUND_AND_VIS_EFFECTS;
                case 1398:
                    return ACTION_ZEN_SHOW_CUSTOM;
                case 1399:
                    return ACTION_ZEN_CUSTOM;
                case 1406:
                    return ACTION_ZEN_ONBOARDING_KEEP_CURRENT_SETTINGS;
                case 1407:
                    return ACTION_STORAGE_INIT_EXTERNAL;
                case 1408:
                    return ACTION_STORAGE_INIT_INTERNAL;
                case 1409:
                    return ACTION_STORAGE_BENCHMARK_FAST_CONTINUE;
                case 1410:
                    return ACTION_STORAGE_BENCHMARK_SLOW_CONTINUE;
                case 1411:
                    return ACTION_STORAGE_BENCHMARK_SLOW_ABORT;
                case 1412:
                    return ACTION_STORAGE_MIGRATE_NOW;
                case 1413:
                    return ACTION_STORAGE_MIGRATE_LATER;
                case 1415:
                    return DIALOG_SWITCH_A2DP_DEVICES;
                case 1416:
                    return DIALOG_SWITCH_HFP_DEVICES;
                case 1598:
                    return QS_SENSOR_PRIVACY;
                case 1622:
                    return ACTION_NFC_PAYMENT_FOREGROUND_SETTING;
                case 1623:
                    return ACTION_NFC_PAYMENT_ALWAYS_SETTING;
                case 1643:
                    return CLICK_ACCOUNT_AVATAR;
                case 1645:
                    return ACTION_SET_NEW_PASSWORD;
                case 1646:
                    return ACTION_SET_NEW_PARENT_PROFILE_PASSWORD;
                case 1658:
                    return ACTION_PANEL_INTERACTION;
                case 1662:
                    return ACTION_CONTEXTUAL_HOME_SHOW;
                case 1663:
                    return ACTION_CONTEXTUAL_CARD_SHOW;
                case 1664:
                    return ACTION_CONTEXTUAL_CARD_NOT_SHOW;
                case 1665:
                    return ACTION_CONTEXTUAL_CARD_DISMISS;
                case 1666:
                    return ACTION_CONTEXTUAL_CARD_CLICK;
                case 1674:
                    return ACTION_ATSG;
                case 1675:
                    return ACTION_ATPG;
                case 1676:
                    return ACTION_ATCLPB;
                case 1677:
                    return ACTION_ATCGIB;
                case 1678:
                    return ACTION_ATCPAB;
                case 1679:
                    return ACTION_ATCSAUC;
                case 1680:
                    return ACTION_ATCSCUC;
                case 1681:
                    return ACTION_ATCHNUC;
                case 1684:
                    return ACTION_CONTEXTUAL_CARD_LOAD;
                case 1685:
                    return ACTION_CONTEXTUAL_CARD_LOAD_TIMEOUT;
                case 1686:
                    return ACTION_CONTEXTUAL_CARD_ELIGIBILITY;
                case 1703:
                    return ACTION_DISPLAY_WHITE_BALANCE_SETTING_CHANGED;
                case 1710:
                    return ACTION_SETTINGS_SHARE_WIFI_QR_CODE;
                case 1711:
                    return ACTION_SETTINGS_ENROLL_WIFI_QR_CODE;
                case 1712:
                    return ACTION_SETTINGS_SHARE_WIFI_HOTSPOT_QR_CODE;
                case 1725:
                    return ACTION_VERIFY_SLICE_ERROR_INVALID_DATA;
                case 1726:
                    return ACTION_VERIFY_SLICE_PARSING_ERROR;
                case 1727:
                    return ACTION_VERIFY_SLICE_OTHER_EXCEPTION;
                case 1734:
                    return ACTION_ADB_WIRELESS_ON;
                case 1735:
                    return ACTION_ADB_WIRELESS_OFF;
                default:
                    switch (i) {
                        case 137:
                            return ACTION_WIFI_FORGET;
                        case 138:
                            return ACTION_WIFI_OFF;
                        case 139:
                            return ACTION_WIFI_ON;
                        default:
                            switch (i) {
                                case 167:
                                    return ACTION_ZEN_ALLOW_REMINDERS;
                                case 168:
                                    return ACTION_ZEN_ALLOW_EVENTS;
                                case 169:
                                    return ACTION_ZEN_ALLOW_MESSAGES;
                                case 170:
                                    return ACTION_ZEN_ALLOW_CALLS;
                                case 171:
                                    return ACTION_ZEN_ALLOW_REPEAT_CALLS;
                                default:
                                    switch (i) {
                                        case 394:
                                            return ACTION_DATA_SAVER_MODE;
                                        case 395:
                                            return ACTION_DATA_SAVER_WHITELIST;
                                        case 396:
                                            return ACTION_DATA_SAVER_BLACKLIST;
                                        default:
                                            return null;
                                    }
                            }
                    }
            }
        }
        return ACTION_SETTINGS_CONDITION_BUTTON;
    }

    Action(int i) {
        this.value = i;
    }
}
