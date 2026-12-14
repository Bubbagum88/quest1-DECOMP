package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class JimTestModule {
    public static final int JIM_TEST_EVENT = 56098817;
    public static final int JIM_TEST_EVENT_2 = 56098818;
    public static final short MODULE_ID = 856;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "JIM_TEST_MODULE_JIM_TEST_EVENT";
        }
        if (moduleInternalMarkerId == 2) {
            return "JIM_TEST_MODULE_JIM_TEST_EVENT_2";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
