package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableFuel {
    public static final int APP_START = 502597707;
    public static final short MODULE_ID = 7669;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2123) {
            return "WEARABLE_FUEL_APP_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
