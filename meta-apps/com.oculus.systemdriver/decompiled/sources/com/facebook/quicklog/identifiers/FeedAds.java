package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FeedAds {
    public static final int DB_TRIM_SMART_PRUNING = 834734806;
    public static final int FIRST_AD_VENDING = 834742457;
    public static final short MODULE_ID = 12737;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2774) {
            return "FEED_ADS_DB_TRIM_SMART_PRUNING";
        }
        if (moduleInternalMarkerId == 10425) {
            return "FEED_ADS_FIRST_AD_VENDING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
