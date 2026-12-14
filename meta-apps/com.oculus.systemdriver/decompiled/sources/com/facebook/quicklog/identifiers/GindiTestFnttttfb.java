package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GindiTestFnttttfb {
    public static final int GINDI_TEST_1780 = 49152002;
    public static final int GINDI_TEST_FNTTTTFB_TEST_EVENT = 49152001;
    public static final short MODULE_ID = 750;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "GINDI_TEST_FNTTTTFB_GINDI_TEST_FNTTTTFB_TEST_EVENT";
        }
        if (moduleInternalMarkerId == 2) {
            return "GINDI_TEST_FNTTTTFB_GINDI_TEST_1780";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
