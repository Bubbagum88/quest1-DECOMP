package android.app.settings;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum PageId implements Internal.EnumLite {
    PAGE_UNKNOWN(0),
    ACCESSIBILITY(2),
    ACCESSIBILITY_CAPTION_PROPERTIES(3),
    ACCESSIBILITY_SERVICE(4),
    ACCESSIBILITY_TOGGLE_DALTONIZER(5),
    ACCESSIBILITY_TOGGLE_GLOBAL_GESTURE(6),
    ACCESSIBILITY_TOGGLE_SCREEN_MAGNIFICATION(7),
    ACCOUNT(8),
    ACCOUNTS_ACCOUNT_SYNC(9),
    ACCOUNTS_CHOOSE_ACCOUNT_ACTIVITY(10),
    APN(12),
    APN_EDITOR(13),
    APPLICATIONS_APP_LAUNCH(17),
    APPLICATIONS_APP_STORAGE(19),
    APPLICATIONS_INSTALLED_APP_DETAILS(20),
    APPLICATIONS_PROCESS_STATS_DETAIL(21),
    APPLICATIONS_PROCESS_STATS_UI(23),
    BLUETOOTH_DEVICE_PICKER(25),
    CHOOSE_LOCK_GENERIC(27),
    CHOOSE_LOCK_PASSWORD(28),
    CHOOSE_LOCK_PATTERN(29),
    CONFIRM_LOCK_PASSWORD(30),
    CONFIRM_LOCK_PATTERN(31),
    CRYPT_KEEPER(32),
    CRYPT_KEEPER_CONFIRM(33),
    DASHBOARD_SUMMARY(35),
    DATA_USAGE_SUMMARY(37),
    DATE_TIME(38),
    DEVELOPMENT(39),
    DEVICEINFO(40),
    DEVICEINFO_STORAGE(42),
    DISPLAY(46),
    DREAM(47),
    ENCRYPTION(48),
    FINGERPRINT(49),
    FUELGAUGE_BATTERY_HISTORY_DETAIL(51),
    FUELGAUGE_BATTERY_SAVER(52),
    FUELGAUGE_POWER_USAGE_DETAIL(53),
    ICC_LOCK(56),
    INPUTMETHOD_KEYBOARD(58),
    INPUTMETHOD_SPELL_CHECKERS(59),
    INPUTMETHOD_SUBTYPE_ENABLER(60),
    INPUTMETHOD_USER_DICTIONARY(61),
    INPUTMETHOD_USER_DICTIONARY_ADD_WORD(62),
    LOCATION(63),
    MANAGE_APPLICATIONS(65),
    MASTER_CLEAR(66),
    MASTER_CLEAR_CONFIRM(67),
    NFC_BEAM(69),
    NFC_PAYMENT(70),
    NOTIFICATION_APP_NOTIFICATION(72),
    NOTIFICATION_REDACTION(74),
    NOTIFICATION_STATION(75),
    NOTIFICATION_ZEN_MODE(76),
    PRINT_JOB_SETTINGS(78),
    PRINT_SERVICE_SETTINGS(79),
    PRINT_SETTINGS(80),
    PRIVACY(81),
    PROXY_SELECTOR(82),
    RESET_NETWORK(83),
    RESET_NETWORK_CONFIRM(84),
    RUNNING_SERVICE_DETAILS(85),
    SCREEN_PINNING(86),
    SECURITY(87),
    SIM(88),
    TESTING(89),
    TETHER(90),
    TRUST_AGENT(91),
    TRUSTED_CREDENTIALS(92),
    TTS_ENGINE_SETTINGS(93),
    TTS_TEXT_TO_SPEECH(94),
    USAGE_ACCESS(95),
    USER(96),
    USERS_APP_RESTRICTIONS(97),
    USER_DETAILS(98),
    VPN(100),
    WALLPAPER_TYPE(101),
    WFD_WIFI_DISPLAY(102),
    WIFI(103),
    WIFI_CALLING(105),
    WIFI_SAVED_ACCESS_POINTS(106),
    WIFI_P2P(109),
    APPLICATIONS_ADVANCED(130),
    LOCATION_SCANNING(131),
    MANAGE_APPLICATIONS_NOTIFICATIONS(133),
    NOTIFICATION_ZEN_MODE_PRIORITY(141),
    NOTIFICATION_ZEN_MODE_AUTOMATION(142),
    NOTIFICATION_ZEN_MODE_SCHEDULE_RULE(144),
    MANAGE_DOMAIN_URLS(143),
    NOTIFICATION_ZEN_MODE_EVENT_RULE(146),
    NOTIFICATION_ACCESS(179),
    NOTIFICATION_ZEN_MODE_ACCESS(180),
    APPLICATIONS_STORAGE_APPS(182),
    APPLICATIONS_USAGE_ACCESS_DETAIL(183),
    APPLICATIONS_HIGH_POWER_APPS(184),
    APPLICATIONS_MANAGE_ASSIST(201),
    PROCESS_STATS_SUMMARY(202),
    SYSTEM_ALERT_WINDOW_APPS(221),
    ABOUT_LEGAL_SETTINGS(225),
    FUELGAUGE_INACTIVE_APPS(238),
    FINGERPRINT_ENROLLING(240),
    FINGERPRINT_FIND_SENSOR(241),
    FINGERPRINT_ENROLL_FINISH(242),
    FINGERPRINT_ENROLL_INTRO(243),
    FINGERPRINT_ENROLL_SIDECAR(245),
    FINGERPRINT_ENROLLING_SETUP(246),
    FINGERPRINT_FIND_SENSOR_SETUP(247),
    FINGERPRINT_ENROLL_FINISH_SETUP(248),
    FINGERPRINT_ENROLL_INTRO_SETUP(249),
    BACKGROUND_CHECK_SUMMARY(258),
    NOTIFICATION_TOPIC_NOTIFICATION(265),
    USER_CREDENTIALS(285),
    VR_MANAGE_LISTENERS(334),
    ACCESSIBILITY_TOGGLE_AUTOCLICK(335),
    SOUND(336),
    CONFIGURE_NOTIFICATION(337),
    CONFIGURE_WIFI(338),
    DISPLAY_SCREEN_ZOOM(339),
    ACCESSIBILITY_FONT_SIZE(340),
    DATA_USAGE_LIST(341),
    BILLING_CYCLE(342),
    APP_DATA_USAGE(343),
    USER_LOCALE_LIST(344),
    VIRTUAL_KEYBOARDS(345),
    PHYSICAL_KEYBOARDS(346),
    ENABLE_VIRTUAL_KEYBOARDS(347),
    DATA_SAVER_SUMMARY(348),
    DATA_USAGE_UNRESTRICTED_ACCESS(349),
    SPECIAL_ACCESS(351),
    SUW_ACCESSIBILITY(367),
    SUW_ACCESSIBILITY_TOGGLE_SCREEN_MAGNIFICATION(368),
    SUW_ACCESSIBILITY_FONT_SIZE(369),
    SUW_ACCESSIBILITY_DISPLAY_SIZE(370),
    SUW_ACCESSIBILITY_TOGGLE_SCREEN_READER(371),
    SETTINGS_CONDITION_AIRPLANE_MODE(377),
    SETTINGS_CONDITION_BACKGROUND_DATA(378),
    SETTINGS_CONDITION_BATTERY_SAVER(379),
    SETTINGS_CONDITION_CELLULAR_DATA(380),
    SETTINGS_CONDITION_DND(381),
    SETTINGS_CONDITION_HOTSPOT(382),
    SETTINGS_CONDITION_WORK_MODE(383),
    PREMIUM_SMS_ACCESS(388),
    ACCOUNTS_WORK_PROFILE_SETTINGS(401),
    CONVERT_FBE(402),
    CONVERT_FBE_CONFIRM(403),
    RUNNING_SERVICES(404),
    WEBVIEW_IMPLEMENTATION(405),
    STORAGE_MANAGER_SETTINGS(458),
    SETTINGS_GESTURES(459),
    NIGHT_DISPLAY_SETTINGS(488),
    SETTINGS_CONDITION_NIGHT_DISPLAY(492),
    USER_DICTIONARY_SETTINGS(514),
    ZONE_PICKER(515),
    DEVICE_ADMIN_SETTINGS(516),
    DIALOG_FRP(528),
    DIALOG_CUSTOM_LIST_CONFIRMATION(529),
    DIALOG_APN_EDITOR_ERROR(530),
    DIALOG_OWNER_INFO_SETTINGS(531),
    DIALOG_UNIFICATION_CONFIRMATION(532),
    DIALOG_USER_CREDENTIAL(533),
    DIALOG_REMOVE_USER(534),
    DIALOG_CONFIRM_AUTO_SYNC_CHANGE(535),
    DIALOG_RUNNIGN_SERVICE(536),
    DIALOG_BLUETOOTH_RENAME(538),
    DIALOG_HIGH_POWER_DETAILS(540),
    DIALOG_KEYBOARD_LAYOUT(541),
    DIALOG_WIFI_SCAN_MODE(543),
    DIALOG_LEGACY_VPN_CONFIG(545),
    DIALOG_VPN_APP_CONFIG(546),
    DIALOG_VPN_CANNOT_CONNECT(547),
    DIALOG_VPN_REPLACE_EXISTING(548),
    DIALOG_BILLING_CYCLE(549),
    DIALOG_BILLING_BYTE_LIMIT(550),
    DIALOG_BILLING_CONFIRM_LIMIT(551),
    DIALOG_DISABLE_NOTIFICATION_ACCESS(552),
    DIALOG_UNIFY_SOUND_SETTINGS(553),
    DIALOG_ZEN_ACCESS_GRANT(554),
    DIALOG_ZEN_ACCESS_REVOKE(555),
    DIALOG_ZEN_TIMEPICKER(556),
    DIALOG_SERVICE_ACCESS_WARNING(557),
    DIALOG_APP_INFO_ACTION(558),
    DIALOG_VOLUME_FORGET(559),
    DIALOG_VOLUME_INIT(561),
    DIALOG_VOLUME_UNMOUNT(562),
    DIALOG_VOLUME_RENAME(563),
    DIALOG_STORAGE_CLEAR_CACHE(564),
    DIALOG_STORAGE_SYSTEM_INFO(565),
    DIALOG_STORAGE_OTHER_INFO(566),
    DIALOG_STORAGE_USER_INFO(567),
    DIALOG_FINGERPRINT_ICON_TOUCH(568),
    DIALOG_FINGERPINT_ERROR(569),
    DIALOG_FINGERPINT_EDIT(570),
    DIALOG_FINGERPINT_DELETE_LAST(571),
    DIALOG_FINGERPRINT_SKIP_SETUP(573),
    DIALOG_PROXY_SELECTOR_ERROR(574),
    DIALOG_WIFI_P2P_DISCONNECT(575),
    DIALOG_WIFI_P2P_CANCEL_CONNECT(576),
    DIALOG_WIFI_P2P_RENAME(577),
    DIALOG_WIFI_P2P_DELETE_GROUP(578),
    DIALOG_APN_RESTORE_DEFAULT(579),
    DIALOG_ENCRYPTION_INTERSTITIAL_ACCESSIBILITY(581),
    DIALOG_ACCESSIBILITY_SERVICE_ENABLE(583),
    DIALOG_ACCESSIBILITY_SERVICE_DISABLE(584),
    DIALOG_ACCOUNT_SYNC_REMOVE(585),
    DIALOG_ACCOUNT_SYNC_FAILED_REMOVAL(586),
    DIALOG_ACCOUNT_SYNC_CANNOT_ONETIME_SYNC(587),
    DIALOG_NIGHT_DISPLAY_SET_START_TIME(588),
    DIALOG_NIGHT_DISPLAY_SET_END_TIME(589),
    DIALOG_USER_EDIT(590),
    DIALOG_USER_REMOVE(591),
    DIALOG_USER_ENABLE_CALLING(592),
    DIALOG_USER_ENABLE_CALLING_AND_SMS(593),
    DIALOG_USER_CANNOT_MANAGE(594),
    DIALOG_USER_ADD(595),
    DIALOG_USER_SETUP(596),
    DIALOG_USER_SETUP_PROFILE(597),
    DIALOG_USER_CHOOSE_TYPE(598),
    DIALOG_USER_NEED_LOCKSCREEN(599),
    DIALOG_USER_CONFIRM_EXIT_GUEST(600),
    DIALOG_USER_EDIT_PROFILE(601),
    DIALOG_WIFI_SAVED_AP_EDIT(602),
    DIALOG_WIFI_AP_EDIT(603),
    DIALOG_WIFI_WRITE_NFC(606),
    DIALOG_DATE_PICKER(607),
    DIALOG_TIME_PICKER(608),
    DIALOG_MANAGE_MOBILE_PLAN(609),
    BLUETOOTH_DIALOG_FRAGMENT(613),
    ENTERPRISE_PRIVACY_SETTINGS(628),
    SETTINGS_SYSTEM_CATEGORY(744),
    SETTINGS_STORAGE_CATEGORY(745),
    SETTINGS_NETWORK_CATEGORY(746),
    SETTINGS_CONNECTED_DEVICE_CATEGORY(747),
    SETTINGS_APP_NOTIF_CATEGORY(748),
    SETTINGS_LANGUAGE_CATEGORY(750),
    SETTINGS_GESTURE_SWIPE_TO_NOTIFICATION(751),
    SETTINGS_GESTURE_DOUBLE_TAP_POWER(752),
    SETTINGS_GESTURE_PICKUP(753),
    SETTINGS_GESTURE_DOUBLE_TAP_SCREEN(754),
    SETTINGS_GESTURE_DOUBLE_TWIST(755),
    DEFAULT_BROWSER_PICKER(785),
    DEFAULT_EMERGENCY_APP_PICKER(786),
    DEFAULT_HOME_PICKER(787),
    DEFAULT_PHONE_PICKER(788),
    DEFAULT_SMS_PICKER(789),
    DEFAULT_NOTIFICATION_ASSISTANT(790),
    DEFAULT_APP_PICKER_CONFIRMATION_DIALOG(791),
    DEFAULT_AUTOFILL_PICKER(792),
    MANAGE_EXTERNAL_SOURCES(808),
    SETTINGS_MANAGE_PICTURE_IN_PICTURE(812),
    SUW_ACCESSIBILITY_TOGGLE_SELECT_TO_SPEAK(817),
    BACKUP_SETTINGS(818),
    APPLICATIONS_STORAGE_GAMES(838),
    APPLICATIONS_STORAGE_MUSIC(839),
    STORAGE_FREE_UP_SPACE_NOW(840),
    STORAGE_FILES(841),
    DEFAULT_ASSIST_PICKER(843),
    DEFAULT_VOICE_INPUT_PICKER(844),
    SETTINGS_STORAGE_PROFILE(845),
    ENCRYPTION_AND_CREDENTIAL(846),
    WIFI_NETWORK_DETAILS(849),
    SETTINGS_NETWORK_SCORER(861),
    DIALOG_SETTINGS_HARDWARE_INFO(862),
    SETTINGS_LOCK_SCREEN_PREFERENCES(882),
    VR_DISPLAY_PREFERENCE(921),
    ACCESSIBILITY_SCREEN_MAGNIFICATION_SETTINGS(922),
    RESET_DASHBOARD(924),
    FINGERPRINT_REMOVE_SIDECAR(934),
    APPLICATIONS_STORAGE_MOVIES(935),
    ENTERPRISE_PRIVACY_INSTALLED_APPS(938),
    ENTERPRISE_PRIVACY_PERMISSIONS(939),
    ENTERPRISE_PRIVACY_DEFAULT_APPS(940),
    SETTINGS_CHOOSE_LOCK_DIALOG(990),
    SETTINGS_ASSIST_GESTURE(996),
    BLUETOOTH_DEVICE_DETAILS(1009),
    CONFIGURE_KEYGUARD_DIALOG(1010),
    WIFI_TETHER_SETTINGS(1014),
    DIALOG_BLUETOOTH_PAIRED_DEVICE_RENAME(1015),
    BLUETOOTH_PAIRING(1018),
    DIALOG_BLUETOOTH_PAIRED_DEVICE_FORGET(1031),
    APPLICATIONS_STORAGE_PHOTOS(1092),
    COLOR_MODE_SETTINGS(1143),
    SETTINGS_FEATURE_FLAGS_DASHBOARD(1217),
    NOTIFICATION_CHANNEL_GROUP(1218),
    DIALOG_ENABLE_DEVELOPMENT_OPTIONS(1219),
    DIALOG_ENABLE_OEM_UNLOCKING(1220),
    DIALOG_ENABLE_ADB(1222),
    FINGERPRINT_AUTHENTICATE_SIDECAR(1221),
    DIALOG_CLEAR_ADB_KEYS(1223),
    DEVELOPMENT_QS_TILE_CONFIG(1224),
    DIALOG_LOG_PERSIST(1225),
    WIFI_CALLING_FOR_SUB(1230),
    DIALOG_OEM_LOCK_INFO(1238),
    DIALOG_IMEI_INFO(1240),
    DIALOG_SIM_STATUS(1246),
    DIALOG_FIRMWARE_VERSION(1247),
    FUELGAUGE_POWER_USAGE_SUMMARY_V2(1263),
    CONNECTION_DEVICE_ADVANCED(1264),
    SCREEN_LOCK_SETTINGS(1265),
    NOTIFICATION_ZEN_MODE_DELETE_RULE_DIALOG(1266),
    NOTIFICATION_ZEN_MODE_RULE_NAME_DIALOG(1269),
    NOTIFICATION_ZEN_MODE_RULE_SELECTION_DIALOG(1270),
    FUELGAUGE_SMART_BATTERY(1281),
    FUELGAUGE_RESTRICTED_APP_DETAILS(1285),
    NOTIFICATION_ZEN_MODE_ENABLE_DIALOG(1286),
    USB_DEVICE_DETAILS(1291),
    ACCESSIBILITY_VIBRATION(1292),
    ACCESSIBILITY_VIBRATION_NOTIFICATION(1293),
    ACCESSIBILITY_VIBRATION_TOUCH(1294),
    USB_DEFAULT(1312),
    FUELGAUGE_BATTERY_TIP_DIALOG(1323),
    ZEN_WHAT_TO_BLOCK(1339),
    NOTIFICATION_ZEN_MODE_DURATION_DIALOG(1341),
    SETTINGS_ZONE_PICKER_REGION(1355),
    SETTINGS_ZONE_PICKER_TIME_ZONE(1356),
    SETTINGS_ZONE_PICKER_FIXED_OFFSET(1357),
    SETTINGS_PREVENT_RINGING(1360),
    SETTINGS_CONDITION_DEVICE_MUTED(1368),
    SETTINGS_CONDITION_DEVICE_VIBRATE(1369),
    PREVIOUSLY_CONNECTED_DEVICES(1370),
    WIFI_SCANNING_NEEDED_DIALOG(1373),
    SETTINGS_GESTURE_SWIPE_UP(1374),
    DIALOG_VOLUME_FORMAT(1375),
    SETTINGS_ZEN_ONBOARDING(1380),
    SETTINGS_AUTO_BRIGHTNESS(1381),
    BLUETOOTH_FRAGMENT(1390),
    SETTINGS_ZEN_NOTIFICATIONS(1400),
    SLICE(1401),
    DIALOG_BLUETOOTH_DISABLE_A2DP_HW_OFFLOAD(1441),
    SETTINGS_HOMEPAGE(1502),
    SETTINGS_CREATE_SHORTCUT(1503),
    FACE_ENROLL_INTRO(1506),
    FACE_ENROLL_ENROLLING(1507),
    FACE_ENROLL_FINISHED(1508),
    FACE_ENROLL_SIDECAR(1509),
    DIALOG_FACE_ERROR(1510),
    FACE(1511),
    DIALOG_ACCESSIBILITY_HEARINGAID(1512),
    FACE_ENROLL_PREVIEW(1554),
    SETTINGS_WIFI_ADD_NETWORK(1556),
    SETTINGS_GESTURE_WAKE_LOCK_SCREEN(1557),
    SETTINGS_GESTURE_WAKE_SCREEN(1570),
    MOBILE_NETWORK(1571),
    MOBILE_NETWORK_SELECT(1581),
    MOBILE_DATA_DIALOG(1582),
    MOBILE_ROAMING_DIALOG(1583),
    LOCK_SCREEN_NOTIFICATION_CONTENT(1584),
    BIOMETRIC_FRAGMENT(1585),
    BIOMETRIC_ENROLL_ACTIVITY(1586),
    TOP_LEVEL_PRIVACY(1587),
    NOTIFICATION_ZEN_MODE_OVERRIDING_APPS(1588),
    NOTIFICATION_ZEN_MODE_OVERRIDING_APP(1589),
    DIALOG_DISABLE_DEVELOPMENT_OPTIONS(1591),
    SETTINGS_WIFI_DPP_CONFIGURATOR(1595),
    SETTINGS_WIFI_DPP_ENROLLEE(1596),
    SETTINGS_FINANCIAL_APPS_SMS_ACCESS(1597),
    ZEN_CUSTOM_RULE_SETTINGS(1604),
    ZEN_CUSTOM_RULE_SOUND_SETTINGS(1605),
    ZEN_CUSTOM_RULE_DEFAULT_SETTINGS(1606),
    ZEN_CUSTOM_RULE_NOTIFICATION_RESTRICTIONS(1608),
    ZEN_CUSTOM_RULE_VIS_EFFECTS(1609),
    ZEN_CUSTOM_RULE_MESSAGES(1610),
    ZEN_CUSTOM_RULE_CALLS(1611),
    ZEN_CUSTOM_SETTINGS_DIALOG(1612),
    SETTINGS_GAME_DRIVER_DASHBOARD(1613),
    ACCESSIBILITY_VIBRATION_RING(1620),
    SETTINGS_GESTURE_SKIP(1624),
    SETTINGS_GESTURE_SILENCE(1625),
    SETTINGS_GESTURE_TAP_SCREEN(1626),
    MOBILE_NETWORK_LIST(1627),
    SETTINGS_ADAPTIVE_SLEEP(1628),
    SETTINGS_AWARE(1632),
    DIALOG_AWARE_DISABLE(1633),
    MOBILE_NETWORK_RENAME_DIALOG(1642),
    SET_NEW_PASSWORD_ACTIVITY(1644),
    PANEL_INTERNET_CONNECTIVITY(1654),
    PANEL_VOLUME(1655),
    PANEL_NFC(1656),
    PANEL_MEDIA_OUTPUT(1657),
    PAGE_ATSSI(1667),
    PAGE_ATSII(1668),
    PAGE_ATUS(1669),
    PAGE_ATSSP(1670),
    PAGE_ATSAP(1671),
    PAGE_ATSCP(1672),
    PAGE_ATHNP(1673),
    ACCESSIBILITY_DETAILS_SETTINGS(1682),
    SETTINGS_CONDITION_GRAYSCALE_MODE(1683),
    PANEL_WIFI(1687),
    ZEN_ACCESS_DETAIL(1692),
    DIALOG_FACE_REMOVE(1693),
    DARK_UI_SETTINGS(1698),
    BUBBLE_SETTINGS(1699),
    APP_BUBBLE_SETTINGS(1700),
    DIALOG_AWARE_STATUS(1701),
    DIALOG_APP_BUBBLE_SETTINGS(1702),
    DIALOG_SIM_LIST(1707),
    DIALOG_CALL_SIM_LIST(1708),
    DIALOG_PREFERRED_SIM_PICKER(1709),
    DIALOG_DELETE_SIM_CONFIRMATION(1713),
    DIALOG_DELETE_SIM_PROGRESS(1714),
    GENTLE_NOTIFICATIONS_SCREEN(1715),
    GLOBAL_ACTIONS_PANEL_SETTINGS(1728),
    DIALOG_DARK_UI_INFO(1740),
    MODULE_LICENSES_DASHBOARD(1746),
    SETTINGS_GESTURE_NAV_NOT_AVAILABLE_DLG(1747),
    SETTINGS_GESTURE_NAV_BACK_SENSITIVITY_DLG(1748),
    SETTINGS_AWARE_DISPLAY(1750),
    SETTINGS_GESTURE_TAP(1751),
    SETTINGS_ADB_WIRELESS(1831),
    ADB_WIRELESS_DEVICE_PAIRING_DIALOG(1832),
    ADB_WIRELESS_DEVICE_QR_PAIRING_DIALOG(1833),
    ADB_WIRELESS_DEVICE_DETAILS(1836);

    private static final Internal.EnumLiteMap<PageId> internalValueMap = new Internal.EnumLiteMap<PageId>() { // from class: android.app.settings.PageId.1
    };
    private final int value;

    public static PageId forNumber(int i) {
        if (i == 0) {
            return PAGE_UNKNOWN;
        }
        if (i == 2) {
            return ACCESSIBILITY;
        }
        if (i == 3) {
            return ACCESSIBILITY_CAPTION_PROPERTIES;
        }
        if (i == 4) {
            return ACCESSIBILITY_SERVICE;
        }
        if (i == 5) {
            return ACCESSIBILITY_TOGGLE_DALTONIZER;
        }
        if (i == 6) {
            return ACCESSIBILITY_TOGGLE_GLOBAL_GESTURE;
        }
        if (i != 7) {
            if (i == 12) {
                return APN;
            }
            if (i == 13) {
                return APN_EDITOR;
            }
            if (i == 69) {
                return NFC_BEAM;
            }
            if (i != 70) {
                switch (i) {
                    case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                        break;
                    case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                        return ACCOUNT;
                    case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                        return ACCOUNTS_ACCOUNT_SYNC;
                    case 10:
                        return ACCOUNTS_CHOOSE_ACCOUNT_ACTIVITY;
                    case 17:
                        return APPLICATIONS_APP_LAUNCH;
                    case 23:
                        return APPLICATIONS_PROCESS_STATS_UI;
                    case 25:
                        return BLUETOOTH_DEVICE_PICKER;
                    case 35:
                        return DASHBOARD_SUMMARY;
                    case 42:
                        return DEVICEINFO_STORAGE;
                    case 56:
                        return ICC_LOCK;
                    case 72:
                        return NOTIFICATION_APP_NOTIFICATION;
                    case 74:
                        return NOTIFICATION_REDACTION;
                    case 75:
                        return NOTIFICATION_STATION;
                    case 76:
                        return NOTIFICATION_ZEN_MODE;
                    case 78:
                        return PRINT_JOB_SETTINGS;
                    case 79:
                        return PRINT_SERVICE_SETTINGS;
                    case 80:
                        return PRINT_SETTINGS;
                    case 81:
                        return PRIVACY;
                    case 82:
                        return PROXY_SELECTOR;
                    case 83:
                        return RESET_NETWORK;
                    case 84:
                        return RESET_NETWORK_CONFIRM;
                    case 85:
                        return RUNNING_SERVICE_DETAILS;
                    case 86:
                        return SCREEN_PINNING;
                    case 87:
                        return SECURITY;
                    case 88:
                        return SIM;
                    case 89:
                        return TESTING;
                    case 90:
                        return TETHER;
                    case 91:
                        return TRUST_AGENT;
                    case 92:
                        return TRUSTED_CREDENTIALS;
                    case 93:
                        return TTS_ENGINE_SETTINGS;
                    case 94:
                        return TTS_TEXT_TO_SPEECH;
                    case 95:
                        return USAGE_ACCESS;
                    case 96:
                        return USER;
                    case 97:
                        return USERS_APP_RESTRICTIONS;
                    case 98:
                        return USER_DETAILS;
                    case 100:
                        return VPN;
                    case 101:
                        return WALLPAPER_TYPE;
                    case 102:
                        return WFD_WIFI_DISPLAY;
                    case 103:
                        return WIFI;
                    case 105:
                        return WIFI_CALLING;
                    case 106:
                        return WIFI_SAVED_ACCESS_POINTS;
                    case 109:
                        return WIFI_P2P;
                    case 130:
                        return APPLICATIONS_ADVANCED;
                    case 131:
                        return LOCATION_SCANNING;
                    case 133:
                        return MANAGE_APPLICATIONS_NOTIFICATIONS;
                    case 141:
                        return NOTIFICATION_ZEN_MODE_PRIORITY;
                    case 142:
                        return NOTIFICATION_ZEN_MODE_AUTOMATION;
                    case 143:
                        return MANAGE_DOMAIN_URLS;
                    case 144:
                        return NOTIFICATION_ZEN_MODE_SCHEDULE_RULE;
                    case 146:
                        return NOTIFICATION_ZEN_MODE_EVENT_RULE;
                    case 179:
                        return NOTIFICATION_ACCESS;
                    case 180:
                        return NOTIFICATION_ZEN_MODE_ACCESS;
                    case 182:
                        return APPLICATIONS_STORAGE_APPS;
                    case 183:
                        return APPLICATIONS_USAGE_ACCESS_DETAIL;
                    case 184:
                        return APPLICATIONS_HIGH_POWER_APPS;
                    case 201:
                        return APPLICATIONS_MANAGE_ASSIST;
                    case 202:
                        return PROCESS_STATS_SUMMARY;
                    case 221:
                        return SYSTEM_ALERT_WINDOW_APPS;
                    case 225:
                        return ABOUT_LEGAL_SETTINGS;
                    case 238:
                        return FUELGAUGE_INACTIVE_APPS;
                    case 240:
                        return FINGERPRINT_ENROLLING;
                    case 241:
                        return FINGERPRINT_FIND_SENSOR;
                    case 242:
                        return FINGERPRINT_ENROLL_FINISH;
                    case 243:
                        return FINGERPRINT_ENROLL_INTRO;
                    case 245:
                        return FINGERPRINT_ENROLL_SIDECAR;
                    case 246:
                        return FINGERPRINT_ENROLLING_SETUP;
                    case 247:
                        return FINGERPRINT_FIND_SENSOR_SETUP;
                    case 248:
                        return FINGERPRINT_ENROLL_FINISH_SETUP;
                    case 249:
                        return FINGERPRINT_ENROLL_INTRO_SETUP;
                    case 258:
                        return BACKGROUND_CHECK_SUMMARY;
                    case 265:
                        return NOTIFICATION_TOPIC_NOTIFICATION;
                    case 285:
                        return USER_CREDENTIALS;
                    case 334:
                        return VR_MANAGE_LISTENERS;
                    case 335:
                        return ACCESSIBILITY_TOGGLE_AUTOCLICK;
                    case 336:
                        return SOUND;
                    case 337:
                        return CONFIGURE_NOTIFICATION;
                    case 338:
                        return CONFIGURE_WIFI;
                    case 339:
                        return DISPLAY_SCREEN_ZOOM;
                    case 340:
                        return ACCESSIBILITY_FONT_SIZE;
                    case 341:
                        return DATA_USAGE_LIST;
                    case 342:
                        return BILLING_CYCLE;
                    case 343:
                        return APP_DATA_USAGE;
                    case 344:
                        return USER_LOCALE_LIST;
                    case 345:
                        return VIRTUAL_KEYBOARDS;
                    case 346:
                        return PHYSICAL_KEYBOARDS;
                    case 347:
                        return ENABLE_VIRTUAL_KEYBOARDS;
                    case 348:
                        return DATA_SAVER_SUMMARY;
                    case 349:
                        return DATA_USAGE_UNRESTRICTED_ACCESS;
                    case 351:
                        return SPECIAL_ACCESS;
                    case 367:
                        return SUW_ACCESSIBILITY;
                    case 368:
                        return SUW_ACCESSIBILITY_TOGGLE_SCREEN_MAGNIFICATION;
                    case 369:
                        return SUW_ACCESSIBILITY_FONT_SIZE;
                    case 370:
                        return SUW_ACCESSIBILITY_DISPLAY_SIZE;
                    case 371:
                        return SUW_ACCESSIBILITY_TOGGLE_SCREEN_READER;
                    case 377:
                        return SETTINGS_CONDITION_AIRPLANE_MODE;
                    case 378:
                        return SETTINGS_CONDITION_BACKGROUND_DATA;
                    case 379:
                        return SETTINGS_CONDITION_BATTERY_SAVER;
                    case 380:
                        return SETTINGS_CONDITION_CELLULAR_DATA;
                    case 381:
                        return SETTINGS_CONDITION_DND;
                    case 382:
                        return SETTINGS_CONDITION_HOTSPOT;
                    case 383:
                        return SETTINGS_CONDITION_WORK_MODE;
                    case 388:
                        return PREMIUM_SMS_ACCESS;
                    case 401:
                        return ACCOUNTS_WORK_PROFILE_SETTINGS;
                    case 402:
                        return CONVERT_FBE;
                    case 403:
                        return CONVERT_FBE_CONFIRM;
                    case 404:
                        return RUNNING_SERVICES;
                    case 405:
                        return WEBVIEW_IMPLEMENTATION;
                    case 458:
                        return STORAGE_MANAGER_SETTINGS;
                    case 459:
                        return SETTINGS_GESTURES;
                    case 488:
                        return NIGHT_DISPLAY_SETTINGS;
                    case 492:
                        return SETTINGS_CONDITION_NIGHT_DISPLAY;
                    case 514:
                        return USER_DICTIONARY_SETTINGS;
                    case 515:
                        return ZONE_PICKER;
                    case 516:
                        return DEVICE_ADMIN_SETTINGS;
                    case 528:
                        return DIALOG_FRP;
                    case 529:
                        return DIALOG_CUSTOM_LIST_CONFIRMATION;
                    case 530:
                        return DIALOG_APN_EDITOR_ERROR;
                    case 531:
                        return DIALOG_OWNER_INFO_SETTINGS;
                    case 532:
                        return DIALOG_UNIFICATION_CONFIRMATION;
                    case 533:
                        return DIALOG_USER_CREDENTIAL;
                    case 534:
                        return DIALOG_REMOVE_USER;
                    case 535:
                        return DIALOG_CONFIRM_AUTO_SYNC_CHANGE;
                    case 536:
                        return DIALOG_RUNNIGN_SERVICE;
                    case 538:
                        return DIALOG_BLUETOOTH_RENAME;
                    case 540:
                        return DIALOG_HIGH_POWER_DETAILS;
                    case 541:
                        return DIALOG_KEYBOARD_LAYOUT;
                    case 543:
                        return DIALOG_WIFI_SCAN_MODE;
                    case 545:
                        return DIALOG_LEGACY_VPN_CONFIG;
                    case 546:
                        return DIALOG_VPN_APP_CONFIG;
                    case 547:
                        return DIALOG_VPN_CANNOT_CONNECT;
                    case 548:
                        return DIALOG_VPN_REPLACE_EXISTING;
                    case 549:
                        return DIALOG_BILLING_CYCLE;
                    case 550:
                        return DIALOG_BILLING_BYTE_LIMIT;
                    case 551:
                        return DIALOG_BILLING_CONFIRM_LIMIT;
                    case 552:
                        return DIALOG_DISABLE_NOTIFICATION_ACCESS;
                    case 553:
                        return DIALOG_UNIFY_SOUND_SETTINGS;
                    case 554:
                        return DIALOG_ZEN_ACCESS_GRANT;
                    case 555:
                        return DIALOG_ZEN_ACCESS_REVOKE;
                    case 556:
                        return DIALOG_ZEN_TIMEPICKER;
                    case 557:
                        return DIALOG_SERVICE_ACCESS_WARNING;
                    case 558:
                        return DIALOG_APP_INFO_ACTION;
                    case 559:
                        return DIALOG_VOLUME_FORGET;
                    case 561:
                        return DIALOG_VOLUME_INIT;
                    case 562:
                        return DIALOG_VOLUME_UNMOUNT;
                    case 563:
                        return DIALOG_VOLUME_RENAME;
                    case 564:
                        return DIALOG_STORAGE_CLEAR_CACHE;
                    case 565:
                        return DIALOG_STORAGE_SYSTEM_INFO;
                    case 566:
                        return DIALOG_STORAGE_OTHER_INFO;
                    case 567:
                        return DIALOG_STORAGE_USER_INFO;
                    case 568:
                        return DIALOG_FINGERPRINT_ICON_TOUCH;
                    case 569:
                        return DIALOG_FINGERPINT_ERROR;
                    case 570:
                        return DIALOG_FINGERPINT_EDIT;
                    case 571:
                        return DIALOG_FINGERPINT_DELETE_LAST;
                    case 573:
                        return DIALOG_FINGERPRINT_SKIP_SETUP;
                    case 574:
                        return DIALOG_PROXY_SELECTOR_ERROR;
                    case 575:
                        return DIALOG_WIFI_P2P_DISCONNECT;
                    case 576:
                        return DIALOG_WIFI_P2P_CANCEL_CONNECT;
                    case 577:
                        return DIALOG_WIFI_P2P_RENAME;
                    case 578:
                        return DIALOG_WIFI_P2P_DELETE_GROUP;
                    case 579:
                        return DIALOG_APN_RESTORE_DEFAULT;
                    case 581:
                        return DIALOG_ENCRYPTION_INTERSTITIAL_ACCESSIBILITY;
                    case 583:
                        return DIALOG_ACCESSIBILITY_SERVICE_ENABLE;
                    case 584:
                        return DIALOG_ACCESSIBILITY_SERVICE_DISABLE;
                    case 585:
                        return DIALOG_ACCOUNT_SYNC_REMOVE;
                    case 586:
                        return DIALOG_ACCOUNT_SYNC_FAILED_REMOVAL;
                    case 587:
                        return DIALOG_ACCOUNT_SYNC_CANNOT_ONETIME_SYNC;
                    case 588:
                        return DIALOG_NIGHT_DISPLAY_SET_START_TIME;
                    case 589:
                        return DIALOG_NIGHT_DISPLAY_SET_END_TIME;
                    case 590:
                        return DIALOG_USER_EDIT;
                    case 591:
                        return DIALOG_USER_REMOVE;
                    case 592:
                        return DIALOG_USER_ENABLE_CALLING;
                    case 593:
                        return DIALOG_USER_ENABLE_CALLING_AND_SMS;
                    case 594:
                        return DIALOG_USER_CANNOT_MANAGE;
                    case 595:
                        return DIALOG_USER_ADD;
                    case 596:
                        return DIALOG_USER_SETUP;
                    case 597:
                        return DIALOG_USER_SETUP_PROFILE;
                    case 598:
                        return DIALOG_USER_CHOOSE_TYPE;
                    case 599:
                        return DIALOG_USER_NEED_LOCKSCREEN;
                    case 600:
                        return DIALOG_USER_CONFIRM_EXIT_GUEST;
                    case 601:
                        return DIALOG_USER_EDIT_PROFILE;
                    case 602:
                        return DIALOG_WIFI_SAVED_AP_EDIT;
                    case 603:
                        return DIALOG_WIFI_AP_EDIT;
                    case 606:
                        return DIALOG_WIFI_WRITE_NFC;
                    case 607:
                        return DIALOG_DATE_PICKER;
                    case 608:
                        return DIALOG_TIME_PICKER;
                    case 609:
                        return DIALOG_MANAGE_MOBILE_PLAN;
                    case 613:
                        return BLUETOOTH_DIALOG_FRAGMENT;
                    case 628:
                        return ENTERPRISE_PRIVACY_SETTINGS;
                    case 744:
                        return SETTINGS_SYSTEM_CATEGORY;
                    case 745:
                        return SETTINGS_STORAGE_CATEGORY;
                    case 746:
                        return SETTINGS_NETWORK_CATEGORY;
                    case 747:
                        return SETTINGS_CONNECTED_DEVICE_CATEGORY;
                    case 748:
                        return SETTINGS_APP_NOTIF_CATEGORY;
                    case 750:
                        return SETTINGS_LANGUAGE_CATEGORY;
                    case 751:
                        return SETTINGS_GESTURE_SWIPE_TO_NOTIFICATION;
                    case 752:
                        return SETTINGS_GESTURE_DOUBLE_TAP_POWER;
                    case 753:
                        return SETTINGS_GESTURE_PICKUP;
                    case 754:
                        return SETTINGS_GESTURE_DOUBLE_TAP_SCREEN;
                    case 755:
                        return SETTINGS_GESTURE_DOUBLE_TWIST;
                    case 785:
                        return DEFAULT_BROWSER_PICKER;
                    case 786:
                        return DEFAULT_EMERGENCY_APP_PICKER;
                    case 787:
                        return DEFAULT_HOME_PICKER;
                    case 788:
                        return DEFAULT_PHONE_PICKER;
                    case 789:
                        return DEFAULT_SMS_PICKER;
                    case 790:
                        return DEFAULT_NOTIFICATION_ASSISTANT;
                    case 791:
                        return DEFAULT_APP_PICKER_CONFIRMATION_DIALOG;
                    case 792:
                        return DEFAULT_AUTOFILL_PICKER;
                    case 808:
                        return MANAGE_EXTERNAL_SOURCES;
                    case 812:
                        return SETTINGS_MANAGE_PICTURE_IN_PICTURE;
                    case 817:
                        return SUW_ACCESSIBILITY_TOGGLE_SELECT_TO_SPEAK;
                    case 818:
                        return BACKUP_SETTINGS;
                    case 838:
                        return APPLICATIONS_STORAGE_GAMES;
                    case 839:
                        return APPLICATIONS_STORAGE_MUSIC;
                    case 840:
                        return STORAGE_FREE_UP_SPACE_NOW;
                    case 841:
                        return STORAGE_FILES;
                    case 843:
                        return DEFAULT_ASSIST_PICKER;
                    case 844:
                        return DEFAULT_VOICE_INPUT_PICKER;
                    case 845:
                        return SETTINGS_STORAGE_PROFILE;
                    case 846:
                        return ENCRYPTION_AND_CREDENTIAL;
                    case 849:
                        return WIFI_NETWORK_DETAILS;
                    case 861:
                        return SETTINGS_NETWORK_SCORER;
                    case 862:
                        return DIALOG_SETTINGS_HARDWARE_INFO;
                    case 882:
                        return SETTINGS_LOCK_SCREEN_PREFERENCES;
                    case 921:
                        return VR_DISPLAY_PREFERENCE;
                    case 922:
                        return ACCESSIBILITY_SCREEN_MAGNIFICATION_SETTINGS;
                    case 924:
                        return RESET_DASHBOARD;
                    case 934:
                        return FINGERPRINT_REMOVE_SIDECAR;
                    case 935:
                        return APPLICATIONS_STORAGE_MOVIES;
                    case 938:
                        return ENTERPRISE_PRIVACY_INSTALLED_APPS;
                    case 939:
                        return ENTERPRISE_PRIVACY_PERMISSIONS;
                    case 940:
                        return ENTERPRISE_PRIVACY_DEFAULT_APPS;
                    case 990:
                        return SETTINGS_CHOOSE_LOCK_DIALOG;
                    case 996:
                        return SETTINGS_ASSIST_GESTURE;
                    case 1009:
                        return BLUETOOTH_DEVICE_DETAILS;
                    case 1010:
                        return CONFIGURE_KEYGUARD_DIALOG;
                    case 1014:
                        return WIFI_TETHER_SETTINGS;
                    case 1015:
                        return DIALOG_BLUETOOTH_PAIRED_DEVICE_RENAME;
                    case 1018:
                        return BLUETOOTH_PAIRING;
                    case 1031:
                        return DIALOG_BLUETOOTH_PAIRED_DEVICE_FORGET;
                    case 1092:
                        return APPLICATIONS_STORAGE_PHOTOS;
                    case 1143:
                        return COLOR_MODE_SETTINGS;
                    case 1217:
                        return SETTINGS_FEATURE_FLAGS_DASHBOARD;
                    case 1218:
                        return NOTIFICATION_CHANNEL_GROUP;
                    case 1219:
                        return DIALOG_ENABLE_DEVELOPMENT_OPTIONS;
                    case 1220:
                        return DIALOG_ENABLE_OEM_UNLOCKING;
                    case 1221:
                        return FINGERPRINT_AUTHENTICATE_SIDECAR;
                    case 1222:
                        return DIALOG_ENABLE_ADB;
                    case 1223:
                        return DIALOG_CLEAR_ADB_KEYS;
                    case 1224:
                        return DEVELOPMENT_QS_TILE_CONFIG;
                    case 1225:
                        return DIALOG_LOG_PERSIST;
                    case 1230:
                        return WIFI_CALLING_FOR_SUB;
                    case 1238:
                        return DIALOG_OEM_LOCK_INFO;
                    case 1240:
                        return DIALOG_IMEI_INFO;
                    case 1246:
                        return DIALOG_SIM_STATUS;
                    case 1247:
                        return DIALOG_FIRMWARE_VERSION;
                    case 1263:
                        return FUELGAUGE_POWER_USAGE_SUMMARY_V2;
                    case 1264:
                        return CONNECTION_DEVICE_ADVANCED;
                    case 1265:
                        return SCREEN_LOCK_SETTINGS;
                    case 1266:
                        return NOTIFICATION_ZEN_MODE_DELETE_RULE_DIALOG;
                    case 1269:
                        return NOTIFICATION_ZEN_MODE_RULE_NAME_DIALOG;
                    case 1270:
                        return NOTIFICATION_ZEN_MODE_RULE_SELECTION_DIALOG;
                    case 1281:
                        return FUELGAUGE_SMART_BATTERY;
                    case 1285:
                        return FUELGAUGE_RESTRICTED_APP_DETAILS;
                    case 1286:
                        return NOTIFICATION_ZEN_MODE_ENABLE_DIALOG;
                    case 1291:
                        return USB_DEVICE_DETAILS;
                    case 1292:
                        return ACCESSIBILITY_VIBRATION;
                    case 1293:
                        return ACCESSIBILITY_VIBRATION_NOTIFICATION;
                    case 1294:
                        return ACCESSIBILITY_VIBRATION_TOUCH;
                    case 1312:
                        return USB_DEFAULT;
                    case 1323:
                        return FUELGAUGE_BATTERY_TIP_DIALOG;
                    case 1339:
                        return ZEN_WHAT_TO_BLOCK;
                    case 1341:
                        return NOTIFICATION_ZEN_MODE_DURATION_DIALOG;
                    case 1355:
                        return SETTINGS_ZONE_PICKER_REGION;
                    case 1356:
                        return SETTINGS_ZONE_PICKER_TIME_ZONE;
                    case 1357:
                        return SETTINGS_ZONE_PICKER_FIXED_OFFSET;
                    case 1360:
                        return SETTINGS_PREVENT_RINGING;
                    case 1368:
                        return SETTINGS_CONDITION_DEVICE_MUTED;
                    case 1369:
                        return SETTINGS_CONDITION_DEVICE_VIBRATE;
                    case 1370:
                        return PREVIOUSLY_CONNECTED_DEVICES;
                    case 1373:
                        return WIFI_SCANNING_NEEDED_DIALOG;
                    case 1374:
                        return SETTINGS_GESTURE_SWIPE_UP;
                    case 1375:
                        return DIALOG_VOLUME_FORMAT;
                    case 1380:
                        return SETTINGS_ZEN_ONBOARDING;
                    case 1381:
                        return SETTINGS_AUTO_BRIGHTNESS;
                    case 1390:
                        return BLUETOOTH_FRAGMENT;
                    case 1400:
                        return SETTINGS_ZEN_NOTIFICATIONS;
                    case 1401:
                        return SLICE;
                    case 1441:
                        return DIALOG_BLUETOOTH_DISABLE_A2DP_HW_OFFLOAD;
                    case 1502:
                        return SETTINGS_HOMEPAGE;
                    case 1503:
                        return SETTINGS_CREATE_SHORTCUT;
                    case 1506:
                        return FACE_ENROLL_INTRO;
                    case 1507:
                        return FACE_ENROLL_ENROLLING;
                    case 1508:
                        return FACE_ENROLL_FINISHED;
                    case 1509:
                        return FACE_ENROLL_SIDECAR;
                    case 1510:
                        return DIALOG_FACE_ERROR;
                    case 1511:
                        return FACE;
                    case 1512:
                        return DIALOG_ACCESSIBILITY_HEARINGAID;
                    case 1554:
                        return FACE_ENROLL_PREVIEW;
                    case 1556:
                        return SETTINGS_WIFI_ADD_NETWORK;
                    case 1557:
                        return SETTINGS_GESTURE_WAKE_LOCK_SCREEN;
                    case 1570:
                        return SETTINGS_GESTURE_WAKE_SCREEN;
                    case 1571:
                        return MOBILE_NETWORK;
                    case 1581:
                        return MOBILE_NETWORK_SELECT;
                    case 1582:
                        return MOBILE_DATA_DIALOG;
                    case 1583:
                        return MOBILE_ROAMING_DIALOG;
                    case 1584:
                        return LOCK_SCREEN_NOTIFICATION_CONTENT;
                    case 1585:
                        return BIOMETRIC_FRAGMENT;
                    case 1586:
                        return BIOMETRIC_ENROLL_ACTIVITY;
                    case 1587:
                        return TOP_LEVEL_PRIVACY;
                    case 1588:
                        return NOTIFICATION_ZEN_MODE_OVERRIDING_APPS;
                    case 1589:
                        return NOTIFICATION_ZEN_MODE_OVERRIDING_APP;
                    case 1591:
                        return DIALOG_DISABLE_DEVELOPMENT_OPTIONS;
                    case 1595:
                        return SETTINGS_WIFI_DPP_CONFIGURATOR;
                    case 1596:
                        return SETTINGS_WIFI_DPP_ENROLLEE;
                    case 1597:
                        return SETTINGS_FINANCIAL_APPS_SMS_ACCESS;
                    case 1604:
                        return ZEN_CUSTOM_RULE_SETTINGS;
                    case 1605:
                        return ZEN_CUSTOM_RULE_SOUND_SETTINGS;
                    case 1606:
                        return ZEN_CUSTOM_RULE_DEFAULT_SETTINGS;
                    case 1608:
                        return ZEN_CUSTOM_RULE_NOTIFICATION_RESTRICTIONS;
                    case 1609:
                        return ZEN_CUSTOM_RULE_VIS_EFFECTS;
                    case 1610:
                        return ZEN_CUSTOM_RULE_MESSAGES;
                    case 1611:
                        return ZEN_CUSTOM_RULE_CALLS;
                    case 1612:
                        return ZEN_CUSTOM_SETTINGS_DIALOG;
                    case 1613:
                        return SETTINGS_GAME_DRIVER_DASHBOARD;
                    case 1620:
                        return ACCESSIBILITY_VIBRATION_RING;
                    case 1624:
                        return SETTINGS_GESTURE_SKIP;
                    case 1625:
                        return SETTINGS_GESTURE_SILENCE;
                    case 1626:
                        return SETTINGS_GESTURE_TAP_SCREEN;
                    case 1627:
                        return MOBILE_NETWORK_LIST;
                    case 1628:
                        return SETTINGS_ADAPTIVE_SLEEP;
                    case 1632:
                        return SETTINGS_AWARE;
                    case 1633:
                        return DIALOG_AWARE_DISABLE;
                    case 1642:
                        return MOBILE_NETWORK_RENAME_DIALOG;
                    case 1644:
                        return SET_NEW_PASSWORD_ACTIVITY;
                    case 1654:
                        return PANEL_INTERNET_CONNECTIVITY;
                    case 1655:
                        return PANEL_VOLUME;
                    case 1656:
                        return PANEL_NFC;
                    case 1657:
                        return PANEL_MEDIA_OUTPUT;
                    case 1667:
                        return PAGE_ATSSI;
                    case 1668:
                        return PAGE_ATSII;
                    case 1669:
                        return PAGE_ATUS;
                    case 1670:
                        return PAGE_ATSSP;
                    case 1671:
                        return PAGE_ATSAP;
                    case 1672:
                        return PAGE_ATSCP;
                    case 1673:
                        return PAGE_ATHNP;
                    case 1682:
                        return ACCESSIBILITY_DETAILS_SETTINGS;
                    case 1683:
                        return SETTINGS_CONDITION_GRAYSCALE_MODE;
                    case 1687:
                        return PANEL_WIFI;
                    case 1692:
                        return ZEN_ACCESS_DETAIL;
                    case 1693:
                        return DIALOG_FACE_REMOVE;
                    case 1698:
                        return DARK_UI_SETTINGS;
                    case 1699:
                        return BUBBLE_SETTINGS;
                    case 1700:
                        return APP_BUBBLE_SETTINGS;
                    case 1701:
                        return DIALOG_AWARE_STATUS;
                    case 1702:
                        return DIALOG_APP_BUBBLE_SETTINGS;
                    case 1707:
                        return DIALOG_SIM_LIST;
                    case 1708:
                        return DIALOG_CALL_SIM_LIST;
                    case 1709:
                        return DIALOG_PREFERRED_SIM_PICKER;
                    case 1713:
                        return DIALOG_DELETE_SIM_CONFIRMATION;
                    case 1714:
                        return DIALOG_DELETE_SIM_PROGRESS;
                    case 1715:
                        return GENTLE_NOTIFICATIONS_SCREEN;
                    case 1728:
                        return GLOBAL_ACTIONS_PANEL_SETTINGS;
                    case 1740:
                        return DIALOG_DARK_UI_INFO;
                    case 1746:
                        return MODULE_LICENSES_DASHBOARD;
                    case 1747:
                        return SETTINGS_GESTURE_NAV_NOT_AVAILABLE_DLG;
                    case 1748:
                        return SETTINGS_GESTURE_NAV_BACK_SENSITIVITY_DLG;
                    case 1750:
                        return SETTINGS_AWARE_DISPLAY;
                    case 1751:
                        return SETTINGS_GESTURE_TAP;
                    case 1831:
                        return SETTINGS_ADB_WIRELESS;
                    case 1832:
                        return ADB_WIRELESS_DEVICE_PAIRING_DIALOG;
                    case 1833:
                        return ADB_WIRELESS_DEVICE_QR_PAIRING_DIALOG;
                    case 1836:
                        return ADB_WIRELESS_DEVICE_DETAILS;
                    default:
                        switch (i) {
                            case 19:
                                return APPLICATIONS_APP_STORAGE;
                            case 20:
                                return APPLICATIONS_INSTALLED_APP_DETAILS;
                            case 21:
                                return APPLICATIONS_PROCESS_STATS_DETAIL;
                            default:
                                switch (i) {
                                    case 27:
                                        return CHOOSE_LOCK_GENERIC;
                                    case 28:
                                        return CHOOSE_LOCK_PASSWORD;
                                    case 29:
                                        return CHOOSE_LOCK_PATTERN;
                                    case 30:
                                        return CONFIRM_LOCK_PASSWORD;
                                    case 31:
                                        return CONFIRM_LOCK_PATTERN;
                                    case 32:
                                        return CRYPT_KEEPER;
                                    case 33:
                                        return CRYPT_KEEPER_CONFIRM;
                                    default:
                                        switch (i) {
                                            case 37:
                                                return DATA_USAGE_SUMMARY;
                                            case 38:
                                                return DATE_TIME;
                                            case 39:
                                                return DEVELOPMENT;
                                            case 40:
                                                return DEVICEINFO;
                                            default:
                                                switch (i) {
                                                    case 46:
                                                        return DISPLAY;
                                                    case 47:
                                                        return DREAM;
                                                    case 48:
                                                        return ENCRYPTION;
                                                    case 49:
                                                        return FINGERPRINT;
                                                    default:
                                                        switch (i) {
                                                            case 51:
                                                                return FUELGAUGE_BATTERY_HISTORY_DETAIL;
                                                            case 52:
                                                                return FUELGAUGE_BATTERY_SAVER;
                                                            case 53:
                                                                return FUELGAUGE_POWER_USAGE_DETAIL;
                                                            default:
                                                                switch (i) {
                                                                    case 58:
                                                                        return INPUTMETHOD_KEYBOARD;
                                                                    case 59:
                                                                        return INPUTMETHOD_SPELL_CHECKERS;
                                                                    case 60:
                                                                        return INPUTMETHOD_SUBTYPE_ENABLER;
                                                                    case 61:
                                                                        return INPUTMETHOD_USER_DICTIONARY;
                                                                    case 62:
                                                                        return INPUTMETHOD_USER_DICTIONARY_ADD_WORD;
                                                                    case 63:
                                                                        return LOCATION;
                                                                    default:
                                                                        switch (i) {
                                                                            case 65:
                                                                                return MANAGE_APPLICATIONS;
                                                                            case 66:
                                                                                return MASTER_CLEAR;
                                                                            case 67:
                                                                                return MASTER_CLEAR_CONFIRM;
                                                                            default:
                                                                                return null;
                                                                        }
                                                                }
                                                        }
                                                }
                                        }
                                }
                        }
                }
            } else {
                return NFC_PAYMENT;
            }
        }
        return ACCESSIBILITY_TOGGLE_SCREEN_MAGNIFICATION;
    }

    PageId(int i) {
        this.value = i;
    }
}
