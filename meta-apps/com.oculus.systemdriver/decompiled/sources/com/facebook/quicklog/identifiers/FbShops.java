package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbShops {
    public static final int BLOKS_SHOP_SCREEN_TIME = 869735433;
    public static final short MODULE_ID = 13271;
    public static final int PDP_RELIABILITY = 869734813;
    public static final int PRODUCT_ATTRIBUTES = 869732691;
    public static final int SIZE_GUIDE = 869729795;
    public static final int UCI_LOAD_TIME = 869738748;
    public static final int UCI_TTRC = 869733070;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1539) {
            return "FB_SHOPS_SIZE_GUIDE";
        }
        if (moduleInternalMarkerId == 4435) {
            return "FB_SHOPS_PRODUCT_ATTRIBUTES";
        }
        if (moduleInternalMarkerId == 4814) {
            return "FB_SHOPS_UCI_TTRC";
        }
        if (moduleInternalMarkerId == 6557) {
            return "FB_SHOPS_PDP_RELIABILITY";
        }
        if (moduleInternalMarkerId == 7177) {
            return "FB_SHOPS_BLOKS_SHOP_SCREEN_TIME";
        }
        if (moduleInternalMarkerId == 10492) {
            return "FB_SHOPS_UCI_LOAD_TIME";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
