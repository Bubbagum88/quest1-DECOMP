package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RibReliability {
    public static final int ERROR = 944124250;
    public static final int INFO = 944117122;
    public static final short MODULE_ID = 14406;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5506) {
            return "RIB_RELIABILITY_INFO";
        }
        if (moduleInternalMarkerId == 12634) {
            return "RIB_RELIABILITY_ERROR";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
