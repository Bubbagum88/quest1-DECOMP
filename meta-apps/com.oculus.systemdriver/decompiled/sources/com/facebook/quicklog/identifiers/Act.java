package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Act {
    public static final short MODULE_ID = 11674;
    public static final int WA_CONNECT = 765069689;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2425) {
            return "ACT_WA_CONNECT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
