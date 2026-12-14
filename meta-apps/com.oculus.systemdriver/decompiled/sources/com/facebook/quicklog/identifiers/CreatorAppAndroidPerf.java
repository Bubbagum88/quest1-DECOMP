package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CreatorAppAndroidPerf {
    public static final int COLD_START = 21233665;
    public static final int COLD_START_LOGIN = 21233666;
    public static final short MODULE_ID = 324;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "CREATOR_APP_ANDROID_PERF_COLD_START";
        }
        if (moduleInternalMarkerId == 2) {
            return "CREATOR_APP_ANDROID_PERF_COLD_START_LOGIN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
