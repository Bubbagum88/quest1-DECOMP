package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WorldTracker {
    public static final short MODULE_ID = 247;
    public static final int WORLD_TRACKER_START_TRACKING = 16187395;
    public static final int WORLD_TRACKER_UPDATE_FRAME = 16187394;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "WORLD_TRACKER_WORLD_TRACKER_UPDATE_FRAME";
        }
        if (moduleInternalMarkerId == 3) {
            return "WORLD_TRACKER_WORLD_TRACKER_START_TRACKING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
