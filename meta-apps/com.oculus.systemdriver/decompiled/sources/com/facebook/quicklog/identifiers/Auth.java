package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Auth {
    public static final int APP_ONCREATE = 5111812;
    public static final int HANDLE_DITTO_LOGOUT = 5111813;
    public static final short MODULE_ID = 78;
    public static final int SIGNAL_AUTH_COMPONENTS_ON_AUTH_COMPLETE = 5111811;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3) {
            return "SignalAuthComponentsOnAuthComplete";
        }
        if (moduleInternalMarkerId == 4) {
            return "AUTH_APP_ONCREATE";
        }
        if (moduleInternalMarkerId == 5) {
            return "AUTH_HANDLE_DITTO_LOGOUT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
