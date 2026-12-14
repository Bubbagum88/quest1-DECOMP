package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FblitePerfDebugging {
    public static final int FBLITE_QPL_DEBUG = 37552129;
    public static final short MODULE_ID = 573;
    public static final int TIME_DRIFT = 37552130;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FBLITE_PERF_DEBUGGING_FBLITE_QPL_DEBUG";
        }
        if (moduleInternalMarkerId == 2) {
            return "FBLITE_PERF_DEBUGGING_TIME_DRIFT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
