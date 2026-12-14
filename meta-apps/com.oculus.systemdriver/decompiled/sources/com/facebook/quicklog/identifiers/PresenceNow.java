package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PresenceNow {
    public static final short MODULE_ID = 85;
    public static final int NOW_PERF_STATUS_LIST_LOADED_FRESH = 5570561;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PRESENCE_NOW_NOW_PERF_STATUS_LIST_LOADED_FRESH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
