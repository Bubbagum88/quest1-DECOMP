package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RoomsPerf {
    public static final int CALL_INCOMING = 816061304;
    public static final int CALL_OUTGOING = 816066612;
    public static final int CALL_TAB_LOAD = 816061194;
    public static final int JOIN_LINK = 816062048;
    public static final int LOCAL_MUTE = 816056356;
    public static final short MODULE_ID = 12452;
    public static final int PIP_MODE = 816061400;
    public static final int REMOTE_MUTE = 816069368;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2084) {
            return "ROOMS_PERF_LOCAL_MUTE";
        }
        if (moduleInternalMarkerId == 6922) {
            return "ROOMS_PERF_CALL_TAB_LOAD";
        }
        if (moduleInternalMarkerId == 7032) {
            return "ROOMS_PERF_CALL_INCOMING";
        }
        if (moduleInternalMarkerId == 7128) {
            return "ROOMS_PERF_PIP_MODE";
        }
        if (moduleInternalMarkerId == 7776) {
            return "ROOMS_PERF_JOIN_LINK";
        }
        if (moduleInternalMarkerId == 12340) {
            return "ROOMS_PERF_CALL_OUTGOING";
        }
        if (moduleInternalMarkerId == 15096) {
            return "ROOMS_PERF_REMOTE_MUTE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
