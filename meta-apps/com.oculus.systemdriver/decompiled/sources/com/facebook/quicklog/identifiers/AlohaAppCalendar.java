package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaAppCalendar {
    public static final int DAY_CHANGE = 369048495;
    public static final int JOIN_MEETING_CALENDAR = 369047371;
    public static final short MODULE_ID = 5631;
    public static final int OWNER_CHANGE = 369034919;
    public static final int P0UJ_SEE_DAY_VIEW = 369042549;
    public static final int PERF_APP_COLD_START = 369045488;
    public static final int PERF_APP_HOT_START = 369045918;
    public static final int PERF_APP_WARM_START = 369039848;
    public static final int REMINDER_ALARM = 369044479;
    public static final int REMINDER_CARD = 369041570;
    public static final int SEE_DAY_VIEW = 369038394;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1703) {
            return "ALOHA_APP_CALENDAR_OWNER_CHANGE";
        }
        if (moduleInternalMarkerId == 5178) {
            return "ALOHA_APP_CALENDAR_SEE_DAY_VIEW";
        }
        if (moduleInternalMarkerId == 6632) {
            return "ALOHA_APP_CALENDAR_PERF_APP_WARM_START";
        }
        if (moduleInternalMarkerId == 8354) {
            return "ALOHA_APP_CALENDAR_REMINDER_CARD";
        }
        if (moduleInternalMarkerId == 9333) {
            return "ALOHA_APP_CALENDAR_P0UJ_SEE_DAY_VIEW";
        }
        if (moduleInternalMarkerId == 11263) {
            return "ALOHA_APP_CALENDAR_REMINDER_ALARM";
        }
        if (moduleInternalMarkerId == 12272) {
            return "ALOHA_APP_CALENDAR_PERF_APP_COLD_START";
        }
        if (moduleInternalMarkerId == 12702) {
            return "ALOHA_APP_CALENDAR_PERF_APP_HOT_START";
        }
        if (moduleInternalMarkerId == 14155) {
            return "ALOHA_APP_CALENDAR_JOIN_MEETING_CALENDAR";
        }
        if (moduleInternalMarkerId == 15279) {
            return "ALOHA_APP_CALENDAR_DAY_CHANGE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
