package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Storefront {
    public static final int ALL_PRODUCTS_GRID_SEE_ALL = 860697552;
    public static final int ALL_PRODUCTS_GRID_SEE_ALL_PRODUCTS_BUTTON = 860695518;
    public static final int ALL_PRODUCTS_MENU_ITEM = 860690495;
    public static final int FB_PROFILE_PLUS_SHOP_TAB_VIEW_ALL_PRODUCTS = 860697118;
    public static final short MODULE_ID = 13133;
    public static final int PDP_CONTINUE_SHOPPING = 860700297;
    public static final int PDP_NAVBAR = 860698894;
    public static final int PDP_SHOP_DETAILS = 860689814;
    public static final int PDP_SHOP_INFO = 860686154;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1866) {
            return "STOREFRONT_PDP_SHOP_INFO";
        }
        if (moduleInternalMarkerId == 5526) {
            return "STOREFRONT_PDP_SHOP_DETAILS";
        }
        if (moduleInternalMarkerId == 6207) {
            return "STOREFRONT_ALL_PRODUCTS_MENU_ITEM";
        }
        if (moduleInternalMarkerId == 11230) {
            return "STOREFRONT_ALL_PRODUCTS_GRID_SEE_ALL_PRODUCTS_BUTTON";
        }
        if (moduleInternalMarkerId == 12830) {
            return "STOREFRONT_FB_PROFILE_PLUS_SHOP_TAB_VIEW_ALL_PRODUCTS";
        }
        if (moduleInternalMarkerId == 13264) {
            return "STOREFRONT_ALL_PRODUCTS_GRID_SEE_ALL";
        }
        if (moduleInternalMarkerId == 14606) {
            return "STOREFRONT_PDP_NAVBAR";
        }
        if (moduleInternalMarkerId == 16009) {
            return "STOREFRONT_PDP_CONTINUE_SHOPPING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
