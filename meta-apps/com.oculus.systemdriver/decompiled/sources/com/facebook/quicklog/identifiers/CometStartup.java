package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CometStartup {
    public static final short MODULE_ID = 455;
    public static final int PDP_INITIAL_LOAD = 29824619;
    public static final int PDP_NAVIGATION = 29834207;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5739) {
            return "COMET_STARTUP_PDP_INITIAL_LOAD";
        }
        if (moduleInternalMarkerId == 15327) {
            return "COMET_STARTUP_PDP_NAVIGATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
