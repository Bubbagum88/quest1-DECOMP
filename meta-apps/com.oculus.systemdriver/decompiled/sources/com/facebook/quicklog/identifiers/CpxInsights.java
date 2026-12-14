package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CpxInsights {
    public static final short MODULE_ID = 752;
    public static final int PRODASH_INSIGHTS_HOME_LOAD = 49294110;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 11038) {
            return "CPX_INSIGHTS_PRODASH_INSIGHTS_HOME_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
