package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BloksShops {
    public static final int COLLECTION_PAGINATION_PAYLOAD = 777073784;
    public static final int COLLECTION_SCREEN_TTRC = 777073998;
    public static final int GLOBAL_NAV_ASYNC_FLOW = 777064111;
    public static final short MODULE_ID = 11857;
    public static final int SCREEN_TTRC = 777060353;
    public static final int SHOPS_PAGINATION_FLOW = 777064937;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "BLOKS_SHOPS_SCREEN_TTRC";
        }
        if (moduleInternalMarkerId == 3759) {
            return "BLOKS_SHOPS_GLOBAL_NAV_ASYNC_FLOW";
        }
        if (moduleInternalMarkerId == 4585) {
            return "BLOKS_SHOPS_SHOPS_PAGINATION_FLOW";
        }
        if (moduleInternalMarkerId == 13432) {
            return "BLOKS_SHOPS_COLLECTION_PAGINATION_PAYLOAD";
        }
        if (moduleInternalMarkerId == 13646) {
            return "BLOKS_SHOPS_COLLECTION_SCREEN_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
