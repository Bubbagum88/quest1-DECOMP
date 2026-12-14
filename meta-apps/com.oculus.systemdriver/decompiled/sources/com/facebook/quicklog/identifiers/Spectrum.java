package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Spectrum {
    public static final int INITIALIZATION_ANDROID = 35192833;
    public static final short MODULE_ID = 537;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "SPECTRUM_INITIALIZATION_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
