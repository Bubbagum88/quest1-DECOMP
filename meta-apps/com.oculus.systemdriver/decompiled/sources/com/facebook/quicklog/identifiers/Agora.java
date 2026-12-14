package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Agora {
    public static final short MODULE_ID = 453;
    public static final int SURFACE_PAGING_TTRC = 29687810;
    public static final int SURFACE_TTRC = 29687809;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "AGORA_SURFACE_TTRC";
        }
        if (moduleInternalMarkerId == 2) {
            return "AGORA_SURFACE_PAGING_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
