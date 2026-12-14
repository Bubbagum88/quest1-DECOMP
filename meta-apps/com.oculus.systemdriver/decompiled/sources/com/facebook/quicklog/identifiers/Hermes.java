package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Hermes {
    public static final int GC_BENCH = 17039361;
    public static final short MODULE_ID = 260;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "HERMES_GC_BENCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
