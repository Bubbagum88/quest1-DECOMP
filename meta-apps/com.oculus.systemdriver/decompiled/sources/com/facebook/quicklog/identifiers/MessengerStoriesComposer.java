package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerStoriesComposer {
    public static final short MODULE_ID = 7343;
    public static final int MONTAGE_COMPOSER_LAUNCH_PERF = 481237970;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7122) {
            return "MESSENGER_STORIES_COMPOSER_MONTAGE_COMPOSER_LAUNCH_PERF";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
