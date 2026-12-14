package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class NetProbe {
    public static final short MODULE_ID = 16230;
    public static final int NET_PROBE_QUERY_FACEBOOK = 1063652896;
    public static final int NET_PROBE_QUERY_FBPIGEON = 1063653926;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3616) {
            return "NET_PROBE_NET_PROBE_QUERY_FACEBOOK";
        }
        if (moduleInternalMarkerId == 4646) {
            return "NET_PROBE_NET_PROBE_QUERY_FBPIGEON";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
