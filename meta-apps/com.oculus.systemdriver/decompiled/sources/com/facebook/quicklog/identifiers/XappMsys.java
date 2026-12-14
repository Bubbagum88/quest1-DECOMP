package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class XappMsys {
    public static final int LITE_MSYS_ARMADILLO_MESSAGE_SEND = 180172531;
    public static final int LITE_MSYS_MESSAGE_SEND = 180173017;
    public static final short MODULE_ID = 2749;
    public static final int QUERY_PERFORMANCE = 180158465;
    public static final int REAL_TIME_MESSAGES_RECEIVED = 180171231;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "XAPP_MSYS_QUERY_PERFORMANCE";
        }
        if (moduleInternalMarkerId == 12767) {
            return "XAPP_MSYS_REAL_TIME_MESSAGES_RECEIVED";
        }
        if (moduleInternalMarkerId == 14067) {
            return "XAPP_MSYS_LITE_MSYS_ARMADILLO_MESSAGE_SEND";
        }
        if (moduleInternalMarkerId == 14553) {
            return "XAPP_MSYS_LITE_MSYS_MESSAGE_SEND";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
