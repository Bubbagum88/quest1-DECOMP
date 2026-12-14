package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableAnalytics {
    public static final int EVENT_PERSIST_PIPELINE = 230176262;
    public static final short MODULE_ID = 3512;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 13830) {
            return "WEARABLE_ANALYTICS_EVENT_PERSIST_PIPELINE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
