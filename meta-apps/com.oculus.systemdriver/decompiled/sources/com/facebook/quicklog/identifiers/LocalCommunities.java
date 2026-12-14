package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LocalCommunities {
    public static final int LOCO_HOME_TTRC = 56492033;
    public static final int LOCO_ONBOARDING_NEIGHBORHOOD_TTRC = 56492034;
    public static final short MODULE_ID = 862;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "LOCAL_COMMUNITIES_LOCO_HOME_TTRC";
        }
        if (moduleInternalMarkerId == 2) {
            return "LOCAL_COMMUNITIES_LOCO_ONBOARDING_NEIGHBORHOOD_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
