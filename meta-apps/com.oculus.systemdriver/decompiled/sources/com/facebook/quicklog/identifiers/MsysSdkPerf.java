package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MsysSdkPerf {
    public static final int MAILBOX_API_STATS = 565852387;
    public static final short MODULE_ID = 8634;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 14563) {
            return "MSYS_SDK_PERF_MAILBOX_API_STATS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
