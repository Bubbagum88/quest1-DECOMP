package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MsysScaling {
    public static final short MODULE_ID = 9173;
    public static final int TASKS_PER_10S = 601166990;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5262) {
            return "MSYS_SCALING_TASKS_PER_10S";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
