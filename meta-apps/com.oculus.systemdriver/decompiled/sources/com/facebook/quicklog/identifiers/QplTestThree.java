package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class QplTestThree {
    public static final short MODULE_ID = 945;
    public static final int TEST = 61931521;
    public static final int TEST_ONE = 61931522;
    public static final int TEST_TEST_ONE = 61931523;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "QPL_TEST_THREE_TEST";
        }
        if (moduleInternalMarkerId == 2) {
            return "QPL_TEST_THREE_TEST_ONE";
        }
        if (moduleInternalMarkerId == 3) {
            return "QPL_TEST_THREE_TEST_TEST_ONE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
