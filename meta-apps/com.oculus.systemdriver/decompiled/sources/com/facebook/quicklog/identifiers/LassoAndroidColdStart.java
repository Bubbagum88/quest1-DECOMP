package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LassoAndroidColdStart {
    public static final short MODULE_ID = 441;
    public static final int TTI_ANDROID = 28901377;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "LASSO_ANDROID_COLD_START_TTI_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
