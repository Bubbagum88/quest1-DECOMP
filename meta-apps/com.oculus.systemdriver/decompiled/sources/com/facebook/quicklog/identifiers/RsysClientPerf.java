package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RsysClientPerf {
    public static final int ACTION_EXECUTION = 51576836;
    public static final int BRIDGE_EXECUTION = 51576834;
    public static final int CALL_SESSION_MEMORY_LEAK_DETECTION = 51590610;
    public static final int DEDUPE_PARTICIPANT = 51587489;
    public static final int EXECUTE_ALL_REDUCER_FOR_ACTION = 51576833;
    public static final int INCOMING_CALL_FLOW = 51576838;
    public static final int INCOMING_MEMORY_LEAKS = 51591755;
    public static final short MODULE_ID = 787;
    public static final int OUTGOING_CALL_FLOW = 51576837;
    public static final int RSYS_NATIVE_MEMORY_TRACING = 51592696;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "RSYS_CLIENT_PERF_EXECUTE_ALL_REDUCER_FOR_ACTION";
        }
        if (moduleInternalMarkerId == 2) {
            return "RSYS_CLIENT_PERF_BRIDGE_EXECUTION";
        }
        if (moduleInternalMarkerId == 4) {
            return "RSYS_CLIENT_PERF_ACTION_EXECUTION";
        }
        if (moduleInternalMarkerId == 5) {
            return "RSYS_CLIENT_PERF_OUTGOING_CALL_FLOW";
        }
        if (moduleInternalMarkerId == 6) {
            return "RSYS_CLIENT_PERF_INCOMING_CALL_FLOW";
        }
        if (moduleInternalMarkerId == 10657) {
            return "RSYS_CLIENT_PERF_DEDUPE_PARTICIPANT";
        }
        if (moduleInternalMarkerId == 13778) {
            return "RSYS_CLIENT_PERF_CALL_SESSION_MEMORY_LEAK_DETECTION";
        }
        if (moduleInternalMarkerId == 14923) {
            return "RSYS_CLIENT_PERF_INCOMING_MEMORY_LEAKS";
        }
        if (moduleInternalMarkerId == 15864) {
            return "RSYS_CLIENT_PERF_RSYS_NATIVE_MEMORY_TRACING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
