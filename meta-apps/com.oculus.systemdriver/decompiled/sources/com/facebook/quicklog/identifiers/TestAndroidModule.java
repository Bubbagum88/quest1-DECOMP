package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class TestAndroidModule {
    public static final short MODULE_ID = 207;
    public static final int TEST_CANARY_2 = 13573978;
    public static final int TEST_CANARY_3 = 13579815;
    public static final int TEST_CANARY_4 = 13572800;
    public static final int TEST_CANARY_5 = 13578239;
    public static final int TEST_CANARY_6 = 13581870;
    public static final int TEST_KAIYUE_01 = 13565973;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 21) {
            return "TEST_ANDROID_MODULE_TEST_KAIYUE_01";
        }
        if (moduleInternalMarkerId == 6848) {
            return "TEST_ANDROID_MODULE_TEST_CANARY_4";
        }
        if (moduleInternalMarkerId == 8026) {
            return "TEST_ANDROID_MODULE_TEST_CANARY_2";
        }
        if (moduleInternalMarkerId == 12287) {
            return "TEST_ANDROID_MODULE_TEST_CANARY_5";
        }
        if (moduleInternalMarkerId == 13863) {
            return "TEST_ANDROID_MODULE_TEST_CANARY_3";
        }
        if (moduleInternalMarkerId == 15918) {
            return "TEST_ANDROID_MODULE_TEST_CANARY_6";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
