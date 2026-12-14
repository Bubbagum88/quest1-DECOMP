package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgQuickPromotions {
    public static final int IG_QP_RESOLUTION_DURATION = 35061762;
    public static final short MODULE_ID = 535;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "IG_QUICK_PROMOTIONS_IG_QP_RESOLUTION_DURATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
