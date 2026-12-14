package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbSubscriptions {
    public static final short MODULE_ID = 14194;
    public static final int USER_FB_SUBSCRIPTION_FLOW = 930233609;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 15625) {
            return "FB_SUBSCRIPTIONS_USER_FB_SUBSCRIPTION_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
