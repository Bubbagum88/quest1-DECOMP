package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Creativeediting {
    public static final int CREATIVEEDITING = 2228225;
    public static final int IMAGE_SIMILARITY = 2228228;
    public static final short MODULE_ID = 34;
    public static final int PERF_INIT_NO_APPLY = 2228227;
    public static final int PERF_INIT_WITH_APPLY = 2228226;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "CREATIVEEDITING_CREATIVEEDITING";
        }
        if (moduleInternalMarkerId == 2) {
            return "CREATIVEEDITING_PERF_INIT_WITH_APPLY";
        }
        if (moduleInternalMarkerId == 3) {
            return "CREATIVEEDITING_PERF_INIT_NO_APPLY";
        }
        if (moduleInternalMarkerId == 4) {
            return "CREATIVEEDITING_IMAGE_SIMILARITY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
