package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class InstantShopping {
    public static final int CATALOG_LOAD = 6684673;
    public static final short MODULE_ID = 102;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "INSTANT_SHOPPING_CATALOG_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
