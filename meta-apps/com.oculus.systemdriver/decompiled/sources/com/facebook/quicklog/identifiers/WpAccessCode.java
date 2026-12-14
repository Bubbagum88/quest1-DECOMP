package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WpAccessCode {
    public static final int GENERATION_SHARING = 58392577;
    public static final short MODULE_ID = 891;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "WP_ACCESS_CODE_GENERATION_SHARING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
