package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class InstagramMediaIngestion {
    public static final int INGEST = 42074113;
    public static final short MODULE_ID = 642;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "INSTAGRAM_MEDIA_INGESTION_INGEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
