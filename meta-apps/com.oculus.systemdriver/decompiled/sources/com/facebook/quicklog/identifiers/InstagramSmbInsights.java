package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class InstagramSmbInsights {
    public static final short MODULE_ID = 14102;
    public static final int STORY_INSIGHTS_TTRC = 924188673;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "INSTAGRAM_SMB_INSIGHTS_STORY_INSIGHTS_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
