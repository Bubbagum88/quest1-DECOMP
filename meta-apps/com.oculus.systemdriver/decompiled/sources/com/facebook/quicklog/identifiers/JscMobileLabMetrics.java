package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class JscMobileLabMetrics {
    public static final int MEASURE_MEMORY = 17367041;
    public static final int MEASURE_MEMORY_DESTROYED = 17367043;
    public static final int MEASURE_MEMORY_UNLOADED = 17367042;
    public static final short MODULE_ID = 265;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "JSC_MOBILE_LAB_METRICS_MEASURE_MEMORY";
        }
        if (moduleInternalMarkerId == 2) {
            return "JSC_MOBILE_LAB_METRICS_MEASURE_MEMORY_UNLOADED";
        }
        if (moduleInternalMarkerId == 3) {
            return "JSC_MOBILE_LAB_METRICS_MEASURE_MEMORY_DESTROYED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
