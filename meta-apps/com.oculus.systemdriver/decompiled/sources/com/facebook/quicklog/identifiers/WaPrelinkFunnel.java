package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WaPrelinkFunnel {
    public static final int AC_FLOW = 891960492;
    public static final short MODULE_ID = 13610;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 15532) {
            return "WA_PRELINK_FUNNEL_AC_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
