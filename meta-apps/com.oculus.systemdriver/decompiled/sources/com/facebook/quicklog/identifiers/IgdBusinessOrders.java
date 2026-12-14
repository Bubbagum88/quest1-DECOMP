package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgdBusinessOrders {
    public static final short MODULE_ID = 15300;
    public static final int SUGGESTION_RENDER = 1002706276;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5476) {
            return "IGD_BUSINESS_ORDERS_SUGGESTION_RENDER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
