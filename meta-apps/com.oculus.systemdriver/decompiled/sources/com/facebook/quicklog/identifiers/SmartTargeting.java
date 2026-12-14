package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class SmartTargeting {
    public static final int CLIENT_QP_FILTER = 190588086;
    public static final short MODULE_ID = 2908;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9398) {
            return "SMART_TARGETING_CLIENT_QP_FILTER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
