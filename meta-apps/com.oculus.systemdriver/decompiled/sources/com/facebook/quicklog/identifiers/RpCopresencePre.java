package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RpCopresencePre {
    public static final short MODULE_ID = 12669;
    public static final int PRESENCE_RECEIVE_LATENCY = 830286193;
    public static final int PRESENCE_SEND_LATENCY = 830285108;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9524) {
            return "RP_COPRESENCE_PRE_PRESENCE_SEND_LATENCY";
        }
        if (moduleInternalMarkerId == 10609) {
            return "RP_COPRESENCE_PRE_PRESENCE_RECEIVE_LATENCY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
