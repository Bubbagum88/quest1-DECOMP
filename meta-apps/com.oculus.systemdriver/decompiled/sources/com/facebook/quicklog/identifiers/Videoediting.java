package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Videoediting {
    public static final short MODULE_ID = 140;
    public static final int PERF_INIT_FROM_COMPOSER_TTI = 9175041;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "VIDEOEDITING_PERF_INIT_FROM_COMPOSER_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
