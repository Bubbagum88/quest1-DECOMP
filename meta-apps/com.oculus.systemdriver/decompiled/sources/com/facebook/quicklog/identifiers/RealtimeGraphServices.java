package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RealtimeGraphServices {
    public static final short MODULE_ID = 14267;
    public static final int REALTIME_GRAPH_SERVICE_QUERY_EXECUTION = 935014793;
    public static final int REALTIME_GRAPH_SERVICE_QUERY_RESPONSE = 935013523;
    public static final int REALTIME_GRAPH_SERVICE_QUERY_SUBSCRIBE = 935006090;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3978) {
            return "REALTIME_GRAPH_SERVICES_REALTIME_GRAPH_SERVICE_QUERY_SUBSCRIBE";
        }
        if (moduleInternalMarkerId == 11411) {
            return "REALTIME_GRAPH_SERVICES_REALTIME_GRAPH_SERVICE_QUERY_RESPONSE";
        }
        if (moduleInternalMarkerId == 12681) {
            return "REALTIME_GRAPH_SERVICES_REALTIME_GRAPH_SERVICE_QUERY_EXECUTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
