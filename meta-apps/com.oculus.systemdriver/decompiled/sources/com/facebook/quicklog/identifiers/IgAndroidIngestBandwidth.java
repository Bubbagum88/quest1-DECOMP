package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgAndroidIngestBandwidth {
    public static final int BANDWIDTH = 639763568;
    public static final short MODULE_ID = 9762;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1136) {
            return "IG_ANDROID_INGEST_BANDWIDTH_BANDWIDTH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
