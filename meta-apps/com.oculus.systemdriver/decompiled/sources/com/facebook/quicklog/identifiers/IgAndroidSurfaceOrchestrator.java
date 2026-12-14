package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgAndroidSurfaceOrchestrator {
    public static final int GET_VIEW = 485241081;
    public static final short MODULE_ID = 7404;
    public static final int TRIM_VIEW_POOL = 485244901;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 12537) {
            return "IG_ANDROID_SURFACE_ORCHESTRATOR_GET_VIEW";
        }
        if (moduleInternalMarkerId == 16357) {
            return "IG_ANDROID_SURFACE_ORCHESTRATOR_TRIM_VIEW_POOL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
