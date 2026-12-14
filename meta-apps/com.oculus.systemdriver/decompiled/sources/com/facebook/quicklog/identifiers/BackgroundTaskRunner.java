package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BackgroundTaskRunner {
    public static final short MODULE_ID = 39;
    public static final int RUN = 2555905;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "BACKGROUND_TASK_RUNNER_RUN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
