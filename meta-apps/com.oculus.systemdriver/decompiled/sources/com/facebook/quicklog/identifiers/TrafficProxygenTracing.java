package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class TrafficProxygenTracing {
    public static final short MODULE_ID = 769;
    public static final int TEST = 50397185;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "TRAFFIC_PROXYGEN_TRACING_TEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
