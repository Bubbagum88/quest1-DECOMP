package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableUpdater {
    public static final int COLD_START = 598807423;
    public static final short MODULE_ID = 9137;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4991) {
            return "WEARABLE_UPDATER_COLD_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
