package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Cassie {
    public static final short MODULE_ID = 143;
    public static final int PERFORM_QUERY = 9371649;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "CASSIE_PERFORM_QUERY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
