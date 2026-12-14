package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class QuickPromotionMobileSdk {
    public static final int CHOOSE_BEST_QP = 716770578;
    public static final short MODULE_ID = 10937;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3346) {
            return "QUICK_PROMOTION_MOBILE_SDK_CHOOSE_BEST_QP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
