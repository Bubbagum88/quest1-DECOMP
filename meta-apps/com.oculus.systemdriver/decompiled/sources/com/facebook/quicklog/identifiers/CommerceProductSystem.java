package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CommerceProductSystem {
    public static final short MODULE_ID = 6692;
    public static final int NAVIGATION_MENU_GEN = 438581984;
    public static final int PRODUCT_TILE_GEN = 438571702;
    public static final int PRODUCT_TILE_RENDERED = 438575966;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4790) {
            return "COMMERCE_PRODUCT_SYSTEM_PRODUCT_TILE_GEN";
        }
        if (moduleInternalMarkerId == 9054) {
            return "COMMERCE_PRODUCT_SYSTEM_PRODUCT_TILE_RENDERED";
        }
        if (moduleInternalMarkerId == 15072) {
            return "COMMERCE_PRODUCT_SYSTEM_NAVIGATION_MENU_GEN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
