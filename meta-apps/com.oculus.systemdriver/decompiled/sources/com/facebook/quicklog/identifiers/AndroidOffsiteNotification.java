package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidOffsiteNotification {
    public static final int LOGGED_OUT_PUSH_NOTIFICATION_FUNNEL = 710613709;
    public static final short MODULE_ID = 10843;
    public static final int PUSH_NOTIFICATION_DELIVERY_FUNNEL = 710610308;
    public static final int TIMESPENT_ON_LX = 710618844;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3460) {
            return "ANDROID_OFFSITE_NOTIFICATION_PUSH_NOTIFICATION_DELIVERY_FUNNEL";
        }
        if (moduleInternalMarkerId == 6861) {
            return "ANDROID_OFFSITE_NOTIFICATION_LOGGED_OUT_PUSH_NOTIFICATION_FUNNEL";
        }
        if (moduleInternalMarkerId == 11996) {
            return "ANDROID_OFFSITE_NOTIFICATION_TIMESPENT_ON_LX";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
