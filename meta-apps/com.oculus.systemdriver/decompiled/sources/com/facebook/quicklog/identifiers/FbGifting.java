package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbGifting {
    public static final int GIFTING_FEED_BANNER = 142159663;
    public static final int GIFTING_FEED_INFINITE_PRODUCT_GRID = 142152408;
    public static final int GIFTING_FEED_INFINITE_PRODUCT_GRID_PAGINATE = 142154505;
    public static final int GIFTING_FEED_PRODUCT_GRID = 142161786;
    public static final int GIFTING_FEED_SURFACE = 142161145;
    public static final short MODULE_ID = 2169;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4824) {
            return "FB_GIFTING_GIFTING_FEED_INFINITE_PRODUCT_GRID";
        }
        if (moduleInternalMarkerId == 6921) {
            return "FB_GIFTING_GIFTING_FEED_INFINITE_PRODUCT_GRID_PAGINATE";
        }
        if (moduleInternalMarkerId == 12079) {
            return "FB_GIFTING_GIFTING_FEED_BANNER";
        }
        if (moduleInternalMarkerId == 13561) {
            return "FB_GIFTING_GIFTING_FEED_SURFACE";
        }
        if (moduleInternalMarkerId == 14202) {
            return "FB_GIFTING_GIFTING_FEED_PRODUCT_GRID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
