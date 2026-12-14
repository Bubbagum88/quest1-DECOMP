package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CaaNativeInfra {
    public static final int FX_OPEN_SYNC_SCREEN = 537738084;
    public static final int FX_PUSH_SYNC_SCREEN = 537729057;
    public static final int LOGIN_SCREEN_LOAD = 537730459;
    public static final short MODULE_ID = 8205;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6177) {
            return "CAA_NATIVE_INFRA_FX_PUSH_SYNC_SCREEN";
        }
        if (moduleInternalMarkerId == 7579) {
            return "CAA_NATIVE_INFRA_LOGIN_SCREEN_LOAD";
        }
        if (moduleInternalMarkerId == 15204) {
            return "CAA_NATIVE_INFRA_FX_OPEN_SYNC_SCREEN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
