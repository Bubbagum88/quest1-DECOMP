package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MliteApplicationModules {
    public static final int API_EXECUTE = 37421057;
    public static final short MODULE_ID = 571;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MLITE_APPLICATION_MODULES_API_EXECUTE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
