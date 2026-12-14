package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableMotionalgs {
    public static final int GESTURE_EVENT_SDK_CLIENT_E2E_LATENCY = 847061928;
    public static final short MODULE_ID = 12925;
    public static final int WRIST_UP_RISOTTO_RESPONSES = 847062834;
    public static final int WRIST_UP_RISOTTO_TOTAL = 847065784;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9128) {
            return "WEARABLE_MOTIONALGS_GESTURE_EVENT_SDK_CLIENT_E2E_LATENCY";
        }
        if (moduleInternalMarkerId == 10034) {
            return "WU_RISOTTO_RESPONSES";
        }
        if (moduleInternalMarkerId == 12984) {
            return "WU_RISOTTO_TOTAL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
