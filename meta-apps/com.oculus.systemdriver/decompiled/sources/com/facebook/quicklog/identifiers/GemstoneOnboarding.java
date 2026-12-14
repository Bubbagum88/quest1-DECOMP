package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GemstoneOnboarding {
    public static final int GEMSTONE_ONBOARDING_TTRC_ANDROID = 41877506;
    public static final int GEMSTONE_ONBOARDING_TTRC_IOS = 41877505;
    public static final short MODULE_ID = 639;
    public static final int ONBOARDING_WELCOME_TTRC_FB4A_IOS = 41877507;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "GEMSTONE_ONBOARDING_GEMSTONE_ONBOARDING_TTRC_IOS";
        }
        if (moduleInternalMarkerId == 2) {
            return "GEMSTONE_ONBOARDING_GEMSTONE_ONBOARDING_TTRC_ANDROID";
        }
        if (moduleInternalMarkerId == 3) {
            return "Dating onboarding TTRC marker";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
