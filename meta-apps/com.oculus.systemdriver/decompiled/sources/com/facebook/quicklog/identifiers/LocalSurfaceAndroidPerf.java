package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LocalSurfaceAndroidPerf {
    public static final int CONTENT_TTI = 17235969;
    public static final int HEADER_TTI = 17235970;
    public static final int MAP_TTI = 17235971;
    public static final short MODULE_ID = 263;
    public static final int SEARCH_RESULTS_TTI = 17235973;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "LOCAL_SURFACE_ANDROID_PERF_CONTENT_TTI";
        }
        if (moduleInternalMarkerId == 2) {
            return "LOCAL_SURFACE_ANDROID_PERF_HEADER_TTI";
        }
        if (moduleInternalMarkerId == 3) {
            return "LOCAL_SURFACE_ANDROID_PERF_MAP_TTI";
        }
        if (moduleInternalMarkerId == 5) {
            return "LOCAL_SURFACE_ANDROID_PERF_SEARCH_RESULTS_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
