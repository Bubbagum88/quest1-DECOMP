package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgNetworkPerf {
    public static final int BANDWIDTH_CALCULATION = 25624580;
    public static final short MODULE_ID = 391;
    public static final int PAYLOAD_SCHEDULE_CALCULATION = 25624582;
    public static final int QUEUE_TIME = 25624577;
    public static final int REQUEST_ADDED = 25624578;
    public static final int REQUEST_CAP_BANDWIDTH_CALCULATION = 25624583;
    public static final int REQUEST_DISPATCHED = 25624579;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_NETWORK_PERF_QUEUE_TIME";
        }
        if (moduleInternalMarkerId == 2) {
            return "IG_NETWORK_PERF_REQUEST_ADDED";
        }
        if (moduleInternalMarkerId == 3) {
            return "IG_NETWORK_PERF_REQUEST_DISPATCHED";
        }
        if (moduleInternalMarkerId == 4) {
            return "IG_NETWORK_PERF_BANDWIDTH_CALCULATION";
        }
        if (moduleInternalMarkerId == 6) {
            return "IG_NETWORK_PERF_PAYLOAD_SCHEDULE_CALCULATION";
        }
        if (moduleInternalMarkerId == 7) {
            return "IG_NETWORK_PERF_REQUEST_CAP_BANDWIDTH_CALCULATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
