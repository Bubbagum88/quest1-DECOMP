package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableSpeechtotext {
    public static final int APP_START = 518208352;
    public static final short MODULE_ID = 7907;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 15200) {
            return "WEARABLE_SPEECHTOTEXT_APP_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
