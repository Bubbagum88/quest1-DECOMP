package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ProductQuality {
    public static final short MODULE_ID = 334;
    public static final int SURFACE_NAV_ANDROID = 21889027;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3) {
            return "PRODUCT_QUALITY_SURFACE_NAV_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
