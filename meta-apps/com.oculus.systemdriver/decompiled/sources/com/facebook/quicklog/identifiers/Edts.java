package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Edts {
    public static final int EDTS_TEST_EVENT_1 = 791813314;
    public static final short MODULE_ID = 12082;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7362) {
            return "EDTS_EDTS_TEST_EVENT_1";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
