package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteFreshness {
    public static final int FBLITE_UNITY_FRESHNESS_SUBSCRIBERS = 718864385;
    public static final int FBLITE_UNITY_SCREEN_REQUEST_TRANSACTIONS = 718872422;
    public static final short MODULE_ID = 10969;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FBLITE_FRESHNESS_FBLITE_UNITY_FRESHNESS_SUBSCRIBERS";
        }
        if (moduleInternalMarkerId == 8038) {
            return "FBLITE_FRESHNESS_FBLITE_UNITY_SCREEN_REQUEST_TRANSACTIONS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
