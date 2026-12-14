package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ProxyService {
    public static final int CONNECTIVITY_PROBE = 79501264;
    public static final int INIT = 79499422;
    public static final short MODULE_ID = 1213;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4254) {
            return "PROXY_SERVICE_INIT";
        }
        if (moduleInternalMarkerId == 6096) {
            return "PROXY_SERVICE_CONNECTIVITY_PROBE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
