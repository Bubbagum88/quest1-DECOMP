package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class StoriesArchive {
    public static final int ARCHIVE_GRID_TTI = 22347781;
    public static final short MODULE_ID = 341;
    public static final int PAGINATION_TTI = 22347779;
    public static final int SCROLL_PERF = 22347783;
    public static final int STORIES_VIEWER_TTI = 22347777;
    public static final int THUMBNAIL_TTI = 22347780;
    public static final int VIEWERS_LIST_TTI = 22347778;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "STORIES_ARCHIVE_STORIES_VIEWER_TTI";
        }
        if (moduleInternalMarkerId == 2) {
            return "STORIES_ARCHIVE_VIEWERS_LIST_TTI";
        }
        if (moduleInternalMarkerId == 3) {
            return "STORIES_ARCHIVE_PAGINATION_TTI";
        }
        if (moduleInternalMarkerId == 4) {
            return "STORIES_ARCHIVE_THUMBNAIL_TTI";
        }
        if (moduleInternalMarkerId == 5) {
            return "STORIES_ARCHIVE_ARCHIVE_GRID_TTI";
        }
        if (moduleInternalMarkerId == 7) {
            return "STORIES_ARCHIVE_SCROLL_PERF";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
