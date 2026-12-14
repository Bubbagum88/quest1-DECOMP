package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaAppsInit {
    public static final int COLD_START = 36175873;
    public static final int HOT_START = 36175875;
    public static final short MODULE_ID = 552;
    public static final int TEST_MARKER = 36175876;
    public static final int WARM_START = 36175874;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ALOHA_APPS_INIT_COLD_START";
        }
        if (moduleInternalMarkerId == 2) {
            return "ALOHA_APPS_INIT_WARM_START";
        }
        if (moduleInternalMarkerId == 3) {
            return "ALOHA_APPS_INIT_HOT_START";
        }
        if (moduleInternalMarkerId == 4) {
            return "ALOHA_APPS_INIT_TEST_MARKER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
