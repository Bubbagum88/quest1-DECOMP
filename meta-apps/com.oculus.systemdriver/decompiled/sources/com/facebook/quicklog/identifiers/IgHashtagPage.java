package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgHashtagPage {
    public static final int IG_HASHTAG_FEED_PTR_LOAD = 20643842;
    public static final int IG_HASHTAG_FEED_TAB_LOAD = 20643841;
    public static final int IG_HASHTAG_FEED_TAIL_LOAD = 20643843;
    public static final int IG_HASHTAG_HEADER_LOAD = 20643846;
    public static final short MODULE_ID = 315;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_HASHTAG_PAGE_IG_HASHTAG_FEED_TAB_LOAD";
        }
        if (moduleInternalMarkerId == 2) {
            return "IG_HASHTAG_PAGE_IG_HASHTAG_FEED_PTR_LOAD";
        }
        if (moduleInternalMarkerId == 3) {
            return "IG_HASHTAG_PAGE_IG_HASHTAG_FEED_TAIL_LOAD";
        }
        if (moduleInternalMarkerId == 6) {
            return "IG_HASHTAG_PAGE_IG_HASHTAG_HEADER_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
