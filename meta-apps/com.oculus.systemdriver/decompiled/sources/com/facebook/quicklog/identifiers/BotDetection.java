package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BotDetection {
    public static final int BOT_DETECTION_SIGNAL_COLLECTION_PERF = 29097985;
    public static final short MODULE_ID = 444;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "BOT_DETECTION_BOT_DETECTION_SIGNAL_COLLECTION_PERF";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
