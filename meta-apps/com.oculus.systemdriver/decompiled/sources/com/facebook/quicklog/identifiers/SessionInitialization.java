package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class SessionInitialization {
    public static final short MODULE_ID = 168;
    public static final int PROF_ERR_STACK_OVERFLOWS = 11010050;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "SESSION_INITIALIZATION_PROF_ERR_STACK_OVERFLOWS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
