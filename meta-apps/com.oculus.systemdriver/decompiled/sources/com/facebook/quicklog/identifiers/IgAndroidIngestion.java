package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgAndroidIngestion {
    public static final int CONFIGURE = 51052547;
    public static final int COVER_UPLOAD = 51052546;
    public static final short MODULE_ID = 779;
    public static final int PUBLISH = 51052545;
    public static final int RENDER = 51052548;
    public static final int UPLOAD = 51052549;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_ANDROID_INGESTION_PUBLISH";
        }
        if (moduleInternalMarkerId == 2) {
            return "IG_ANDROID_INGESTION_COVER_UPLOAD";
        }
        if (moduleInternalMarkerId == 3) {
            return "IG_ANDROID_INGESTION_CONFIGURE";
        }
        if (moduleInternalMarkerId == 4) {
            return "IG_ANDROID_INGESTION_RENDER";
        }
        if (moduleInternalMarkerId == 5) {
            return "IG_ANDROID_INGESTION_UPLOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
