package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CommercePivots {
    public static final short MODULE_ID = 9584;
    public static final int PIVOT_LATENCY = 628104797;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7773) {
            return "COMMERCE_PIVOTS_PIVOT_LATENCY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
