package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidNotifications {
    public static final int FILTER_NOTIFICATIONS = 53936129;
    public static final short MODULE_ID = 823;
    public static final int OPEN_NOTIFICATION_SETTINGS = 53936130;
    public static final int PUSH_NOTIFICATION_DELIVERY_FUNNEL_TEST = 53952229;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ANDROID_NOTIFICATIONS_FILTER_NOTIFICATIONS";
        }
        if (moduleInternalMarkerId == 2) {
            return "ANDROID_NOTIFICATIONS_OPEN_NOTIFICATION_SETTINGS";
        }
        if (moduleInternalMarkerId == 16101) {
            return "ANDROID_NOTIFICATIONS_PUSH_NOTIFICATION_DELIVERY_FUNNEL_TEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
