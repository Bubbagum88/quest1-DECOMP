package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class JobOrchestration {
    public static final int FBINTENTSERVICE_RUN = 43712515;
    public static final int FBJOBINTENTSERVICE_RUN = 43712513;
    public static final int FBSERVICE_RUN = 43712514;
    public static final short MODULE_ID = 667;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "JOB_ORCHESTRATION_FBJOBINTENTSERVICE_RUN";
        }
        if (moduleInternalMarkerId == 2) {
            return "JOB_ORCHESTRATION_FBSERVICE_RUN";
        }
        if (moduleInternalMarkerId == 3) {
            return "JOB_ORCHESTRATION_FBINTENTSERVICE_RUN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
