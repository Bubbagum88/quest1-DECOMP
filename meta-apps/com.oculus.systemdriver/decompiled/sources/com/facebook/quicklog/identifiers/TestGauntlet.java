package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class TestGauntlet {
    public static final short MODULE_ID = 10780;
    public static final int TEST_EVENT = 706486129;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 8049) {
            return "TEST_GAUNTLET_TEST_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
