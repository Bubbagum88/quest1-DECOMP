package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RpWaitingRoom {
    public static final int INSTRUCTOR_TOGGLE_JOIN_PERMISSION_VALUE = 177027422;
    public static final int INSTRUCTOR_VIEW_ADMIT_ALL_CLICK = 177020527;
    public static final int INSTRUCTOR_VIEW_FOOTER_CLICK = 177020915;
    public static final int JOIN_PERMISSION_STATUS_NOTIFICATION_SHOWN = 177026440;
    public static final int JOIN_REQUESTS_PARTICIPANT_DIALOG = 177026101;
    public static final short MODULE_ID = 2701;
    public static final int OPEN_SETTING_NOTIFICATION_SHOWN = 177015210;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2474) {
            return "RP_WAITING_ROOM_OPEN_SETTING_NOTIFICATION_SHOWN";
        }
        if (moduleInternalMarkerId == 7791) {
            return "RP_WAITING_ROOM_INSTRUCTOR_VIEW_ADMIT_ALL_CLICK";
        }
        if (moduleInternalMarkerId == 8179) {
            return "RP_WAITING_ROOM_INSTRUCTOR_VIEW_FOOTER_CLICK";
        }
        if (moduleInternalMarkerId == 13365) {
            return "RP_WAITING_ROOM_JOIN_REQUESTS_PARTICIPANT_DIALOG";
        }
        if (moduleInternalMarkerId == 13704) {
            return "RP_WAITING_ROOM_JOIN_PERMISSION_STATUS_NOTIFICATION_SHOWN";
        }
        if (moduleInternalMarkerId == 14686) {
            return "RP_WAITING_ROOM_INSTRUCTOR_TOGGLE_JOIN_PERMISSION_VALUE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
