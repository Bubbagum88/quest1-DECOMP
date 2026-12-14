package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgCowatch {
    public static final int IG_COWATCH_BROWSE_SURFACE_TTRC = 185017968;
    public static final int IG_RT_BROWSE_SURFACE_TTRC = 185010672;
    public static final short MODULE_ID = 2823;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2544) {
            return "IG_COWATCH_IG_RT_BROWSE_SURFACE_TTRC";
        }
        if (moduleInternalMarkerId == 9840) {
            return "IG_COWATCH_IG_COWATCH_BROWSE_SURFACE_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
