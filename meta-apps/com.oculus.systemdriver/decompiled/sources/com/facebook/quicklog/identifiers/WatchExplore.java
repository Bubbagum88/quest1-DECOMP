package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WatchExplore {
    public static final int EXPLORE_SURFACE_CACHE_LOAD = 115097531;
    public static final int EXPLORE_SURFACE_NO_CACHE_LOAD = 115087364;
    public static final int EXPLORE_SURFACE_OVERALL_LOAD = 115093957;
    public static final int EXPLORE_SURFACE_SCROLL = 115089702;
    public static final short MODULE_ID = 1756;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6148) {
            return "WATCH_EXPLORE_EXPLORE_SURFACE_NO_CACHE_LOAD";
        }
        if (moduleInternalMarkerId == 8486) {
            return "WATCH_EXPLORE_EXPLORE_SURFACE_SCROLL";
        }
        if (moduleInternalMarkerId == 12741) {
            return "WATCH_EXPLORE_EXPLORE_SURFACE_OVERALL_LOAD";
        }
        if (moduleInternalMarkerId == 16315) {
            return "WATCH_EXPLORE_EXPLORE_SURFACE_CACHE_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
