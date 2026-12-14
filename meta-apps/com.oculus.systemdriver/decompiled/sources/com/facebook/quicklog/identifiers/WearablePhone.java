package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearablePhone {
    public static final int APP_START = 191826284;
    public static final short MODULE_ID = 2927;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2412) {
            return "WEARABLE_PHONE_APP_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
