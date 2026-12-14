package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class InstantExperienceAds {
    public static final int DOCUMENT_GEN_ELEMENTS_TIME = 29047276;
    public static final int DOCUMENT_LOAD_TIME = 29032449;
    public static final short MODULE_ID = 443;
    public static final int OPEN_IX_DOCUMENT_TTRC = 29032450;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "INSTANT_EXPERIENCE_ADS_DOCUMENT_LOAD_TIME";
        }
        if (moduleInternalMarkerId == 2) {
            return "INSTANT_EXPERIENCE_ADS_OPEN_IX_DOCUMENT_TTRC";
        }
        if (moduleInternalMarkerId == 14828) {
            return "INSTANT_EXPERIENCE_ADS_DOCUMENT_GEN_ELEMENTS_TIME";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
