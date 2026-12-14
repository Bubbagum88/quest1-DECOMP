package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ProfileImagePerf {
    public static final short MODULE_ID = 316;
    public static final int PROFILE_IMAGE_LOAD = 20709377;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PROFILE_IMAGE_PERF_PROFILE_IMAGE_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
