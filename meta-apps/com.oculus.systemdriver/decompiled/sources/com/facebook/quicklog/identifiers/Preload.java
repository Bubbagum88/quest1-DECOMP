package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Preload {
    public static final int FB_PRELOADER = 35454978;
    public static final short MODULE_ID = 541;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "PRELOAD_FB_PRELOADER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
