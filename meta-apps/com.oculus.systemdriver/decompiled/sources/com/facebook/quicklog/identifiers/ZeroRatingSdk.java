package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ZeroRatingSdk {
    public static final int DEFAULT_SDK_FLOW = 149030602;
    public static final int HEADERS_PING_TRIGGERED = 149044513;
    public static final short MODULE_ID = 2274;
    public static final int UNKNOWN = 149041160;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1738) {
            return "ZERO_RATING_SDK_DEFAULT_SDK_FLOW";
        }
        if (moduleInternalMarkerId == 12296) {
            return "ZERO_RATING_SDK_UNKNOWN";
        }
        if (moduleInternalMarkerId == 15649) {
            return "ZERO_RATING_SDK_HEADERS_PING_TRIGGERED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
