package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaSip {
    public static final int CALL_CONNECT = 659103310;
    public static final int DEVICE_PROVISION = 659107431;
    public static final short MODULE_ID = 10057;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7758) {
            return "ALOHA_SIP_CALL_CONNECT";
        }
        if (moduleInternalMarkerId == 11879) {
            return "ALOHA_SIP_DEVICE_PROVISION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
