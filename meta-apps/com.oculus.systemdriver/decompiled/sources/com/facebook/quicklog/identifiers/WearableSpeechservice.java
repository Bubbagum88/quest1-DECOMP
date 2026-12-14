package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableSpeechservice {
    public static final int APP_START = 959448428;
    public static final short MODULE_ID = 14640;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1388) {
            return "WEARABLE_SPEECHSERVICE_APP_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
