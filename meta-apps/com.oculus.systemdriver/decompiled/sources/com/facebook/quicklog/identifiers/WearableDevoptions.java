package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableDevoptions {
    public static final int COLD_START = 1054487111;
    public static final short MODULE_ID = 16090;
    public static final int SIMILE_QPL_TEST = 1054481144;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6904) {
            return "WEARABLE_DEVOPTIONS_SIMILE_QPL_TEST";
        }
        if (moduleInternalMarkerId == 12871) {
            return "WEARABLE_DEVOPTIONS_COLD_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
