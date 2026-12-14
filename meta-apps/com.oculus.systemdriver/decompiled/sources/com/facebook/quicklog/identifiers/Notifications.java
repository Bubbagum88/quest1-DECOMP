package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;
import com.facebook.secure.uriparser.RFC3986Utils;
import com.facebook.soloader.Elf64_Ehdr;

/* loaded from: classes.dex */
public class Notifications {
    public static final int APP_WIDGET_LOAD = 3483579;
    public static final int CONVERSATION_HUB_LOAD = 3473448;
    public static final int CREATE_LAUNCH_CONFIG = 3473445;
    public static final int FBLITE_PUSH_NTA = 3473474;
    public static final int MINI_FEED_TTRC = 3485719;
    public static final short MODULE_ID = 53;
    public static final int MQTT_WAKE_UP = 3473430;
    public static final int NOTIFICATIONS_BADGE_COUNT_CHANGED = 3473467;
    public static final int NOTIFICATIONS_GROUP_MALL_NAV_KEYPRESS_ANDROID = 3480412;
    public static final int NOTIFICATIONS_LOAD_ATTEMPT = 3473466;
    public static final int NOTIFICATIONS_MUTATION_ATTEMPT = 3473469;
    public static final int NOTIFICATIONS_PTR_TTI = 3473431;
    public static final int NOTIFICATIONS_REALTIME_EVENT_RECEIVED = 3473473;
    public static final int NOTIFICATIONS_RENDERED = 3473455;
    public static final int NOTIFICATIONS_RESPONSE_RECEIVED = 3473460;
    public static final int NOTIFICATIONS_TAB_RENDERED = 3484847;
    public static final int NOTIFICATIONS_TAB_TTRC = 3473442;
    public static final int NOTIFICATIONS_TAIL_LOAD_TTI = 3473432;
    public static final int NOTIFICATION_DEBUG = 3478165;
    public static final int NOTIFICATION_HANDLER = 3473429;
    public static final int NOTIFICATION_HEAD_LOAD = 3473433;
    public static final int NOTIFICATION_SYNC_ERROR = 3473427;
    public static final int NOTIFICATION_TAPPED = 3473475;
    public static final int NOTIFICATION_TAPPED_ANDROID = 3473476;
    public static final int NOTIF_DELTA_ONLY_FETCH = 3473446;
    public static final int NOTIF_FULL_FETCH_FROM_SERVER = 3473410;
    public static final int NOTIF_GET_FROM_DISK = 3473409;
    public static final int NOTIF_JSON_DESERIALIZE = 3473414;
    public static final int NOTIF_LIST_LOAD_TIME_COLD = 3473417;
    public static final int NOTIF_LIST_LOAD_TIME_WARM = 3473418;
    public static final int NOTIF_LOCKSCREEN_PERMALINK_LOAD_TIME = 3473415;
    public static final int NOTIF_NEW_FETCH_FROM_SERVER = 3473411;
    public static final int NOTIF_PERMALINK_REFRESH_STORY_TIME = 3473416;
    public static final int NOTIF_SCROLL_LOAD = 3473421;
    public static final int OPEN_NOTIFICATION_TAB_TTI = 3473426;
    public static final int PERMALINK_FROM_PRELOAD_CAROUSEL_LOAD = 3473438;
    public static final int PERMALINK_IN_APP_NOTIFICATION_HEAD_LOAD = 3473435;
    public static final int PERMALINK_NOTIFICATION_HEAD_LOAD = 3473434;
    public static final int PERMALINK_REDIRECT_FALLBACK_URL = 3473428;
    public static final int POLL_NOTIF = 3473412;
    public static final int PREINIT_NOTIFICATIONS_TAB = 3473440;
    public static final int PULL_TO_REFRESH_LOAD_TIME = 3473413;
    public static final int PUSH_LAND_TO_FEED = 3480124;
    public static final int PUSH_LAND_TO_FEED_NT_VIEW_RENDER = 3479207;
    public static final int PUSH_NOTIF_RENDER = 3488631;
    public static final int PUSH_THIN_FOOTER_PERFORMANCE_LOGGER = 3481970;
    public static final int SEE_POST_FROM_HEAD_LOAD = 3473437;
    public static final int SHOW_NOTIFICATION_IN_SYSTEM_TRAY = 3473423;
    public static final int THIN_CLIENT_PERF = 3482315;
    public static final int TIME_TILL_BADGE = 3473441;
    public static final int TIME_TILL_TRACE = 3473472;
    public static final int TIME_TILL_TRAY = 3473470;
    public static final int TIME_TO_GET_INTENT_TARGET = 3488075;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 29) {
            return "NOTIFICATIONS_SEE_POST_FROM_HEAD_LOAD";
        }
        if (moduleInternalMarkerId == 30) {
            return "NOTIFICATIONS_PERMALINK_FROM_PRELOAD_CAROUSEL_LOAD";
        }
        if (moduleInternalMarkerId == 37) {
            return "NOTIFICATIONS_CREATE_LAUNCH_CONFIG";
        }
        if (moduleInternalMarkerId == 38) {
            return "NOTIFICATIONS_NOTIF_DELTA_ONLY_FETCH";
        }
        if (moduleInternalMarkerId == 58) {
            return "NOTIFICATIONS_NOTIFICATIONS_LOAD_ATTEMPT";
        }
        if (moduleInternalMarkerId == 59) {
            return "NOTIFICATIONS_NOTIFICATIONS_BADGE_COUNT_CHANGED";
        }
        if (moduleInternalMarkerId == 61) {
            return "NOTIFICATIONS_NOTIFICATIONS_MUTATION_ATTEMPT";
        }
        if (moduleInternalMarkerId != 62) {
            switch (moduleInternalMarkerId) {
                case 1:
                    return "NOTIFICATIONS_NOTIF_GET_FROM_DISK";
                case 2:
                    return "NOTIFICATIONS_NOTIF_FULL_FETCH_FROM_SERVER";
                case 3:
                    return "NOTIFICATIONS_NOTIF_NEW_FETCH_FROM_SERVER";
                case 4:
                    return "NOTIFICATIONS_POLL_NOTIF";
                case 5:
                    return "NOTIFICATIONS_PULL_TO_REFRESH_LOAD_TIME";
                case 6:
                    return "NOTIFICATIONS_NOTIF_JSON_DESERIALIZE";
                case 7:
                    return "NOTIFICATIONS_NOTIF_LOCKSCREEN_PERMALINK_LOAD_TIME";
                case 8:
                    return "NOTIFICATIONS_NOTIF_PERMALINK_REFRESH_STORY_TIME";
                case 9:
                    return "NOTIFICATIONS_NOTIF_LIST_LOAD_TIME_COLD";
                case 10:
                    return "NOTIFICATIONS_NOTIF_LIST_LOAD_TIME_WARM";
                default:
                    switch (moduleInternalMarkerId) {
                        case MotionEventCompat.AXIS_RY /* 13 */:
                            return "NOTIFICATIONS_NOTIF_SCROLL_LOAD";
                        case 15:
                            return "NOTIFICATIONS_SHOW_NOTIFICATION_IN_SYSTEM_TRAY";
                        case 40:
                            return "NOTIFICATIONS_CONVERSATION_HUB_LOAD";
                        case 47:
                            return "NOTIFICATIONS_NOTIFICATIONS_RENDERED";
                        case Elf64_Ehdr.e_ehsize /* 52 */:
                            return "NOTIFICATIONS_NOTIFICATIONS_RESPONSE_RECEIVED";
                        case 4757:
                            return "NOTIFICATIONS_NOTIFICATION_DEBUG";
                        case 5799:
                            return "NOTIFICATIONS_PUSH_LAND_TO_FEED_NT_VIEW_RENDER";
                        case 6716:
                            return "NOTIFICATIONS_PUSH_LAND_TO_FEED";
                        case 7004:
                            return "NOTIFICATIONS_NOTIFICATIONS_GROUP_MALL_NAV_KEYPRESS_ANDROID";
                        case 8562:
                            return "NOTIFICATIONS_PUSH_THIN_FOOTER_PERFORMANCE_LOGGER";
                        case 8907:
                            return "NOTIFICATIONS_THIN_CLIENT_PERF";
                        case 10171:
                            return "NOTIFICATIONS_APP_WIDGET_LOAD";
                        case 11439:
                            return "NOTIFICATIONS_NOTIFICATIONS_TAB_RENDERED";
                        case 12311:
                            return "NOTIFICATIONS_MINI_FEED_TTRC";
                        case 14667:
                            return "NOTIFICATIONS_TIME_TO_GET_INTENT_TARGET";
                        case 15223:
                            return "NOTIFICATIONS_PUSH_NOTIF_RENDER";
                        default:
                            switch (moduleInternalMarkerId) {
                                case 18:
                                    return "NOTIFICATIONS_OPEN_NOTIFICATION_TAB_TTI";
                                case 19:
                                    return "NOTIFICATIONS_NOTIFICATION_SYNC_ERROR";
                                case 20:
                                    return "NOTIFICATIONS_PERMALINK_REDIRECT_FALLBACK_URL";
                                case MotionEventCompat.AXIS_WHEEL /* 21 */:
                                    return "NOTIFICATIONS_NOTIFICATION_HANDLER";
                                case MotionEventCompat.AXIS_GAS /* 22 */:
                                    return "NOTIFICATIONS_MQTT_WAKE_UP";
                                case MotionEventCompat.AXIS_BRAKE /* 23 */:
                                    return "NOTIFICATIONS_NOTIFICATIONS_PTR_TTI";
                                case 24:
                                    return "NOTIFICATIONS_NOTIFICATIONS_TAIL_LOAD_TTI";
                                case 25:
                                    return "NOTIFICATIONS_NOTIFICATION_HEAD_LOAD";
                                case 26:
                                    return "NOTIFICATIONS_PERMALINK_NOTIFICATION_HEAD_LOAD";
                                case MotionEventCompat.AXIS_RELATIVE_X /* 27 */:
                                    return "NOTIFICATIONS_PERMALINK_IN_APP_NOTIFICATION_HEAD_LOAD";
                                default:
                                    switch (moduleInternalMarkerId) {
                                        case 32:
                                            return "NOTIFICATIONS_PREINIT_NOTIFICATIONS_TAB";
                                        case 33:
                                            return "NOTIFICATIONS_TIME_TILL_BADGE";
                                        case MotionEventCompat.AXIS_GENERIC_3 /* 34 */:
                                            return "NOTIFICATIONS_NOTIFICATIONS_TAB_TTRC";
                                        default:
                                            switch (moduleInternalMarkerId) {
                                                case 64:
                                                    return "NOTIFICATIONS_TIME_TILL_TRACE";
                                                case RFC3986Utils.ASCII_UPPERCASE_A /* 65 */:
                                                    return "NOTIFICATIONS_NOTIFICATIONS_REALTIME_EVENT_RECEIVED";
                                                case 66:
                                                    return "NOTIFICATIONS_FBLITE_PUSH_NTA";
                                                case 67:
                                                    return "NOTIFICATIONS_NOTIFICATION_TAPPED";
                                                case 68:
                                                    return "NOTIFICATIONS_NOTIFICATION_TAPPED_ANDROID";
                                                default:
                                                    return "UNDEFINED_QPL_EVENT";
                                            }
                                    }
                            }
                    }
            }
        }
        return "NOTIFICATIONS_TIME_TILL_TRAY";
    }
}
