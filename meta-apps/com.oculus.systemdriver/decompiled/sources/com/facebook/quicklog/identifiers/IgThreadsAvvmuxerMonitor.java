package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgThreadsAvvmuxerMonitor {
    public static final short MODULE_ID = 913;
    public static final int MUXING = 59834369;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_THREADS_AVVMUXER_MONITOR_MUXING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
