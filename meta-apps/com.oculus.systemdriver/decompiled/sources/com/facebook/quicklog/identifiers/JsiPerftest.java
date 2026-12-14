package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class JsiPerftest {
    public static final int MEMORY = 19398657;
    public static final int MEMORY_DESTROYED = 19398659;
    public static final int MEMORY_UNLOADED = 19398658;
    public static final short MODULE_ID = 296;
    public static final int RECEIVER_INITIALIASED = 19398660;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "JSI_PERFTEST_MEMORY";
        }
        if (moduleInternalMarkerId == 2) {
            return "JSI_PERFTEST_MEMORY_UNLOADED";
        }
        if (moduleInternalMarkerId == 3) {
            return "JSI_PERFTEST_MEMORY_DESTROYED";
        }
        if (moduleInternalMarkerId == 4) {
            return "JSI_PERFTEST_RECEIVER_INITIALIASED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
