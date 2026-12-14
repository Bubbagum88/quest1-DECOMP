package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PortalGrowth {
    public static final short MODULE_ID = 5126;
    public static final int PORTAL_HUB_TTRC = 335941383;
    public static final int PORTAL_REFERRAL_NATIVE_INTERSTITIAL = 335953813;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3847) {
            return "PORTAL_GROWTH_PORTAL_HUB_TTRC";
        }
        if (moduleInternalMarkerId == 16277) {
            return "PORTAL_GROWTH_PORTAL_REFERRAL_NATIVE_INTERSTITIAL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
