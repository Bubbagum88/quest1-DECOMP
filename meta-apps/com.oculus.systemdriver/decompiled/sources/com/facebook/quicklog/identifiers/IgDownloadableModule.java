package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgDownloadableModule {
    public static final short MODULE_ID = 475;
    public static final int WEBRTC = 31129601;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_DOWNLOADABLE_MODULE_WEBRTC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
