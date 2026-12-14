package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgClientStability {
    public static final int IMPRESSION_SCAN = 17694721;
    public static final short MODULE_ID = 270;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_CLIENT_STABILITY_IMPRESSION_SCAN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
