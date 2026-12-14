package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Flipper {
    public static final short MODULE_ID = 794;
    public static final int STARTUP = 52035585;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FLIPPER_STARTUP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
