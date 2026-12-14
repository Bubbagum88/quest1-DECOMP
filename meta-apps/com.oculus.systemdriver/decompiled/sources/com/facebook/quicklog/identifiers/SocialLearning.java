package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class SocialLearning {
    public static final short MODULE_ID = 693;
    public static final int UNITS_LIST_TTRC = 45416449;
    public static final int UNIT_DETAILS_TTRC = 45416450;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "SOCIAL_LEARNING_UNITS_LIST_TTRC";
        }
        if (moduleInternalMarkerId == 2) {
            return "SOCIAL_LEARNING_UNIT_DETAILS_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
