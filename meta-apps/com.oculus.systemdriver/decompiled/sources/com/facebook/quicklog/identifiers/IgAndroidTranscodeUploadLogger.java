package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgAndroidTranscodeUploadLogger {
    public static final int INGESTION = 356981044;
    public static final short MODULE_ID = 5447;
    public static final int REELS_STITCHING = 356984935;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6452) {
            return "IG_ANDROID_TRANSCODE_UPLOAD_LOGGER_INGESTION";
        }
        if (moduleInternalMarkerId == 10343) {
            return "IG_ANDROID_TRANSCODE_UPLOAD_LOGGER_REELS_STITCHING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
