package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgServerEndpointLatency {
    public static final int DIRECT_INBOX_FETCH = 777925859;
    public static final short MODULE_ID = 11870;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 13539) {
            return "IG_SERVER_ENDPOINT_LATENCY_DIRECT_INBOX_FETCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
