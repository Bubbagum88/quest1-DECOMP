package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AmlcameratestPerf {
    public static final int DELAY = 14417921;
    public static final short MODULE_ID = 220;
    public static final int USER = 14417924;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "AMLCAMERATEST_PERF_DELAY";
        }
        if (moduleInternalMarkerId == 4) {
            return "AMLCAMERATEST_PERF_USER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
