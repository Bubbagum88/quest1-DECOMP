package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PrivacyContentControlPerformance {
    public static final int ACTIVITY_LOG_PAGE_LOAD_TTRC = 583018512;
    public static final int ACTIVITY_LOG_REQUEST_QUERY_PERF = 583009787;
    public static final short MODULE_ID = 8896;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1531) {
            return "PRIVACY_CONTENT_CONTROL_PERFORMANCE_ACTIVITY_LOG_REQUEST_QUERY_PERF";
        }
        if (moduleInternalMarkerId == 10256) {
            return "PRIVACY_CONTENT_CONTROL_PERFORMANCE_ACTIVITY_LOG_PAGE_LOAD_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
