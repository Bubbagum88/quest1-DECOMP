package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class NeoParentPortal {
    public static final short MODULE_ID = 555;
    public static final int NEO_PROFILE_TTI = 36372481;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "NEO_PARENT_PORTAL_NEO_PROFILE_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
