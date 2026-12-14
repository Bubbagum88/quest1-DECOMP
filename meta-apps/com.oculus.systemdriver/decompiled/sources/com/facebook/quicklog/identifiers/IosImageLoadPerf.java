package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IosImageLoadPerf {
    public static final int FBLITE_IOS_IMAGE_LOAD_PERF = 42598402;
    public static final short MODULE_ID = 650;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "IOS_IMAGE_LOAD_PERF_FBLITE_IOS_IMAGE_LOAD_PERF";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
