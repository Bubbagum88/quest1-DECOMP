package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgVideo {
    public static final int ABR_DECISION = 18743298;
    public static final short MODULE_ID = 286;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "IG_VIDEO_ABR_DECISION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
