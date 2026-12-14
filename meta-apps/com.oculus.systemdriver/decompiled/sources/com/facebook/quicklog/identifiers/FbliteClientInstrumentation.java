package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteClientInstrumentation {
    public static final int FBLITE_FIZZ_SOCKET = 38076418;
    public static final int FBLITE_SOCKET_CREATE = 38076417;
    public static final short MODULE_ID = 581;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FBLITE_CLIENT_INSTRUMENTATION_FBLITE_SOCKET_CREATE";
        }
        if (moduleInternalMarkerId == 2) {
            return "FBLITE_CLIENT_INSTRUMENTATION_FBLITE_FIZZ_SOCKET";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
