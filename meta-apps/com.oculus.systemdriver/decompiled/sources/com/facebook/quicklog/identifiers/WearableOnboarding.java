package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableOnboarding {
    public static final short MODULE_ID = 3796;
    public static final int OOBE_FLOW = 248787017;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 12361) {
            return "WEARABLE_ONBOARDING_OOBE_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
