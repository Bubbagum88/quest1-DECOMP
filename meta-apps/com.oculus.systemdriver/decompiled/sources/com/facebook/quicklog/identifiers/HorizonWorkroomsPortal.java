package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class HorizonWorkroomsPortal {
    public static final int JOIN_AND_LEAVE_ROOM = 1012939020;
    public static final short MODULE_ID = 15456;
    public static final int QUICK_JOIN = 1012925993;
    public static final int RAISE_HANDS = 1012930371;
    public static final int REACTIONS = 1012939299;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1577) {
            return "HORIZON_WORKROOMS_PORTAL_QUICK_JOIN";
        }
        if (moduleInternalMarkerId == 5955) {
            return "HORIZON_WORKROOMS_PORTAL_RAISE_HANDS";
        }
        if (moduleInternalMarkerId == 14604) {
            return "HORIZON_WORKROOMS_PORTAL_JOIN_AND_LEAVE_ROOM";
        }
        if (moduleInternalMarkerId == 14883) {
            return "HORIZON_WORKROOMS_PORTAL_REACTIONS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
