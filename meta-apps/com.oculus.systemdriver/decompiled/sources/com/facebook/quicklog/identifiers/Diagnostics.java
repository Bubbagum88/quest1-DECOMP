package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Diagnostics {
    public static final short MODULE_ID = 712;
    public static final int RELIABILITY_PATTERNS = 46661634;
    public static final int SESSION_DIAGNOSTICS = 46661633;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "DIAGNOSTICS_SESSION_DIAGNOSTICS";
        }
        if (moduleInternalMarkerId == 2) {
            return "DIAGNOSTICS_RELIABILITY_PATTERNS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
