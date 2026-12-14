package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MobileHome {
    public static final int COLD_START_TTI = 17760257;
    public static final int HOME_COLD_START_TTRC = 17760258;
    public static final short MODULE_ID = 271;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MOBILE_HOME_COLD_START_TTI";
        }
        if (moduleInternalMarkerId == 2) {
            return "MOBILE_HOME_HOME_COLD_START_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
