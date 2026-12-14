package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class QplDashboard {
    public static final short MODULE_ID = 755;
    public static final int TEST_EVENT = 49489143;
    public static final int TEST_V = 49481719;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2039) {
            return "QPL_DASHBOARD_TEST_V";
        }
        if (moduleInternalMarkerId == 9463) {
            return "QPL_DASHBOARD_TEST_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
