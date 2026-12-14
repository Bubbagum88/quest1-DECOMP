package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteReliability {
    public static final int FBLITE_ERROR_SCREENS = 37486593;
    public static final short MODULE_ID = 572;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FBLITE_RELIABILITY_FBLITE_ERROR_SCREENS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
