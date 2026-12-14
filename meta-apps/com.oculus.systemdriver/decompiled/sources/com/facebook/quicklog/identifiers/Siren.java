package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Siren {
    public static final int APP_TTI = 12713985;
    public static final int LIST_ITEM_RENDER = 12713986;
    public static final short MODULE_ID = 194;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "SIREN_APP_TTI";
        }
        if (moduleInternalMarkerId == 2) {
            return "SIREN_LIST_ITEM_RENDER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
