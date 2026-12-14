package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class HypernovaPre {
    public static final int CAPTURE_ON_ACTIVATE = 143400833;
    public static final int HYPERNOVA_PERFLOG = 143395985;
    public static final short MODULE_ID = 2188;
    public static final int TEST_EVENT = 143398625;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3217) {
            return "HYPERNOVA_PRE_HYPERNOVA_PERFLOG";
        }
        if (moduleInternalMarkerId == 5857) {
            return "HYPERNOVA_PRE_TEST_EVENT";
        }
        if (moduleInternalMarkerId == 8065) {
            return "HYPERNOVA_PRE_CAPTURE_ON_ACTIVATE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
