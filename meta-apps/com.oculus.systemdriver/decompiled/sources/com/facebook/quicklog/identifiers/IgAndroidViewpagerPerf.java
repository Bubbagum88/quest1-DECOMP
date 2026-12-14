package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgAndroidViewpagerPerf {
    public static final int BIND_VIEW = 539637512;
    public static final int CREATE_VIEW = 539624923;
    public static final short MODULE_ID = 8234;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1499) {
            return "IG_ANDROID_VIEWPAGER_PERF_CREATE_VIEW";
        }
        if (moduleInternalMarkerId == 14088) {
            return "IG_ANDROID_VIEWPAGER_PERF_BIND_VIEW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
