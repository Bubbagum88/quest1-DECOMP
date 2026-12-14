package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BizcomposerMediapicker {
    public static final int MEDIAPICKER_LAUNCH_TIME = 58327041;
    public static final short MODULE_ID = 890;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "BIZCOMPOSER_MEDIAPICKER_MEDIAPICKER_LAUNCH_TIME";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
