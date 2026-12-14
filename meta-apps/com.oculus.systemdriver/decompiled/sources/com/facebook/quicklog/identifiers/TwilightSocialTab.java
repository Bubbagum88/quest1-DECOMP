package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class TwilightSocialTab {
    public static final short MODULE_ID = 830;
    public static final int SOCIAL_COLD_START_TTI = 54394881;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "TWILIGHT_SOCIAL_TAB_SOCIAL_COLD_START_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
