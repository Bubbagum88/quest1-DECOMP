package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PowerData {
    public static final int CURRENT = 4521985;
    public static final int HOURS_OF_USE = 4521986;
    public static final short MODULE_ID = 69;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "POWER_DATA_CURRENT";
        }
        if (moduleInternalMarkerId == 2) {
            return "POWER_DATA_HOURS_OF_USE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
