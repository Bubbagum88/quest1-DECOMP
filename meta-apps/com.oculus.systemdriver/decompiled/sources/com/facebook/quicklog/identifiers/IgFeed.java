package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgFeed {
    public static final int IG_FEED_LOAD = 19070977;
    public static final int IG_FEED_LOAD_MORE = 19070978;
    public static final short MODULE_ID = 291;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_FEED_IG_FEED_LOAD";
        }
        if (moduleInternalMarkerId == 2) {
            return "IG_FEED_IG_FEED_LOAD_MORE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
