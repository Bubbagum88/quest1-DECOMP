package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Registration {
    public static final short MODULE_ID = 64;
    public static final int PERF_LOGGING_ACCOUNT_CREATION = 4194305;
    public static final int PERF_LOGGING_REGISTRATION_LOGIN = 4194307;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "REGISTRATION_PERF_LOGGING_ACCOUNT_CREATION";
        }
        if (moduleInternalMarkerId == 3) {
            return "REGISTRATION_PERF_LOGGING_REGISTRATION_LOGIN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
