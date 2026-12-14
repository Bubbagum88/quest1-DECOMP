package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CrsHealth {
    public static final int FEED_DEDUPLICATION_ANDROID = 40960002;
    public static final int FEED_NIL_NODE_FILTER_IOS = 40960003;
    public static final int FEED_REQUESTS = 40960004;
    public static final short MODULE_ID = 625;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "CRS_HEALTH_FEED_DEDUPLICATION_ANDROID";
        }
        if (moduleInternalMarkerId == 3) {
            return "CRS_HEALTH_FEED_NIL_NODE_FILTER_IOS";
        }
        if (moduleInternalMarkerId == 4) {
            return "CRS_HEALTH_FEED_REQUESTS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
