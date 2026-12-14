package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class TestCanaryModuleOne {
    public static final short MODULE_ID = 7313;
    public static final int TEST_EVENT_1 = 479264769;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "TEST_CANARY_MODULE_ONE_TEST_EVENT_1";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
