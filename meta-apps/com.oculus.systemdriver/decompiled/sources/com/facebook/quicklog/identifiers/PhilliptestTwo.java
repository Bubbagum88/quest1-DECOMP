package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PhilliptestTwo {
    public static final short MODULE_ID = 8363;
    public static final int PHILLIP_EVENT_THREE = 548092263;
    public static final int PHILLIP_EVENT_TWO = 548077569;
    public static final int PHILLIP_TEST_TTTTT = 548090697;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PHILLIPTEST_TWO_PHILLIP_EVENT_TWO";
        }
        if (moduleInternalMarkerId == 13129) {
            return "PHILLIPTEST_TWO_PHILLIP_TEST_TTTTT";
        }
        if (moduleInternalMarkerId == 14695) {
            return "PHILLIPTEST_TWO_PHILLIP_EVENT_THREE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
