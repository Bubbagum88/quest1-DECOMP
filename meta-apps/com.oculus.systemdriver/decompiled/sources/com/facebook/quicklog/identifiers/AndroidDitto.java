package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidDitto {
    public static final int BACKGROUND_PATCHED = 47457205;
    public static final int GET_PATCH = 47448065;
    public static final int INIT = 47448067;
    public static final short MODULE_ID = 724;
    public static final int PATCH = 47448066;
    public static final int PATCH_VOLTRON = 47463943;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ANDROID_DITTO_GET_PATCH";
        }
        if (moduleInternalMarkerId == 2) {
            return "ANDROID_DITTO_PATCH";
        }
        if (moduleInternalMarkerId == 3) {
            return "ANDROID_DITTO_INIT";
        }
        if (moduleInternalMarkerId == 9141) {
            return "ANDROID_DITTO_BACKGROUND_PATCHED";
        }
        if (moduleInternalMarkerId == 15879) {
            return "ANDROID_DITTO_PATCH_VOLTRON";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
