package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OrcaEfficiency {
    public static final int MESSENGER_PERF = 823857931;
    public static final short MODULE_ID = 12571;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4875) {
            return "ORCA_EFFICIENCY_MESSENGER_PERF";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
