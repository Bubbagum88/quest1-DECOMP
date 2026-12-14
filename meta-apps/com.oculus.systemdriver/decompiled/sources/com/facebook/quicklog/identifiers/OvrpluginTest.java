package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OvrpluginTest {
    public static final int CODENAME_ONE = 467934278;
    public static final int CODENAME_TWO = 467929328;
    public static final short MODULE_ID = 7140;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2288) {
            return "OVRPLUGIN_TEST_CODENAME_TWO";
        }
        if (moduleInternalMarkerId == 7238) {
            return "OVRPLUGIN_TEST_CODENAME_ONE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
