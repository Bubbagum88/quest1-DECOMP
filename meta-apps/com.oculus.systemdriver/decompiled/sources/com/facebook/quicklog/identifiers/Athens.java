package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Athens {
    public static final short MODULE_ID = 454;
    public static final int SURFACE_TTRC = 29753345;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ATHENS_SURFACE_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
