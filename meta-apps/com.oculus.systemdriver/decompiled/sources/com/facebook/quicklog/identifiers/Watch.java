package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Watch {
    public static final int CREATION_ON_WATCH_FLOW = 17831707;
    public static final short MODULE_ID = 272;
    public static final int VIDEO_SHARE_FLOW = 17837172;
    public static final int WATCH_DATA_FRESHNESS_EVENT = 17825798;
    public static final int WATCH_SPINNER_VPVD = 17825797;
    public static final int WATCH_WATCHLIST_LOAD = 17825793;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "WATCH_WATCH_WATCHLIST_LOAD";
        }
        if (moduleInternalMarkerId == 5915) {
            return "WATCH_CREATION_ON_WATCH_FLOW";
        }
        if (moduleInternalMarkerId == 11380) {
            return "WATCH_VIDEO_SHARE_FLOW";
        }
        if (moduleInternalMarkerId == 5) {
            return "WATCH_WATCH_SPINNER_VPVD";
        }
        if (moduleInternalMarkerId == 6) {
            return "WATCH_WATCH_DATA_FRESHNESS_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
