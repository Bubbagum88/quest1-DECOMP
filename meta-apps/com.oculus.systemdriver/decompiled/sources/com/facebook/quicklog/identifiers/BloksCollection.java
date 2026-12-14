package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BloksCollection {
    public static final short MODULE_ID = 7107;
    public static final int PAGINATION_LOADING_SHIMMER = 465765976;
    public static final int PULL_TO_REFRESH = 465768100;
    public static final int SCREEN_TTRC = 465769516;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1624) {
            return "BLOKS_COLLECTION_PAGINATION_LOADING_SHIMMER";
        }
        if (moduleInternalMarkerId == 3748) {
            return "BLOKS_COLLECTION_PULL_TO_REFRESH";
        }
        if (moduleInternalMarkerId == 5164) {
            return "BLOKS_COLLECTION_SCREEN_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
