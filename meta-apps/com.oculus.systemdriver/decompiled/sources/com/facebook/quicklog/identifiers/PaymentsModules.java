package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PaymentsModules {
    public static final short MODULE_ID = 309;
    public static final int TEST = 20250626;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "PAYMENTS_MODULES_TEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
