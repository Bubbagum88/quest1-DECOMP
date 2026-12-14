package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbShopTabSerp {
    public static final short MODULE_ID = 12930;
    public static final int SEARCH_NULLSTATE_TTRC = 847393874;
    public static final int SERP_FEED_TTRC = 847391246;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 10766) {
            return "FB_SHOP_TAB_SERP_SERP_FEED_TTRC";
        }
        if (moduleInternalMarkerId == 13394) {
            return "FB_SHOP_TAB_SERP_SEARCH_NULLSTATE_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
