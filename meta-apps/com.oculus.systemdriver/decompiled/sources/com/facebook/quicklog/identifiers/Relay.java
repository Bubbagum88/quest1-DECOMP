package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Relay {
    public static final int FETCH_QUERY = 8009571;
    public static final short MODULE_ID = 122;
    public static final int PREFETCHER_FETCH_QUERY = 7995395;
    public static final int READ_RELAY_RESOLVER = 8005136;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3) {
            return "RELAY_PREFETCHER_FETCH_QUERY";
        }
        if (moduleInternalMarkerId == 9744) {
            return "RELAY_READ_RELAY_RESOLVER";
        }
        if (moduleInternalMarkerId == 14179) {
            return "RELAY_FETCH_QUERY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
