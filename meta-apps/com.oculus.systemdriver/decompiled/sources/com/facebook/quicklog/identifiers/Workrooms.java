package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Workrooms {
    public static final int LOBBY_TO_MEETING_TRANSITION = 348663337;
    public static final short MODULE_ID = 5320;
    public static final int RTC_TEST_EVENT = 348662453;
    public static final int WORKROOMS_APPLICATION_INITIALIZATION = 348664588;
    public static final int WORKROOMS_AVATAR_LOAD = 348658487;
    public static final int WORKROOMS_REMOTE_DESKTOP_ADD_VIRTUAL_MONITOR = 348656049;
    public static final int WORKROOMS_REMOTE_DESKTOP_CONNECTION = 348654989;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3469) {
            return "WORKROOMS_WORKROOMS_REMOTE_DESKTOP_CONNECTION";
        }
        if (moduleInternalMarkerId == 4529) {
            return "WORKROOMS_WORKROOMS_REMOTE_DESKTOP_ADD_VIRTUAL_MONITOR";
        }
        if (moduleInternalMarkerId == 6967) {
            return "WORKROOMS_WORKROOMS_AVATAR_LOAD";
        }
        if (moduleInternalMarkerId == 10933) {
            return "WORKROOMS_RTC_TEST_EVENT";
        }
        if (moduleInternalMarkerId == 11817) {
            return "WORKROOMS_LOBBY_TO_MEETING_TRANSITION";
        }
        if (moduleInternalMarkerId == 13068) {
            return "WORKROOMS_WORKROOMS_APPLICATION_INITIALIZATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
