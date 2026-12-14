package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;

/* loaded from: classes.dex */
public class UnifiedInbox {
    public static final int BIZ_AUTOMATION_EDITOR_TTRC = 36250371;
    public static final int COMMS_CONFIG_FETCH = 36241425;
    public static final int FACEBOOK_COMMENTS_TAB_TTRC = 36241431;
    public static final int INBOX_TAB_TTRC = 36241428;
    public static final int INSTAGRAM_COMMENTS_TAB_TTRC = 36241432;
    public static final int INSTAGRAM_DIRECT_IRIS_MESSAGE = 36249709;
    public static final int INSTAGRAM_DIRECT_MESSAGE_LIST_FULL_FETCH = 36241410;
    public static final int INSTAGRAM_DIRECT_TAB_TTRC = 36241433;
    public static final int INSTAGRAM_DIRECT_THREAD_LIST_FULL_FETCH = 36241409;
    public static final int INSTAGRAM_MESSAGE_LIST_LOAD = 36257168;
    public static final int INSTAGRAM_POST_FULL_FETCH = 36246307;
    public static final int INSTAGRAM_THREAD_LIST_LOAD = 36247392;
    public static final int MESSAGE_LIST_TTRC = 36250507;
    public static final int MESSENGER_MESSAGE_LIST_FULL_FETCH = 36241412;
    public static final int MESSENGER_MESSAGE_LIST_LOAD = 36248717;
    public static final int MESSENGER_TAB_TTRC = 36241430;
    public static final int MESSENGER_THREAD_LIST_FULL_FETCH = 36241411;
    public static final int MESSENGER_THREAD_LIST_LOAD = 36251165;
    public static final short MODULE_ID = 553;
    public static final int THREAD_LIST_TTRC = 36244217;
    public static final int UNIFIED_COMMENTS_TAB_TTRC = 36241434;
    public static final int UNIFIED_SEND_MESSAGE = 36256713;
    public static final int UNIFIED_THREADS_TAB_TTRC = 36241429;
    public static final int UNIFIED_THREAD_LIST = 36247808;
    public static final int UNIFIED_THREAD_LIST_FULL_FETCH = 36241426;
    public static final int WEC_MESSAGE_LIST_FULL_FETCH = 36244029;
    public static final int WEC_THREAD_LIST_FULL_FETCH = 36242432;
    public static final int WHATSAPP_MESSAGE_LIST_LOAD = 36250839;
    public static final int WHATSAPP_THREAD_LIST_LOAD = 36247055;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "UNIFIED_INBOX_INSTAGRAM_DIRECT_THREAD_LIST_FULL_FETCH";
        }
        if (moduleInternalMarkerId == 2) {
            return "UNIFIED_INBOX_INSTAGRAM_DIRECT_MESSAGE_LIST_FULL_FETCH";
        }
        if (moduleInternalMarkerId == 3) {
            return "UNIFIED_INBOX_MESSENGER_THREAD_LIST_FULL_FETCH";
        }
        if (moduleInternalMarkerId == 4) {
            return "UNIFIED_INBOX_MESSENGER_MESSAGE_LIST_FULL_FETCH";
        }
        if (moduleInternalMarkerId == 17) {
            return "UNIFIED_INBOX_COMMS_CONFIG_FETCH";
        }
        if (moduleInternalMarkerId == 18) {
            return "UNIFIED_INBOX_UNIFIED_THREAD_LIST_FULL_FETCH";
        }
        switch (moduleInternalMarkerId) {
            case 20:
                return "UNIFIED_INBOX_INBOX_TAB_TTRC";
            case MotionEventCompat.AXIS_WHEEL /* 21 */:
                return "UNIFIED_INBOX_UNIFIED_THREADS_TAB_TTRC";
            case MotionEventCompat.AXIS_GAS /* 22 */:
                return "UNIFIED_INBOX_MESSENGER_TAB_TTRC";
            case MotionEventCompat.AXIS_BRAKE /* 23 */:
                return "UNIFIED_INBOX_FACEBOOK_COMMENTS_TAB_TTRC";
            case 24:
                return "UNIFIED_INBOX_INSTAGRAM_COMMENTS_TAB_TTRC";
            case 25:
                return "UNIFIED_INBOX_INSTAGRAM_DIRECT_TAB_TTRC";
            case 26:
                return "UNIFIED_INBOX_UNIFIED_COMMENTS_TAB_TTRC";
            default:
                switch (moduleInternalMarkerId) {
                    case 1024:
                        return "UNIFIED_INBOX_WEC_THREAD_LIST_FULL_FETCH";
                    case 2621:
                        return "UNIFIED_INBOX_WEC_MESSAGE_LIST_FULL_FETCH";
                    case 2809:
                        return "UNIFIED_INBOX_THREAD_LIST_TTRC";
                    case 4899:
                        return "UNIFIED_INBOX_INSTAGRAM_POST_FULL_FETCH";
                    case 5647:
                        return "UNIFIED_INBOX_WHATSAPP_THREAD_LIST_LOAD";
                    case 5984:
                        return "UNIFIED_INBOX_INSTAGRAM_THREAD_LIST_LOAD";
                    case 6400:
                        return "UNIFIED_INBOX_UNIFIED_THREAD_LIST";
                    case 7309:
                        return "UNIFIED_INBOX_MESSENGER_MESSAGE_LIST_LOAD";
                    case 8301:
                        return "UNIFIED_INBOX_INSTAGRAM_DIRECT_IRIS_MESSAGE";
                    case 8963:
                        return "UNIFIED_INBOX_BIZ_AUTOMATION_EDITOR_TTRC";
                    case 9099:
                        return "UNIFIED_INBOX_MESSAGE_LIST_TTRC";
                    case 9431:
                        return "UNIFIED_INBOX_WHATSAPP_MESSAGE_LIST_LOAD";
                    case 9757:
                        return "UNIFIED_INBOX_MESSENGER_THREAD_LIST_LOAD";
                    case 15305:
                        return "UNIFIED_INBOX_UNIFIED_SEND_MESSAGE";
                    case 15760:
                        return "UNIFIED_INBOX_INSTAGRAM_MESSAGE_LIST_LOAD";
                    default:
                        return "UNDEFINED_QPL_EVENT";
                }
        }
    }
}
