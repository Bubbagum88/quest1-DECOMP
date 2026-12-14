package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class HighSchoolNetworks {
    public static final int INVITE_LOAD = 33161217;
    public static final short MODULE_ID = 506;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "HIGH_SCHOOL_NETWORKS_INVITE_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
