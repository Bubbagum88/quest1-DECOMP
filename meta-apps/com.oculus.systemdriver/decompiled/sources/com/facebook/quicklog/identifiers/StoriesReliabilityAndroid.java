package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class StoriesReliabilityAndroid {
    public static final int DATA_LAYER = 47513602;
    public static final int MEDIA_EVENT = 47515225;
    public static final short MODULE_ID = 725;
    public static final int NETWORK = 47513601;
    public static final int TRAY = 47513604;
    public static final int UI_LAYER = 47513605;
    public static final int UNSAMPLED_DEBUG_EVENT = 47529776;
    public static final int USER_ACTION = 47513603;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "STORIES_RELIABILITY_ANDROID_NETWORK";
        }
        if (moduleInternalMarkerId == 2) {
            return "STORIES_RELIABILITY_ANDROID_DATA_LAYER";
        }
        if (moduleInternalMarkerId == 3) {
            return "STORIES_RELIABILITY_ANDROID_USER_ACTION";
        }
        if (moduleInternalMarkerId == 4) {
            return "STORIES_RELIABILITY_ANDROID_TRAY";
        }
        if (moduleInternalMarkerId == 5) {
            return "STORIES_RELIABILITY_ANDROID_UI_LAYER";
        }
        if (moduleInternalMarkerId == 1625) {
            return "STORIES_RELIABILITY_ANDROID_MEDIA_EVENT";
        }
        if (moduleInternalMarkerId == 16176) {
            return "STORIES_RELIABILITY_ANDROID_UNSAMPLED_DEBUG_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
