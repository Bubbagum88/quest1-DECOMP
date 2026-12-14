package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbStoryAds {
    public static final int FB_STORY_ADS_CONVERSION_FUNNEL = 205468240;
    public static final short MODULE_ID = 3135;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 12880) {
            return "FB_STORY_ADS_FB_STORY_ADS_CONVERSION_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
