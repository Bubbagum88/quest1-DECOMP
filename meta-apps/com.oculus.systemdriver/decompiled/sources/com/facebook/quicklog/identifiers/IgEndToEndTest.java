package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgEndToEndTest {
    public static final int GK_OVERRIDE = 217317377;
    public static final int MC_OVERRIDE = 217325944;
    public static final short MODULE_ID = 3316;
    public static final int PASS_LAUNCHED_GK = 217325397;
    public static final int QE_OVERRIDE = 217317378;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_END_TO_END_TEST_GK_OVERRIDE";
        }
        if (moduleInternalMarkerId == 2) {
            return "IG_END_TO_END_TEST_QE_OVERRIDE";
        }
        if (moduleInternalMarkerId == 8021) {
            return "IG_END_TO_END_TEST_PASS_LAUNCHED_GK";
        }
        if (moduleInternalMarkerId == 8568) {
            return "IG_END_TO_END_TEST_MC_OVERRIDE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
