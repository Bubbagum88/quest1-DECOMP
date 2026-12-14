package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableSleep {
    public static final int APP_START = 669391615;
    public static final short MODULE_ID = 10214;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6911) {
            return "WEARABLE_SLEEP_APP_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
