package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MobileNetworkStackAppStartRequests {
    public static final int HTTP_REQUEST = 429329736;
    public static final short MODULE_ID = 6551;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3400) {
            return "MOBILE_NETWORK_STACK_APP_START_REQUESTS_HTTP_REQUEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
