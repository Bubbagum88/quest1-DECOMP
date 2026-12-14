package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MarkbTesting {
    public static final int MARKS_OTHER_TEST_EVENT = 767301815;
    public static final short MODULE_ID = 11708;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6327) {
            return "MARKB_TESTING_MARKS_OTHER_TEST_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
