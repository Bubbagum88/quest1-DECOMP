package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CollaborativeStories {
    public static final int INVITATION_TTRC = 64421889;
    public static final int MANAGEMENT_TTRC = 64421891;
    public static final short MODULE_ID = 983;
    public static final int SHARESHEET_TTRC = 64421890;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "COLLABORATIVE_STORIES_INVITATION_TTRC";
        }
        if (moduleInternalMarkerId == 2) {
            return "COLLABORATIVE_STORIES_SHARESHEET_TTRC";
        }
        if (moduleInternalMarkerId == 3) {
            return "COLLABORATIVE_STORIES_MANAGEMENT_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
