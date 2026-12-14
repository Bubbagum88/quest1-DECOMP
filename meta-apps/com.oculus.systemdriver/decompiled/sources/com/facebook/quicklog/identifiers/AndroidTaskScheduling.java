package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidTaskScheduling {
    public static final short MODULE_ID = 631;
    public static final int THREAD_POOLS_ANDROID = 41353217;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ANDROID_TASK_SCHEDULING_THREAD_POOLS_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
