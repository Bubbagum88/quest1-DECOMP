package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgAndroidIngestionEncoderSelection {
    public static final int DECODER_SELECTION = 54460418;
    public static final int ENCODER_SELECTION = 54460417;
    public static final short MODULE_ID = 831;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_ANDROID_INGESTION_ENCODER_SELECTION_ENCODER_SELECTION";
        }
        if (moduleInternalMarkerId == 2) {
            return "IG_ANDROID_INGESTION_ENCODER_SELECTION_DECODER_SELECTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
