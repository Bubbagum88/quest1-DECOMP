package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RibPerf {
    public static final int ACTIVE_CALL = 648290144;
    public static final int ENTER_LOBBY = 648298116;
    public static final int INCOMING_CALL = 648298048;
    public static final int JOIN_CALL = 648294949;
    public static final int JOIN_ROOM = 648282113;
    public static final short MODULE_ID = 9892;
    public static final int TIME_TO_EXIT = 648292251;
    public static final int TIME_TO_NOTIFY = 648291649;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "RIB_PERF_JOIN_ROOM";
        }
        if (moduleInternalMarkerId == 8032) {
            return "RIB_PERF_ACTIVE_CALL";
        }
        if (moduleInternalMarkerId == 9537) {
            return "RIB_PERF_TIME_TO_NOTIFY";
        }
        if (moduleInternalMarkerId == 10139) {
            return "RIB_PERF_TIME_TO_EXIT";
        }
        if (moduleInternalMarkerId == 12837) {
            return "RIB_PERF_JOIN_CALL";
        }
        if (moduleInternalMarkerId == 15936) {
            return "RIB_PERF_INCOMING_CALL";
        }
        if (moduleInternalMarkerId == 16004) {
            return "RIB_PERF_ENTER_LOBBY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
