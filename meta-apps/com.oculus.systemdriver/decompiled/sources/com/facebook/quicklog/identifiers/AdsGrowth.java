package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AdsGrowth {
    public static final short MODULE_ID = 791;
    public static final int RN_PAGE_SELECTOR_TTI = 51838977;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ADS_GROWTH_RN_PAGE_SELECTOR_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
