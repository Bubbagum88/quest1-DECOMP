package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ShopsWishlist {
    public static final short MODULE_ID = 11598;
    public static final int SAVE_ASYNC_CONTROLLER = 760097750;
    public static final int SCREEN_TTRC = 760101916;
    public static final int UNSAVE_FROM_WISHLIST = 760101285;
    public static final int WISHLIST_PRODUCTS_QUERY_NO_PARAM = 760100268;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 11222) {
            return "SHOPS_WISHLIST_SAVE_ASYNC_CONTROLLER";
        }
        if (moduleInternalMarkerId == 13740) {
            return "SHOPS_WISHLIST_WISHLIST_PRODUCTS_QUERY_NO_PARAM";
        }
        if (moduleInternalMarkerId == 14757) {
            return "SHOPS_WISHLIST_UNSAVE_FROM_WISHLIST";
        }
        if (moduleInternalMarkerId == 15388) {
            return "SHOPS_WISHLIST_SCREEN_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
