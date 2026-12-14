package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgBoomerangPerf {
    public static final int APP_START = 31064065;
    public static final short MODULE_ID = 474;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_BOOMERANG_PERF_APP_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
