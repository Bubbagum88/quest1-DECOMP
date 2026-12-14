package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LocalAggregator {
    public static final int END_AGGREGATION = 46333953;
    public static final short MODULE_ID = 707;
    public static final int STARTUP_COMPLETED = 46342759;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "LOCAL_AGGREGATOR_END_AGGREGATION";
        }
        if (moduleInternalMarkerId == 8807) {
            return "LOCAL_AGGREGATOR_STARTUP_COMPLETED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
