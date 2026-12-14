package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Rooms {
    public static final int FB4A_RTC_RTC_ACTIVITY_CALL = 57810661;
    public static final int FB4A_RTC_RTC_CALL_END = 57818876;
    public static final int FB4A_RTC_RTC_CALL_START = 57810281;
    public static final int FB_ROOM_BOOKMARK_TTRC = 57815580;
    public static final int FB_TOFU_CREATE_ROOM = 57802753;
    public static final short MODULE_ID = 882;
    public static final int ROOMS_JOINER_LOBBY = 57808257;
    public static final int ROOMS_SELF_LOBBY = 57806751;
    public static final int ROOMS_TRAY_START_UP = 57818457;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ROOMS_FB_TOFU_CREATE_ROOM";
        }
        if (moduleInternalMarkerId == 3999) {
            return "ROOMS_ROOMS_SELF_LOBBY";
        }
        if (moduleInternalMarkerId == 5505) {
            return "ROOMS_ROOMS_JOINER_LOBBY";
        }
        if (moduleInternalMarkerId == 7529) {
            return "ROOMS_FB4A_RTC_RTC_CALL_START";
        }
        if (moduleInternalMarkerId == 7909) {
            return "ROOMS_FB4A_RTC_RTC_ACTIVITY_CALL";
        }
        if (moduleInternalMarkerId == 12828) {
            return "ROOMS_FB_ROOM_BOOKMARK_TTRC";
        }
        if (moduleInternalMarkerId == 15705) {
            return "ROOMS_ROOMS_TRAY_START_UP";
        }
        if (moduleInternalMarkerId == 16124) {
            return "ROOMS_FB4A_RTC_RTC_CALL_END";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
