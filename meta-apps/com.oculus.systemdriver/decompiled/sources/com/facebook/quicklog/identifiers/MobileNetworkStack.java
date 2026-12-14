package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MobileNetworkStack {
    public static final int HTTP_CONNECTION = 926483827;
    public static final int HTTP_REQUEST = 926483817;
    public static final short MODULE_ID = 14137;
    public static final int STACK_INITIALIZATION = 926492400;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1385) {
            return "MOBILE_NETWORK_STACK_HTTP_REQUEST";
        }
        if (moduleInternalMarkerId == 1395) {
            return "MOBILE_NETWORK_STACK_HTTP_CONNECTION";
        }
        if (moduleInternalMarkerId == 9968) {
            return "MOBILE_NETWORK_STACK_STACK_INITIALIZATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
