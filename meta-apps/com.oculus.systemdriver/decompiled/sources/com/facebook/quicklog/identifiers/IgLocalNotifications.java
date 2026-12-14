package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgLocalNotifications {
    public static final int LOCAL_NOTIFICATIONS_FETCH = 813774423;
    public static final int LOCAL_NOTIFICATIONS_JOB_EXECUTION = 813765342;
    public static final short MODULE_ID = 12417;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4830) {
            return "IG_LOCAL_NOTIFICATIONS_LOCAL_NOTIFICATIONS_JOB_EXECUTION";
        }
        if (moduleInternalMarkerId == 13911) {
            return "IG_LOCAL_NOTIFICATIONS_LOCAL_NOTIFICATIONS_FETCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
