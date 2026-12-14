package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteMediaPerfCanary {
    public static final int IMAGE_LOAD = 172755431;
    public static final short MODULE_ID = 2636;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2535) {
            return "FBLITE_MEDIA_PERF_CANARY_IMAGE_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
