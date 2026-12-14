package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Permanet {
    public static final short MODULE_ID = 606;
    public static final int ONBOARDING_COMPLETE = 39720490;
    public static final int SPD_ONBOARDING_COMPLETE = 39722231;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5674) {
            return "PERMANET_ONBOARDING_COMPLETE";
        }
        if (moduleInternalMarkerId == 7415) {
            return "PERMANET_SPD_ONBOARDING_COMPLETE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
