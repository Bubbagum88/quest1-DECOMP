package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LoginOneTap {
    public static final short MODULE_ID = 7364;
    public static final int ONE_TAP_CREDENTIAL_RETRIEVAL = 482609765;
    public static final int ONE_TAP_CREDENTIAL_USAGE = 482621765;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2661) {
            return "LOGIN_ONE_TAP_ONE_TAP_CREDENTIAL_RETRIEVAL";
        }
        if (moduleInternalMarkerId == 14661) {
            return "LOGIN_ONE_TAP_ONE_TAP_CREDENTIAL_USAGE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
