package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RtcXPerf {
    public static final short MODULE_ID = 626;
    public static final int START_OUTGOING_CONNECTION = 41025537;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "RTC_X_PERF_START_OUTGOING_CONNECTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
