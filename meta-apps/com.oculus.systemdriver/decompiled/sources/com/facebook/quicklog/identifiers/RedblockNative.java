package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RedblockNative {
    public static final int EVALUATIONS = 45219841;
    public static final short MODULE_ID = 690;
    public static final int UIQR_DEBUG_LOGGING = 45224773;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "REDBLOCK_NATIVE_EVALUATIONS";
        }
        if (moduleInternalMarkerId == 4933) {
            return "REDBLOCK_NATIVE_UIQR_DEBUG_LOGGING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
