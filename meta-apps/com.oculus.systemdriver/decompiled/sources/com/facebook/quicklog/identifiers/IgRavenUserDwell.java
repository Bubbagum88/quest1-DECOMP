package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgRavenUserDwell {
    public static final int DWELL = 51249153;
    public static final short MODULE_ID = 782;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_RAVEN_USER_DWELL_DWELL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
