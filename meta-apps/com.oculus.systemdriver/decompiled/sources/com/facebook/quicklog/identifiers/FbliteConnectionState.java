package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteConnectionState {
    public static final int FIZZ_MODULE = 19988481;
    public static final short MODULE_ID = 305;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FBLITE_CONNECTION_STATE_FIZZ_MODULE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
