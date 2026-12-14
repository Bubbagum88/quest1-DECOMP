package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class XrosRuntimeBenchmarks {
    public static final int MICRO_ALLOCATION_LATENCY = 534977644;
    public static final int MICRO_BOOT_LATENCY = 534978022;
    public static final int MICRO_EVENT_DISPATCH_LATENCY = 534979289;
    public static final int MICRO_EXECUTOR_SUBMIT_LATENCY = 534983980;
    public static final int MICRO_FUTURE_CHAIN_LATENCY = 534984327;
    public static final int MICRO_IPC_SEND_LATENCY = 534979103;
    public static final int MICRO_STREAM_LATENCY = 534971955;
    public static final short MODULE_ID = 8163;
    public static final int TEST1 = 534974071;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1587) {
            return "XROS_RUNTIME_BENCHMARKS_MICRO_STREAM_LATENCY";
        }
        if (moduleInternalMarkerId == 3703) {
            return "XROS_RUNTIME_BENCHMARKS_TEST1";
        }
        if (moduleInternalMarkerId == 7276) {
            return "XROS_RUNTIME_BENCHMARKS_MICRO_ALLOCATION_LATENCY";
        }
        if (moduleInternalMarkerId == 7654) {
            return "XROS_RUNTIME_BENCHMARKS_MICRO_BOOT_LATENCY";
        }
        if (moduleInternalMarkerId == 8735) {
            return "XROS_RUNTIME_BENCHMARKS_MICRO_IPC_SEND_LATENCY";
        }
        if (moduleInternalMarkerId == 8921) {
            return "XROS_RUNTIME_BENCHMARKS_MICRO_EVENT_DISPATCH_LATENCY";
        }
        if (moduleInternalMarkerId == 13612) {
            return "XROS_RUNTIME_BENCHMARKS_MICRO_EXECUTOR_SUBMIT_LATENCY";
        }
        if (moduleInternalMarkerId == 13959) {
            return "XROS_RUNTIME_BENCHMARKS_MICRO_FUTURE_CHAIN_LATENCY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
