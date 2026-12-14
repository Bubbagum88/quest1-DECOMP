package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerLigerNetworkPerf {
    public static final int MESSENGER_MSG_SENT_EVENT = 17170434;
    public static final int MESSENGER_PHOTO_UPLOAD_EVENT = 17170433;
    public static final short MODULE_ID = 262;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MESSENGER_LIGER_NETWORK_PERF_MESSENGER_PHOTO_UPLOAD_EVENT";
        }
        if (moduleInternalMarkerId == 2) {
            return "MESSENGER_LIGER_NETWORK_PERF_MESSENGER_MSG_SENT_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
