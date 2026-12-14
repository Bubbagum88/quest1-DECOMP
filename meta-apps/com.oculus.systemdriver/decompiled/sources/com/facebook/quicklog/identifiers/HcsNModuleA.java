package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class HcsNModuleA {
    public static final int HCS_EVENT_E_A = 699400193;
    public static final int HCS_EVENT_E_B = 699400194;
    public static final short MODULE_ID = 10672;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "HCS_N_MODULE_A_HCS_EVENT_E_A";
        }
        if (moduleInternalMarkerId == 2) {
            return "HCS_N_MODULE_A_HCS_EVENT_E_B";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
