package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PageUnifiedInboxAndroid {
    public static final int INSTAGRAM_DIRECT_THREAD_LIST_FULL_FETCH_GRAPHQL = 35127297;
    public static final int INSTAGRAM_DIRECT_THREAD_VIEW_FULL_FETCH_GRAPHQL = 35127298;
    public static final short MODULE_ID = 536;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PAGE_UNIFIED_INBOX_ANDROID_INSTAGRAM_DIRECT_THREAD_LIST_FULL_FETCH_GRAPHQL";
        }
        if (moduleInternalMarkerId == 2) {
            return "PAGE_UNIFIED_INBOX_ANDROID_INSTAGRAM_DIRECT_THREAD_VIEW_FULL_FETCH_GRAPHQL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
