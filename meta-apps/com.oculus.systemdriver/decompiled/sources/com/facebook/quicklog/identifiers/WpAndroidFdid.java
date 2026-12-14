package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WpAndroidFdid {
    public static final int FDID_MIGRATION = 132326292;
    public static final short MODULE_ID = 2019;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9108) {
            return "WP_ANDROID_FDID_FDID_MIGRATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
