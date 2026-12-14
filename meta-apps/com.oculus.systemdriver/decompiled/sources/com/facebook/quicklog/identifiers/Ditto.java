package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Ditto {
    public static final int ACCOUNT_SWITCH = 20512770;
    public static final int HANDLE_LOGIN = 20512771;
    public static final short MODULE_ID = 313;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "DITTO_ACCOUNT_SWITCH";
        }
        if (moduleInternalMarkerId == 3) {
            return "DITTO_HANDLE_LOGIN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
