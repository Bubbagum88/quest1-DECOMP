package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CaaLogin {
    public static final int CAA_SESSION_INITIALIZATION = 896610439;
    public static final int CAA_STARTUP = 896612552;
    public static final int CLIENT_DATA_FETCH = 896606561;
    public static final short MODULE_ID = 13681;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 8545) {
            return "CAA_LOGIN_CLIENT_DATA_FETCH";
        }
        if (moduleInternalMarkerId == 12423) {
            return "CAA_LOGIN_CAA_SESSION_INITIALIZATION";
        }
        if (moduleInternalMarkerId == 14536) {
            return "CAA_LOGIN_CAA_STARTUP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
