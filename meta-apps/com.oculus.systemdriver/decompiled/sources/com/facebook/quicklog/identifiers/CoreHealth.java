package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CoreHealth {
    public static final int ANR_DETECT = 15859713;
    public static final int ANR_DETECT_DATA_CAPTURE = 15859714;
    public static final int JAVA_CRASH = 15859715;
    public static final short MODULE_ID = 242;
    public static final int NATIVE_CRASH = 15859716;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "CORE_HEALTH_ANR_DETECT";
        }
        if (moduleInternalMarkerId == 2) {
            return "CORE_HEALTH_ANR_DETECT_DATA_CAPTURE";
        }
        if (moduleInternalMarkerId == 3) {
            return "CORE_HEALTH_JAVA_CRASH";
        }
        if (moduleInternalMarkerId == 4) {
            return "CORE_HEALTH_NATIVE_CRASH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
