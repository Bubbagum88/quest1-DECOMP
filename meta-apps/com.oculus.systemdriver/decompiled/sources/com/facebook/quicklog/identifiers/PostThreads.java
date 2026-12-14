package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PostThreads {
    public static final int FETCH_TOP_OF_FEED_STORY = 240586065;
    public static final short MODULE_ID = 3671;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3409) {
            return "POST_THREADS_FETCH_TOP_OF_FEED_STORY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
