package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MobileMemory {
    public static final int MOBILE_MEMORY_LEAK_METRICS = 50336152;
    public static final int MOBILE_MEMORY_LOCAL_PROFILE = 50338876;
    public static final int MOBILE_MEMORY_USAGE_METRICS = 50334796;
    public static final short MODULE_ID = 768;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3148) {
            return "MOBILE_MEMORY_MOBILE_MEMORY_USAGE_METRICS";
        }
        if (moduleInternalMarkerId == 4504) {
            return "MOBILE_MEMORY_MOBILE_MEMORY_LEAK_METRICS";
        }
        if (moduleInternalMarkerId == 7228) {
            return "MOBILE_MEMORY_MOBILE_MEMORY_LOCAL_PROFILE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
