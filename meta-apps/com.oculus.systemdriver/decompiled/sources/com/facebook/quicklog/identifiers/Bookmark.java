package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Bookmark {
    public static final int BOOKMARKS_NT_ASYNC_DISMISS_ACTION = 2628810;
    public static final int BOOKMARKS_NT_JS_DISMISS_ACTION = 2643961;
    public static final int BOOKMARKS_TTRC = 2621447;
    public static final short MODULE_ID = 40;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7) {
            return "BOOKMARK_BOOKMARKS_TTRC";
        }
        if (moduleInternalMarkerId == 7370) {
            return "BOOKMARK_BOOKMARKS_NT_ASYNC_DISMISS_ACTION";
        }
        if (moduleInternalMarkerId == 22521) {
            return "BOOKMARK_BOOKMARKS_NT_JS_DISMISS_ACTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
