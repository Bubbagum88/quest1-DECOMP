package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PortalQplTesting {
    public static final short MODULE_ID = 13686;
    public static final int TEST_MARKER = 896925697;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PORTAL_QPL_TESTING_TEST_MARKER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
