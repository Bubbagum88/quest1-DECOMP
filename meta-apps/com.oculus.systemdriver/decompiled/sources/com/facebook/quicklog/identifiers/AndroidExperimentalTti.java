package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidExperimentalTti {
    public static final int ANDROID_EXPERIMENTAL_TTI = 23986177;
    public static final short MODULE_ID = 366;
    public static final int ZHICHENG_TEST = 23986178;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ANDROID_EXPERIMENTAL_TTI_ANDROID_EXPERIMENTAL_TTI";
        }
        if (moduleInternalMarkerId == 2) {
            return "ANDROID_EXPERIMENTAL_TTI_ZHICHENG_TEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
