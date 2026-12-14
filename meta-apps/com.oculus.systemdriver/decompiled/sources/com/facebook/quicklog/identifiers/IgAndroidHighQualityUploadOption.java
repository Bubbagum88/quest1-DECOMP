package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgAndroidHighQualityUploadOption {
    public static final short MODULE_ID = 10395;
    public static final int TURN_OFF = 681257100;
    public static final int TURN_ON = 681252206;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5486) {
            return "IG_ANDROID_HIGH_QUALITY_UPLOAD_OPTION_TURN_ON";
        }
        if (moduleInternalMarkerId == 10380) {
            return "IG_ANDROID_HIGH_QUALITY_UPLOAD_OPTION_TURN_OFF";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
