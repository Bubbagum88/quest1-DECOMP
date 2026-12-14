package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MarketplaceFunnel {
    public static final int BUSINESS_LIGHTWEIGHT_ONBOARDING = 886124415;
    public static final int BUSINESS_LISTING_MIGRATION = 886117386;
    public static final int BUSINESS_ONBOARDING = 886114753;
    public static final int BUSINESS_SETUP = 886116533;
    public static final int BYOG_ONBOARDING = 886124168;
    public static final int COMPOSER_QPL_FUNNEL = 886127310;
    public static final short MODULE_ID = 13521;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2497) {
            return "MARKETPLACE_FUNNEL_BUSINESS_ONBOARDING";
        }
        if (moduleInternalMarkerId == 4277) {
            return "Businesses on Marketplace Page Setup";
        }
        if (moduleInternalMarkerId == 5130) {
            return "MARKETPLACE_FUNNEL_BUSINESS_LISTING_MIGRATION";
        }
        if (moduleInternalMarkerId == 11912) {
            return "MARKETPLACE_FUNNEL_BYOG_ONBOARDING";
        }
        if (moduleInternalMarkerId == 12159) {
            return "MARKETPLACE_FUNNEL_BUSINESS_LIGHTWEIGHT_ONBOARDING";
        }
        if (moduleInternalMarkerId == 15054) {
            return "MARKETPLACE_FUNNEL_COMPOSER_QPL_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
