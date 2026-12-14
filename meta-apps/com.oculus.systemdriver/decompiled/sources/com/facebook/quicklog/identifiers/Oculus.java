package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Oculus {
    public static final int AUTH_LOGIN_REQUEST = 15400966;
    public static final short MODULE_ID = 235;
    public static final int TTI = 15400967;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6) {
            return "OCULUS_AUTH_LOGIN_REQUEST";
        }
        if (moduleInternalMarkerId == 7) {
            return "OCULUS_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
