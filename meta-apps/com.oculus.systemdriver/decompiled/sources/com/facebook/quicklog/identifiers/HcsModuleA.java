package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class HcsModuleA {
    public static final int HCS_EVENT_A = 248053761;
    public static final short MODULE_ID = 3785;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "HCS_MODULE_A_HCS_EVENT_A";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
