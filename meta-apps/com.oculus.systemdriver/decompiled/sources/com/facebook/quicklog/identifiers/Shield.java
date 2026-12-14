package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Shield {
    public static final short MODULE_ID = 12411;
    public static final int START_ONBOARDING = 813383087;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 15791) {
            return "SHIELD_START_ONBOARDING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
