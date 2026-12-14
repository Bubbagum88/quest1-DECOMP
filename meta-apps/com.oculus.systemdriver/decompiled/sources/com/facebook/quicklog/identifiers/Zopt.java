package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Zopt {
    public static final int BACKGROUND_JOB_RUN = 50082375;
    public static final int BACKGROUND_JOB_SCHEDULED = 50071714;
    public static final short MODULE_ID = 764;
    public static final int OPTIMIZE = 50069505;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ZOPT_OPTIMIZE";
        }
        if (moduleInternalMarkerId == 2210) {
            return "ZOPT_BACKGROUND_JOB_SCHEDULED";
        }
        if (moduleInternalMarkerId == 12871) {
            return "ZOPT_BACKGROUND_JOB_RUN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
