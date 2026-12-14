package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GrowthPushDelivery {
    public static final short MODULE_ID = 16348;
    public static final int PUSH_NOTIFICATION_DELIVERY_FUNNEL_TEST = 1071388373;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5845) {
            return "GROWTH_PUSH_DELIVERY_PUSH_NOTIFICATION_DELIVERY_FUNNEL_TEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
