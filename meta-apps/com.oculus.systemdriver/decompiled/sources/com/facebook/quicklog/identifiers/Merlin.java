package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Merlin {
    public static final int LIFECYCLE = 714220338;
    public static final short MODULE_ID = 10898;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9010) {
            return "MERLIN_LIFECYCLE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
