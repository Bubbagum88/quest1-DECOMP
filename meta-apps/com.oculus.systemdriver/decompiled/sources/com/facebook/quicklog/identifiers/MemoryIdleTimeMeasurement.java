package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MemoryIdleTimeMeasurement {
    public static final int MEASURE_MEMORY_IDLE_TIME = 378930808;
    public static final int MEASURE_MEMORY_IDLE_TIME_TEST = 378932440;
    public static final short MODULE_ID = 5782;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1656) {
            return "MEMORY_IDLE_TIME_MEASUREMENT_MEASURE_MEMORY_IDLE_TIME";
        }
        if (moduleInternalMarkerId == 3288) {
            return "MEMORY_IDLE_TIME_MEASUREMENT_MEASURE_MEMORY_IDLE_TIME_TEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
