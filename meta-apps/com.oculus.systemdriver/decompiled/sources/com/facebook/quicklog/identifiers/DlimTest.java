package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class DlimTest {
    public static final int DLIM_TEST_EVENT = 794375259;
    public static final int DLIM_TEST_EVENT_2 = 794371285;
    public static final short MODULE_ID = 12121;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9429) {
            return "DLIM_TEST_DLIM_TEST_EVENT_2";
        }
        if (moduleInternalMarkerId == 13403) {
            return "DLIM_TEST_DLIM_TEST_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
