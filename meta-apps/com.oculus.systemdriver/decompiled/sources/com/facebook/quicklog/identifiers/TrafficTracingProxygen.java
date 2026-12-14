package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class TrafficTracingProxygen {
    public static final short MODULE_ID = 773;
    public static final int OVERALL = 50659331;
    public static final int TEST1 = 50659330;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "TRAFFIC_TRACING_PROXYGEN_TEST1";
        }
        if (moduleInternalMarkerId == 3) {
            return "TRAFFIC_TRACING_PROXYGEN_OVERALL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
