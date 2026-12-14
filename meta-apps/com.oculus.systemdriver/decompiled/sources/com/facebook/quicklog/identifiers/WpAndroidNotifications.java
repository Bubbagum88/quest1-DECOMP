package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WpAndroidNotifications {
    public static final int FILTER_NOTIFICATIONS = 53477377;
    public static final short MODULE_ID = 816;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "WP_ANDROID_NOTIFICATIONS_FILTER_NOTIFICATIONS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
