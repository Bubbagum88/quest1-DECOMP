package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class InteractionLatency {
    public static final int FB4A_TTRC_AGGREGATION = 313861154;
    public static final short MODULE_ID = 4789;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9250) {
            return "INTERACTION_LATENCY_FB4A_TTRC_AGGREGATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
