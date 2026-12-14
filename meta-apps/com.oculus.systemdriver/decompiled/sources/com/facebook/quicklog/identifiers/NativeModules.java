package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class NativeModules {
    public static final int DUMMY_EVENT_FOR_TESTING_004 = 21626885;
    public static final short MODULE_ID = 330;
    public static final int SO_LOADED = 21626881;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "NATIVE_MODULES_SO_LOADED";
        }
        if (moduleInternalMarkerId == 5) {
            return "NATIVE_MODULES_DUMMY_EVENT_FOR_TESTING_004";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
