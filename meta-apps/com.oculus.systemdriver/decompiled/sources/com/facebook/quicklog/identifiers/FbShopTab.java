package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbShopTab {
    public static final int FEED_PAGINATION_TTI = 1012736050;
    public static final int HOME_FEED_TTRC = 1012729892;
    public static final short MODULE_ID = 15453;
    public static final int SHOPPING_PREFERENCES_LANDING_TTRC = 1012729365;
    public static final int SHOP_TAB_MAKE_A_PURCHASE_FLOW = 1012742319;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1557) {
            return "FB_SHOP_TAB_SHOPPING_PREFERENCES_LANDING_TTRC";
        }
        if (moduleInternalMarkerId == 2084) {
            return "FB_SHOP_TAB_HOME_FEED_TTRC";
        }
        if (moduleInternalMarkerId == 8242) {
            return "FB_SHOP_TAB_FEED_PAGINATION_TTI";
        }
        if (moduleInternalMarkerId == 14511) {
            return "FB_SHOP_TAB_SHOP_TAB_MAKE_A_PURCHASE_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
