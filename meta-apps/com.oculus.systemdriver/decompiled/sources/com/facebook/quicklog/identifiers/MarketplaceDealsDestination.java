package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MarketplaceDealsDestination {
    public static final short MODULE_ID = 11426;
    public static final int TTRC_ANDROID = 748814337;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MARKETPLACE_DEALS_DESTINATION_TTRC_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
