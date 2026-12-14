package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class TestModule {
    public static final int COHORT_TEST = 299579801;
    public static final short MODULE_ID = 4571;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 14745) {
            return "TEST_MODULE_COHORT_TEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
