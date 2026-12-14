package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Oxygenperf {
    public static final short MODULE_ID = 96;
    public static final int STUBLAUNCH = 6291457;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "OXYGENPERF_STUBLAUNCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
