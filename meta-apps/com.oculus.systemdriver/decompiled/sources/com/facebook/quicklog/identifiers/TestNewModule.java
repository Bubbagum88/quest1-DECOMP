package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class TestNewModule {
    public static final short MODULE_ID = 12734;
    public static final int TEST_EVENT = 834535425;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "TEST_NEW_MODULE_TEST_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
