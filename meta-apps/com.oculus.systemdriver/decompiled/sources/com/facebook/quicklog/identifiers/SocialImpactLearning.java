package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class SocialImpactLearning {
    public static final short MODULE_ID = 5983;
    public static final int SOCIAL_IMPACT_LEARNING_SURFACE_TTRC_NT = 392108973;
    public static final int SOCIAL_LEARNING_PAGE_TAB_INITIAL_LOAD_NT = 392107390;
    public static final int UNITS_LIST_TTRC = 392108428;
    public static final int UNIT_DETAILS_TTRC = 392116134;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5502) {
            return "SOCIAL_IMPACT_LEARNING_SOCIAL_LEARNING_PAGE_TAB_INITIAL_LOAD_NT";
        }
        if (moduleInternalMarkerId == 6540) {
            return "SOCIAL_IMPACT_LEARNING_UNITS_LIST_TTRC";
        }
        if (moduleInternalMarkerId == 7085) {
            return "SOCIAL_IMPACT_LEARNING_SOCIAL_IMPACT_LEARNING_SURFACE_TTRC_NT";
        }
        if (moduleInternalMarkerId == 14246) {
            return "SOCIAL_IMPACT_LEARNING_UNIT_DETAILS_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
