package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerCommerceBuyerFunnel {
    public static final int BMOP_BUYER_IN_THREAD_ACTIVITIES = 449457155;
    public static final short MODULE_ID = 6858;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 11267) {
            return "MESSENGER_COMMERCE_BUYER_FUNNEL_BMOP_BUYER_IN_THREAD_ACTIVITIES";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
