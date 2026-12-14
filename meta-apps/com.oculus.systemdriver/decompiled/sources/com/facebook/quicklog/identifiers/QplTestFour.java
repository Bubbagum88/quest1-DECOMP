package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class QplTestFour {
    public static final short MODULE_ID = 981;
    public static final int TEST_EVENT_BOT = 64296835;
    public static final int TEST_NEW = 64304719;
    public static final int TEST_VIKTOR = 64293546;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2730) {
            return "QPL_TEST_FOUR_TEST_VIKTOR";
        }
        if (moduleInternalMarkerId == 6019) {
            return "QPL_TEST_FOUR_TEST_EVENT_BOT";
        }
        if (moduleInternalMarkerId == 13903) {
            return "QPL_TEST_FOUR_TEST_NEW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
