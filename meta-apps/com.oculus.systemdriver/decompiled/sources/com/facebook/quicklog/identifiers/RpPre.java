package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RpPre {
    public static final int CALLS_TAB_TTRC = 746600319;
    public static final int CALLS_TAB_USER_FLOW = 746593384;
    public static final int CALL_NOTIFICATION_TTRC = 746591017;
    public static final int CREATE_ROOM_TTRC = 746598826;
    public static final int CREATE_ROOM_USER_FLOW = 746587764;
    public static final short MODULE_ID = 11392;
    public static final int START_CALL_VR_TTRC = 746591255;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1652) {
            return "RP_PRE_CREATE_ROOM_USER_FLOW";
        }
        if (moduleInternalMarkerId == 4905) {
            return "RP_PRE_CALL_NOTIFICATION_TTRC";
        }
        if (moduleInternalMarkerId == 5143) {
            return "RP_PRE_START_CALL_VR_TTRC";
        }
        if (moduleInternalMarkerId == 7272) {
            return "RP_PRE_CALLS_TAB_USER_FLOW";
        }
        if (moduleInternalMarkerId == 12714) {
            return "RP_PRE_CREATE_ROOM_TTRC";
        }
        if (moduleInternalMarkerId == 14207) {
            return "RP_PRE_CALLS_TAB_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
