package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AppChoreographer {
    public static final int IDLE_TASK_ANDROID = 32440321;
    public static final short MODULE_ID = 495;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "Idle tasks";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
