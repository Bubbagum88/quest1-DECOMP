package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Dei {
    public static final int INTERACTION = 48693249;
    public static final short MODULE_ID = 743;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "DEI_INTERACTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
