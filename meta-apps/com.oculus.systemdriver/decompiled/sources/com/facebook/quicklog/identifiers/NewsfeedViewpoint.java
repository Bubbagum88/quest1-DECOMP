package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class NewsfeedViewpoint {
    public static final int LOAD = 34996225;
    public static final int LOGGING_ORGANIC = 34996227;
    public static final int LOGGING_SPONSORED = 34996228;
    public static final short MODULE_ID = 534;
    public static final int STORY_VIEWPOINT_ATTACH = 34996226;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "NEWSFEED_VIEWPOINT_LOAD";
        }
        if (moduleInternalMarkerId == 2) {
            return "NEWSFEED_VIEWPOINT_STORY_VIEWPOINT_ATTACH";
        }
        if (moduleInternalMarkerId == 3) {
            return "NEWSFEED_VIEWPOINT_LOGGING_ORGANIC";
        }
        if (moduleInternalMarkerId == 4) {
            return "NEWSFEED_VIEWPOINT_LOGGING_SPONSORED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
