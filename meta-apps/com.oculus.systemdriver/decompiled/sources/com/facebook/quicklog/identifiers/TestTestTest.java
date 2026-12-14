package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class TestTestTest {
    public static final int GINDI_TEST_EVENT_B = 61407234;
    public static final short MODULE_ID = 937;
    public static final int TEST_EVENT_A = 61407233;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "TEST_EVENT_A";
        }
        if (moduleInternalMarkerId == 2) {
            return "TEST_TEST_TEST_GINDI_TEST_EVENT_B";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
