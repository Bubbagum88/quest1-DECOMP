package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgAndroidRecyclerviewPerf {
    public static final int BIND_VIEW = 248451991;
    public static final int CREATE_VIEW = 248448614;
    public static final int DRAW = 248459717;
    public static final int LAYOUT = 248454124;
    public static final int MEASURE = 248449603;
    public static final short MODULE_ID = 3791;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1638) {
            return "IG_ANDROID_RECYCLERVIEW_PERF_CREATE_VIEW";
        }
        if (moduleInternalMarkerId == 2627) {
            return "IG_ANDROID_RECYCLERVIEW_PERF_MEASURE";
        }
        if (moduleInternalMarkerId == 5015) {
            return "IG_ANDROID_RECYCLERVIEW_PERF_BIND_VIEW";
        }
        if (moduleInternalMarkerId == 7148) {
            return "IG_ANDROID_RECYCLERVIEW_PERF_LAYOUT";
        }
        if (moduleInternalMarkerId == 12741) {
            return "IG_ANDROID_RECYCLERVIEW_PERF_DRAW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
