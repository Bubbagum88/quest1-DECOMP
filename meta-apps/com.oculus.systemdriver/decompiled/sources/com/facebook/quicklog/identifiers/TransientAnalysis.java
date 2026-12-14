package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class TransientAnalysis {
    public static final int COLD_START = 33292289;
    public static final int HOT_START = 33292291;
    public static final short MODULE_ID = 508;
    public static final int WARM_START = 33292290;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "TRANSIENT_ANALYSIS_COLD_START";
        }
        if (moduleInternalMarkerId == 2) {
            return "TRANSIENT_ANALYSIS_WARM_START";
        }
        if (moduleInternalMarkerId == 3) {
            return "TRANSIENT_ANALYSIS_HOT_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
