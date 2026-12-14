package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AdsAnimator {
    public static final short MODULE_ID = 390;
    public static final int PREVIEW_TTI_ANDROID = 25559041;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ADS_ANIMATOR_PREVIEW_TTI_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
