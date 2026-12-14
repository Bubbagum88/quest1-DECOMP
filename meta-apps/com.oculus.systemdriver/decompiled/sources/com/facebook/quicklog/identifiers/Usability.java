package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Usability {
    public static final int FCR = 42799231;
    public static final short MODULE_ID = 653;
    public static final int USER_TASK = 42795009;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "USABILITY_USER_TASK";
        }
        if (moduleInternalMarkerId == 4223) {
            return "USABILITY_FCR";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
