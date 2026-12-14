package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ShowreelComposition {
    public static final int INSTANCE_RENDERING_INFO = 906040838;
    public static final int INSTANCE_TTR = 906037831;
    public static final short MODULE_ID = 13825;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2631) {
            return "SHOWREEL_COMPOSITION_INSTANCE_TTR";
        }
        if (moduleInternalMarkerId == 5638) {
            return "SHOWREEL_COMPOSITION_INSTANCE_RENDERING_INFO";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
