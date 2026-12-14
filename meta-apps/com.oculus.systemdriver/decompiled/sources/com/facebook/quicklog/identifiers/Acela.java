package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Acela {
    public static final int ACELA_MAP_PINS_FETCH = 57606146;
    public static final int ACELA_MODULE_LOADING = 57606145;
    public static final short MODULE_ID = 879;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ACELA_ACELA_MODULE_LOADING";
        }
        if (moduleInternalMarkerId == 2) {
            return "ACELA_ACELA_MAP_PINS_FETCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
