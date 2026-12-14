package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Moments {
    public static final int COLD_START = 10747905;
    public static final short MODULE_ID = 164;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MOMENTS_COLD_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
