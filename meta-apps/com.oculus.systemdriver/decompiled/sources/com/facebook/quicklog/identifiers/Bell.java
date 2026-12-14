package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Bell {
    public static final int B4A_PERF_COLD_START = 29556737;
    public static final int B4A_PERF_COLD_START_FBAPPIMPL_ON_CREATE = 29556738;
    public static final int B4A_PERF_LUKEWARM_START = 29556739;
    public static final int B4A_PERF_WARM_START = 29556740;
    public static final short MODULE_ID = 451;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "BELL_B4A_PERF_COLD_START";
        }
        if (moduleInternalMarkerId == 2) {
            return "BELL_B4A_PERF_COLD_START_FBAPPIMPL_ON_CREATE";
        }
        if (moduleInternalMarkerId == 3) {
            return "BELL_B4A_PERF_LUKEWARM_START";
        }
        if (moduleInternalMarkerId == 4) {
            return "BELL_B4A_PERF_WARM_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
