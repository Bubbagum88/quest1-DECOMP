package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidLowStorage {
    public static final short MODULE_ID = 514;
    public static final int SHOW_FG_BSOD = 33685506;
    public static final int SHOW_FG_BSOD_CTA = 33685507;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "ANDROID_LOW_STORAGE_SHOW_FG_BSOD";
        }
        if (moduleInternalMarkerId == 3) {
            return "ANDROID_LOW_STORAGE_SHOW_FG_BSOD_CTA";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
