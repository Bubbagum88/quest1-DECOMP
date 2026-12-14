package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidImageLoadPerf {
    public static final int IMAGE_LIFECYCLE = 42680150;
    public static final int IMAGE_LOAD_PERF = 42663937;
    public static final int IMAGE_LOAD_PERF_DETAILED = 42673451;
    public static final int IMAGE_LOAD_PERF_EMPTY_EVENTS = 42672368;
    public static final int IMAGE_LOAD_PERF_HIGH_SAMPLE_RATE = 42674874;
    public static final int IMAGE_PERF_SESSION = 42677882;
    public static final short MODULE_ID = 651;
    public static final int VIEW_DISAPPEARED = 42663938;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ANDROID_IMAGE_LOAD_PERF_IMAGE_LOAD_PERF";
        }
        if (moduleInternalMarkerId == 2) {
            return "ANDROID_IMAGE_LOAD_PERF_VIEW_DISAPPEARED";
        }
        if (moduleInternalMarkerId == 8432) {
            return "ANDROID_IMAGE_LOAD_PERF_IMAGE_LOAD_PERF_EMPTY_EVENTS";
        }
        if (moduleInternalMarkerId == 9515) {
            return "ANDROID_IMAGE_LOAD_PERF_IMAGE_LOAD_PERF_DETAILED";
        }
        if (moduleInternalMarkerId == 10938) {
            return "ANDROID_IMAGE_LOAD_PERF_IMAGE_LOAD_PERF_HIGH_SAMPLE_RATE";
        }
        if (moduleInternalMarkerId == 13946) {
            return "ANDROID_IMAGE_LOAD_PERF_IMAGE_PERF_SESSION";
        }
        if (moduleInternalMarkerId == 16214) {
            return "ANDROID_IMAGE_LOAD_PERF_IMAGE_LIFECYCLE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
