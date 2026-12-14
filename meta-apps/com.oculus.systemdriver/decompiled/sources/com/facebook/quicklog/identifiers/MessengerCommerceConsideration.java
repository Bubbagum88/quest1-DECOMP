package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerCommerceConsideration {
    public static final short MODULE_ID = 16020;
    public static final int TAP_THREAD_NULL_STATE_COMMERCE_CONSIDERATION_ELEMENTS = 1049890056;
    public static final int VIEW_P2M_THREAD = 1049886721;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MESSENGER_COMMERCE_CONSIDERATION_VIEW_P2M_THREAD";
        }
        if (moduleInternalMarkerId == 3336) {
            return "MESSENGER_COMMERCE_CONSIDERATION_TAP_THREAD_NULL_STATE_COMMERCE_CONSIDERATION_ELEMENTS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
