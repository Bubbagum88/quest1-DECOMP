package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteMediaPerfMessaging {
    public static final int IMAGE_FETCH = 1036457487;
    public static final int IMAGE_LOAD = 1036466585;
    public static final short MODULE_ID = 15815;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5647) {
            return "FBLITE_MEDIA_PERF_MESSAGING_IMAGE_FETCH";
        }
        if (moduleInternalMarkerId == 14745) {
            return "FBLITE_MEDIA_PERF_MESSAGING_IMAGE_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
