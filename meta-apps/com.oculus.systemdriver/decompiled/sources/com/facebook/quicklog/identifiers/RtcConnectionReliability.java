package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RtcConnectionReliability {
    public static final int CALL_TAB = 322836229;
    public static final short MODULE_ID = 4926;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5893) {
            return "RTC_CONNECTION_RELIABILITY_CALL_TAB";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
