package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CafePro {
    public static final short MODULE_ID = 11065;
    public static final int USER_INTERACTION = 725160706;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4866) {
            return "CAFE_PRO_USER_INTERACTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
