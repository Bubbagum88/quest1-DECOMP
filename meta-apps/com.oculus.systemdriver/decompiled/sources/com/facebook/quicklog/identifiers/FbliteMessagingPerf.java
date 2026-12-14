package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteMessagingPerf {
    public static final int FBLITE_MESSAGING_CACHE_LATENCY = 39321602;
    public static final int FBLITE_MESSAGING_ONTYPING_DURATION = 39329540;
    public static final int MESSAGE_RECEIVE_FBLITE = 39321601;
    public static final short MODULE_ID = 600;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FBLITE_MESSAGING_PERF_MESSAGE_RECEIVE_FBLITE";
        }
        if (moduleInternalMarkerId == 2) {
            return "FBLITE_MESSAGING_PERF_FBLITE_MESSAGING_CACHE_LATENCY";
        }
        if (moduleInternalMarkerId == 7940) {
            return "FBLITE_MESSAGING_PERF_FBLITE_MESSAGING_ONTYPING_DURATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
