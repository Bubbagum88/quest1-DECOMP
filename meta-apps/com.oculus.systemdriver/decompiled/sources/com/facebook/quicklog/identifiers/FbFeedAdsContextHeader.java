package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbFeedAdsContextHeader {
    public static final int ADS_RATINGS_AND_REVIEWS_USER_FLOW = 173946363;
    public static final short MODULE_ID = 2654;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 13819) {
            return "FB_FEED_ADS_CONTEXT_HEADER_ADS_RATINGS_AND_REVIEWS_USER_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
