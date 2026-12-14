package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class NewsCompassSnax {
    public static final short MODULE_ID = 13337;
    public static final int SNAX_BOTTOM_SHEET_BOTTOM_LOAD = 874083575;
    public static final int SNAX_BOTTOM_SHEET_TOP_LOAD = 874076815;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 23183) {
            return "NEWS_COMPASS_SNAX_SNAX_BOTTOM_SHEET_TOP_LOAD";
        }
        if (moduleInternalMarkerId == 29943) {
            return "NEWS_COMPASS_SNAX_SNAX_BOTTOM_SHEET_BOTTOM_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
