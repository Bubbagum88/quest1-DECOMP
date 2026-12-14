package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FosHeaders {
    public static final int CLIENT_FLOW = 183516122;
    public static final int CLIENT_PRODUCT_FLOW = 183504059;
    public static final short MODULE_ID = 2800;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3259) {
            return "FOS_HEADERS_CLIENT_PRODUCT_FLOW";
        }
        if (moduleInternalMarkerId == 15322) {
            return "FOS_HEADERS_CLIENT_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
