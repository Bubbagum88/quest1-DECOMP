package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class NetworkCallbackProxyMetric {
    public static final short MODULE_ID = 6473;
    public static final int NETWORK_CALLBACK_EVENT = 424228368;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 13840) {
            return "NETWORK_CALLBACK_PROXY_METRIC_NETWORK_CALLBACK_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
