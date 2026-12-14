package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MarketplaceReserveTest {
    public static final int BUYER_RESERVATION_TEST = 634592018;
    public static final short MODULE_ID = 9683;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6930) {
            return "MARKETPLACE_RESERVE_TEST_BUYER_RESERVATION_TEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
