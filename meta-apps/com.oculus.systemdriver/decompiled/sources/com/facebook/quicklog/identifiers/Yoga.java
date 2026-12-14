package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Yoga {
    public static final int LAYOUT_CALCULATION = 35323905;
    public static final short MODULE_ID = 539;
    public static final int STYLE_PROPS = 35323906;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "YOGA_LAYOUT_CALCULATION";
        }
        if (moduleInternalMarkerId == 2) {
            return "YOGA_STYLE_PROPS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
