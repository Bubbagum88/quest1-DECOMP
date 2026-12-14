package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FanFunding {
    public static final int CONSIDERATION_PAGE_TTI = 26673153;
    public static final short MODULE_ID = 407;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FAN_FUNDING_CONSIDERATION_PAGE_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
