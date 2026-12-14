package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GrowthPushNotificationDelivery {
    public static final short MODULE_ID = 13890;
    public static final int PUSH_NOTIFICATION_DELIVERY_FUNNEL_TEST = 910298668;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3628) {
            return "GROWTH_PUSH_NOTIFICATION_DELIVERY_PUSH_NOTIFICATION_DELIVERY_FUNNEL_TEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
