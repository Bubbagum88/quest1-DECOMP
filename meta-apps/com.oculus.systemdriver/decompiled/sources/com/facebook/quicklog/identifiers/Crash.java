package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Crash {
    public static final int ACRA_SETUP = 8781825;
    public static final int BREAKPAD_MANAGER_SETUP = 8781826;
    public static final short MODULE_ID = 134;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "CRASH_ACRA_SETUP";
        }
        if (moduleInternalMarkerId == 2) {
            return "CRASH_BREAKPAD_MANAGER_SETUP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
