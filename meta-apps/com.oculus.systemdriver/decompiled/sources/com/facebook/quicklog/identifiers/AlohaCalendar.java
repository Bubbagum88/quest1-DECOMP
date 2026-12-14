package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaCalendar {
    public static final int JOIN_MEETING_CALENDAR = 990979172;
    public static final int LOAD_CALENDAR = 990975376;
    public static final int LOAD_REMINDER = 990981693;
    public static final short MODULE_ID = 15121;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5520) {
            return "ALOHA_CALENDAR_LOAD_CALENDAR";
        }
        if (moduleInternalMarkerId == 9316) {
            return "ALOHA_CALENDAR_JOIN_MEETING_CALENDAR";
        }
        if (moduleInternalMarkerId == 11837) {
            return "ALOHA_CALENDAR_LOAD_REMINDER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
