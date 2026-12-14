package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidEfficiencyModule {
    public static final int ANDROID_CACHE_EFFICIENCY = 46411206;
    public static final int ANDROID_FETCH_EFFICIENCY_EVENT = 46399489;
    public static final int ANDROID_IMAGE_EFFICIENCY_EVENT = 46399491;
    public static final int ANDROID_REFETCH_EFFICIENCY_EVENT = 46399490;
    public static final short MODULE_ID = 708;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ANDROID_EFFICIENCY_MODULE_ANDROID_FETCH_EFFICIENCY_EVENT";
        }
        if (moduleInternalMarkerId == 2) {
            return "ANDROID_EFFICIENCY_MODULE_ANDROID_REFETCH_EFFICIENCY_EVENT";
        }
        if (moduleInternalMarkerId == 3) {
            return "ANDROID_EFFICIENCY_MODULE_ANDROID_IMAGE_EFFICIENCY_EVENT";
        }
        if (moduleInternalMarkerId == 11718) {
            return "ANDROID_EFFICIENCY_MODULE_ANDROID_CACHE_EFFICIENCY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
