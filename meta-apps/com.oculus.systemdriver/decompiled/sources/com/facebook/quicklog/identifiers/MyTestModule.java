package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MyTestModule {
    public static final short MODULE_ID = 14996;
    public static final int MY_TEST_EVENT_ONE = 982782360;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4504) {
            return "MY_TEST_MODULE_MY_TEST_EVENT_ONE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
