package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Uberbar {
    public static final int LOCAL_RESULTS_FETCH = 1769474;
    public static final short MODULE_ID = 27;
    public static final int NETWORK_RESULT_FETCH = 1769473;
    public static final int REMOTE_FETCH = 1769476;
    public static final int REMOTE_FETCH_TL_PREFETCH = 1769475;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "UBERBAR_NETWORK_RESULT_FETCH";
        }
        if (moduleInternalMarkerId == 2) {
            return "UBERBAR_LOCAL_RESULTS_FETCH";
        }
        if (moduleInternalMarkerId == 3) {
            return "UBERBAR_REMOTE_FETCH_TL_PREFETCH";
        }
        if (moduleInternalMarkerId == 4) {
            return "UBERBAR_REMOTE_FETCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
