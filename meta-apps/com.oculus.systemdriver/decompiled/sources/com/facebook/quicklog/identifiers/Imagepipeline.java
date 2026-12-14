package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Imagepipeline {
    public static final int EFFICIENCY_TRACKER_NET_FETCH = 1179651;
    public static final int EFFICIENCY_TRACKER_REQUEST_SUCCESS = 1179652;
    public static final short MODULE_ID = 18;
    public static final int REQUEST_PERF = 1179653;
    public static final int STREAMED_REQUEST = 1179650;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "IMAGEPIPELINE_STREAMED_REQUEST";
        }
        if (moduleInternalMarkerId == 3) {
            return "IMAGEPIPELINE_EFFICIENCY_TRACKER_NET_FETCH";
        }
        if (moduleInternalMarkerId == 4) {
            return "IMAGEPIPELINE_EFFICIENCY_TRACKER_REQUEST_SUCCESS";
        }
        if (moduleInternalMarkerId == 5) {
            return "IMAGEPIPELINE_REQUEST_PERF";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
