package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgIapPerf {
    public static final int ANDROID_IAP = 465644162;
    public static final short MODULE_ID = 7105;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 10882) {
            return "IG_IAP_PERF_ANDROID_IAP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
