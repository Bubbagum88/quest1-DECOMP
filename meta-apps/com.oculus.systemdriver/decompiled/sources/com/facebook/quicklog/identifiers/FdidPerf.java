package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FdidPerf {
    public static final int FDID_AA_LATENCY = 403773901;
    public static final int FDID_OE = 403775717;
    public static final short MODULE_ID = 6161;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6605) {
            return "FDID_PERF_FDID_AA_LATENCY";
        }
        if (moduleInternalMarkerId == 8421) {
            return "FDID_PERF_FDID_OE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
