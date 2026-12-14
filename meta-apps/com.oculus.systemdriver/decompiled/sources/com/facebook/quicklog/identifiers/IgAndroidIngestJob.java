package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgAndroidIngestJob {
    public static final int INFO = 894055805;
    public static final int MEDIA_INFO = 894052496;
    public static final short MODULE_ID = 13642;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 10384) {
            return "IG_ANDROID_INGEST_JOB_MEDIA_INFO";
        }
        if (moduleInternalMarkerId == 13693) {
            return "IG_ANDROID_INGEST_JOB_INFO";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
