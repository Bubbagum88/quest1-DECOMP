package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BizappStartupPerf {
    public static final int ANDROID_COLD_START = 43122690;
    public static final int ANDROID_HOT_START = 43123950;
    public static final int ANDROID_PUSH_LANDING_SUCCESS = 43131845;
    public static final int ANDROID_WARM_START = 43122691;
    public static final short MODULE_ID = 658;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "BIZAPP_STARTUP_PERF_ANDROID_COLD_START";
        }
        if (moduleInternalMarkerId == 3) {
            return "BIZAPP_STARTUP_PERF_ANDROID_WARM_START";
        }
        if (moduleInternalMarkerId == 1262) {
            return "BIZAPP_STARTUP_PERF_ANDROID_HOT_START";
        }
        if (moduleInternalMarkerId == 9157) {
            return "BIZAPP_STARTUP_PERF_ANDROID_PUSH_LANDING_SUCCESS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
