package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Papaya {
    public static final int EXECUTION = 188224997;
    public static final int MLDW_LOGOUT_CLEANUP = 188235556;
    public static final short MODULE_ID = 2872;
    public static final int SUBMISSION = 188226264;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5605) {
            return "PAPAYA_EXECUTION";
        }
        if (moduleInternalMarkerId == 6872) {
            return "PAPAYA_SUBMISSION";
        }
        if (moduleInternalMarkerId == 16164) {
            return "PAPAYA_MLDW_LOGOUT_CLEANUP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
