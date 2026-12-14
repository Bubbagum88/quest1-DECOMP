package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgStoriesCamera {
    public static final int DRAFT_RESTORE = 518925558;
    public static final int DRAFT_SAVE = 518927515;
    public static final int GALLERY_MEDIA_OPEN = 518925448;
    public static final short MODULE_ID = 7918;
    public static final int POST_CAP_LOAD = 518917368;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3320) {
            return "IG_STORIES_CAMERA_POST_CAP_LOAD";
        }
        if (moduleInternalMarkerId == 11400) {
            return "IG_STORIES_CAMERA_GALLERY_MEDIA_OPEN";
        }
        if (moduleInternalMarkerId == 11510) {
            return "IG_STORIES_CAMERA_DRAFT_RESTORE";
        }
        if (moduleInternalMarkerId == 13467) {
            return "IG_STORIES_CAMERA_DRAFT_SAVE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
