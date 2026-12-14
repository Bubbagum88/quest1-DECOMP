package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbCowatch {
    public static final short MODULE_ID = 10454;
    public static final int START_COWATCH_CALL = 685123410;
    public static final int TEST_QPL = 685119345;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6001) {
            return "FB_COWATCH_TEST_QPL";
        }
        if (moduleInternalMarkerId == 10066) {
            return "FB_COWATCH_START_COWATCH_CALL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
