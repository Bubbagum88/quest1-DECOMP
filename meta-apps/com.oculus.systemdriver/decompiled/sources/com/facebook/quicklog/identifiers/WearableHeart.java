package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableHeart {
    public static final int APP_START = 785462124;
    public static final short MODULE_ID = 11985;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 13164) {
            return "WEARABLE_HEART_APP_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
