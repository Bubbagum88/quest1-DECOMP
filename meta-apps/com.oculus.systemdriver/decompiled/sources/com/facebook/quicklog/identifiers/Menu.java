package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Menu {
    public static final short MODULE_ID = 16026;
    public static final int ORDER_SURFACE_TTI = 1050296012;
    public static final int STRUCTURED_ORDER_MOBILE = 1050290325;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 10389) {
            return "MENU_STRUCTURED_ORDER_MOBILE";
        }
        if (moduleInternalMarkerId == 16076) {
            return "MENU_ORDER_SURFACE_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
