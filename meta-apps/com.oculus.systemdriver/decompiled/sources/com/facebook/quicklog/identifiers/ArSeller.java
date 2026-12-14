package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ArSeller {
    public static final short MODULE_ID = 11182;
    public static final int TEST_EVENT = 732827307;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3755) {
            return "AR_SELLER_TEST_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
