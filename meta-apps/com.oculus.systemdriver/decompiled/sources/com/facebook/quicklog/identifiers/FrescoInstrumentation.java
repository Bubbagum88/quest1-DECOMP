package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FrescoInstrumentation {
    public static final int FRESCO_CACHE_OBSERVER = 41222146;
    public static final int FRESCO_IMAGE_PERF = 41222145;
    public static final int FRESCO_IMAGE_PERF_ADHOC = 41228632;
    public static final short MODULE_ID = 629;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FRESCO_INSTRUMENTATION_FRESCO_IMAGE_PERF";
        }
        if (moduleInternalMarkerId == 2) {
            return "FRESCO_INSTRUMENTATION_FRESCO_CACHE_OBSERVER";
        }
        if (moduleInternalMarkerId == 6488) {
            return "FRESCO_INSTRUMENTATION_FRESCO_IMAGE_PERF_ADHOC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
