package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ComplexBloksSticker {
    public static final short MODULE_ID = 13386;
    public static final int TOOLTIP_ACTION = 877277210;
    public static final int TOOLTIP_DISPLAY = 877270005;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5109) {
            return "COMPLEX_BLOKS_STICKER_TOOLTIP_DISPLAY";
        }
        if (moduleInternalMarkerId == 12314) {
            return "COMPLEX_BLOKS_STICKER_TOOLTIP_ACTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
