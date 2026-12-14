package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Paginator {
    public static final short MODULE_ID = 107;
    public static final int NEXTCLICK = 7012353;
    public static final int PREVCLICK = 7012354;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PAGINATOR_NEXTCLICK";
        }
        if (moduleInternalMarkerId == 2) {
            return "PAGINATOR_PREVCLICK";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
