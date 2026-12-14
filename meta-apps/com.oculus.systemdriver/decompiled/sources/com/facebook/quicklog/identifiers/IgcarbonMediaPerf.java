package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgcarbonMediaPerf {
    public static final int IMAGE_FETCH = 50593794;
    public static final int IMAGE_LOAD = 50593793;
    public static final short MODULE_ID = 772;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IGCARBON_MEDIA_PERF_IMAGE_LOAD";
        }
        if (moduleInternalMarkerId == 2) {
            return "IGCARBON_MEDIA_PERF_IMAGE_FETCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
