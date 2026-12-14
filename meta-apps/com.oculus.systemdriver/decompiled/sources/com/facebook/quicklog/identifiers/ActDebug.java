package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ActDebug {
    public static final int MESSAGE_SEND = 521284251;
    public static final short MODULE_ID = 7954;
    public static final int TEST_EVENT = 521286965;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 10907) {
            return "ACT_DEBUG_MESSAGE_SEND";
        }
        if (moduleInternalMarkerId == 13621) {
            return "ACT_DEBUG_TEST_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
