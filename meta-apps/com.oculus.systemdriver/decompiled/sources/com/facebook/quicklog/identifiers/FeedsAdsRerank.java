package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FeedsAdsRerank {
    public static final short MODULE_ID = 415;
    public static final int ORGANIC_STORY_RERANK = 27197441;
    public static final int SPONSORED_STORY_RERANK = 27197442;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FEEDS_ADS_RERANK_ORGANIC_STORY_RERANK";
        }
        if (moduleInternalMarkerId == 2) {
            return "FEEDS_ADS_RERANK_SPONSORED_STORY_RERANK";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
