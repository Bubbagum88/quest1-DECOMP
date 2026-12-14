package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgDirectappPerf {
    public static final int APP_START = 29622273;
    public static final short MODULE_ID = 452;
    public static final int THREAD_FROM_NOTIFICATION = 29622275;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_DIRECTAPP_PERF_APP_START";
        }
        if (moduleInternalMarkerId == 3) {
            return "IG_DIRECTAPP_PERF_THREAD_FROM_NOTIFICATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
