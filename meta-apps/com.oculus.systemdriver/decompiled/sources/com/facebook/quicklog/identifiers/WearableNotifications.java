package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableNotifications {
    public static final int CLIENT_NOTIFICATION_PARSING = 267129988;
    public static final int CLIENT_NOTIFICATION_PING_RENDERING = 267137428;
    public static final short MODULE_ID = 4076;
    public static final int NOTIFICATION_MCU_REACHABILITY = 267137920;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5252) {
            return "WEARABLE_NOTIFICATIONS_CLIENT_NOTIFICATION_PARSING";
        }
        if (moduleInternalMarkerId == 12692) {
            return "WEARABLE_NOTIFICATIONS_CLIENT_NOTIFICATION_PING_RENDERING";
        }
        if (moduleInternalMarkerId == 13184) {
            return "WEARABLE_NOTIFICATIONS_NOTIFICATION_MCU_REACHABILITY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
