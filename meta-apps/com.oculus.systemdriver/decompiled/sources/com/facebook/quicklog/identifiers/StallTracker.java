package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class StallTracker {
    public static final short MODULE_ID = 268;
    public static final int STALL_TRACKER_SESSION = 17563649;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "STALL_TRACKER_STALL_TRACKER_SESSION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
