package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgTestModule {
    public static final short MODULE_ID = 459;
    public static final int SAMPLING_TEST_EVENT = 30081025;
    public static final int SAMPLING_TEST_EVENT_V2 = 30081026;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_TEST_MODULE_SAMPLING_TEST_EVENT";
        }
        if (moduleInternalMarkerId == 2) {
            return "IG_TEST_MODULE_SAMPLING_TEST_EVENT_V2";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
