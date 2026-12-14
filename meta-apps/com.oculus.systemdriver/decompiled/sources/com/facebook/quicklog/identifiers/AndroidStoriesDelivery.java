package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidStoriesDelivery {
    public static final int DELTA_EVENT = 639967121;
    public static final int INFO = 639965921;
    public static final short MODULE_ID = 9765;
    public static final int SUBSCRIPTION = 639969889;
    public static final int SUBSCRIPTION_PENDING = 639974025;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6881) {
            return "ANDROID_STORIES_DELIVERY_INFO";
        }
        if (moduleInternalMarkerId == 8081) {
            return "ANDROID_STORIES_DELIVERY_DELTA_EVENT";
        }
        if (moduleInternalMarkerId == 10849) {
            return "ANDROID_STORIES_DELIVERY_SUBSCRIPTION";
        }
        if (moduleInternalMarkerId == 14985) {
            return "ANDROID_STORIES_DELIVERY_SUBSCRIPTION_PENDING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
