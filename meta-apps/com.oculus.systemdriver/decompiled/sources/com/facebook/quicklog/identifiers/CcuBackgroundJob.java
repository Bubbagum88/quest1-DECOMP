package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CcuBackgroundJob {
    public static final int CCU_BACKGROUND_JOB_FUNNEL = 557261096;
    public static final short MODULE_ID = 8503;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 8488) {
            return "CCU_BACKGROUND_JOB_CCU_BACKGROUND_JOB_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
