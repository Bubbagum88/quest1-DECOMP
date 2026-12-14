package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableLocation {
    public static final short MODULE_ID = 8825;
    public static final int PERIODIC_WORK = 578363104;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7904) {
            return "WEARABLE_LOCATION_PERIODIC_WORK";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
