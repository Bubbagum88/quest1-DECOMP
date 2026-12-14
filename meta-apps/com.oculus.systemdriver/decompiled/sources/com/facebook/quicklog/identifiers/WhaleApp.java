package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhaleApp {
    public static final int FEED_OPEN_FUNDRAISER_PAGE = 61877807;
    public static final short MODULE_ID = 944;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 11823) {
            return "WHALE_APP_FEED_OPEN_FUNDRAISER_PAGE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
