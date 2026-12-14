package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ProactiveWarning {
    public static final int ADDITIONAL_ACTIONS_LOAD_PERF = 320997463;
    public static final short MODULE_ID = 4898;
    public static final int NOTICE_LOAD_PERF = 321003808;
    public static final int QP_PERF_LOGGING = 321009480;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2135) {
            return "PROACTIVE_WARNING_ADDITIONAL_ACTIONS_LOAD_PERF";
        }
        if (moduleInternalMarkerId == 8480) {
            return "PROACTIVE_WARNING_NOTICE_LOAD_PERF";
        }
        if (moduleInternalMarkerId == 14152) {
            return "PROACTIVE_WARNING_QP_PERF_LOGGING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
