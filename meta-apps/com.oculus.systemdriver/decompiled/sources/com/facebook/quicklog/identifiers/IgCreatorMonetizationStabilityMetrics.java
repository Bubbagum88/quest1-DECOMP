package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgCreatorMonetizationStabilityMetrics {
    public static final short MODULE_ID = 7106;
    public static final int ONBOARDING_STEP = 465701909;
    public static final int ONBOARDING_STEP_FUNNEL = 465708571;
    public static final int ONBOARDING_STEP_FUNNEL_HIGH_LEVEL = 465706889;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3093) {
            return "IG_CREATOR_MONETIZATION_STABILITY_METRICS_ONBOARDING_STEP";
        }
        if (moduleInternalMarkerId == 8073) {
            return "IG_CREATOR_MONETIZATION_STABILITY_METRICS_ONBOARDING_STEP_FUNNEL_HIGH_LEVEL";
        }
        if (moduleInternalMarkerId == 9755) {
            return "IG_CREATOR_MONETIZATION_STABILITY_METRICS_ONBOARDING_STEP_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
