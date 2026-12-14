package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Phoneapp {
    public static final int MARKER_GET_TELEPHONY_MANAGER = 6422530;
    public static final int MARKER_SETUP_CALL_LISTENER = 6422529;
    public static final short MODULE_ID = 98;
    public static final int REPLACE_LINEAR_ALLOC_BUFFER = 6422532;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PHONEAPP_MARKER_SETUP_CALL_LISTENER";
        }
        if (moduleInternalMarkerId == 2) {
            return "PHONEAPP_MARKER_GET_TELEPHONY_MANAGER";
        }
        if (moduleInternalMarkerId == 4) {
            return "PHONEAPP_REPLACE_LINEAR_ALLOC_BUFFER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
