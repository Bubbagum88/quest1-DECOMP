package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessagingReliability {
    public static final int COMMUNITY_MESSAGING_USER_FLOW = 132188399;
    public static final short MODULE_ID = 2017;
    public static final int MSYS_BOOTSTRAP = 132191320;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2287) {
            return "MESSAGING_RELIABILITY_COMMUNITY_MESSAGING_USER_FLOW";
        }
        if (moduleInternalMarkerId == 5208) {
            return "MESSAGING_RELIABILITY_MSYS_BOOTSTRAP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
