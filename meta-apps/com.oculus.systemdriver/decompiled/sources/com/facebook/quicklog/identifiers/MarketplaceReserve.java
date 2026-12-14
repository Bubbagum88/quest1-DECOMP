package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MarketplaceReserve {
    public static final int BUYER_RESERVE = 430374913;
    public static final int BUYER_RESERVE_SIMPLIFIED = 430390878;
    public static final short MODULE_ID = 6567;
    public static final int RESERVATION_LIFECYCLE = 430378067;
    public static final int SELLER_COMPOSER = 430391177;
    public static final int SELLER_COMPOSER_SIMPLIFIED = 430386496;
    public static final int SELLER_ONBOARDING = 430383451;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MARKETPLACE_RESERVE_BUYER_RESERVE";
        }
        if (moduleInternalMarkerId == 3155) {
            return "MARKETPLACE_RESERVE_RESERVATION_LIFECYCLE";
        }
        if (moduleInternalMarkerId == 8539) {
            return "MARKETPLACE_RESERVE_SELLER_ONBOARDING";
        }
        if (moduleInternalMarkerId == 11584) {
            return "MARKETPLACE_RESERVE_SELLER_COMPOSER_SIMPLIFIED";
        }
        if (moduleInternalMarkerId == 15966) {
            return "MARKETPLACE_RESERVE_BUYER_RESERVE_SIMPLIFIED";
        }
        if (moduleInternalMarkerId == 16265) {
            return "MARKETPLACE_RESERVE_SELLER_COMPOSER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
