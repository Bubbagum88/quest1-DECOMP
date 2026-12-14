package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ArAds {
    public static final int CAMERA_FUNNEL_ANDROID = 456398329;
    public static final short MODULE_ID = 6964;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5625) {
            return "AR_ADS_CAMERA_FUNNEL_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
