package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgAndroidFunctionalReliabilityEndpoint {
    public static final int CLIPS_VIEWER_CLIPS_TAB = 539244478;
    public static final int DIRECT_INBOX = 539241893;
    public static final short MODULE_ID = 8228;
    public static final int REEL_FEED_TIMELINE = 539245012;
    public static final int SELF_PROFILE = 539240647;
    public static final int STORIES_PRECAPTURE_CAMERA = 539236027;
    public static final int STORY_STICKERS_TRAY = 539238059;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5819) {
            return "IG_ANDROID_FUNCTIONAL_RELIABILITY_ENDPOINT_STORIES_PRECAPTURE_CAMERA";
        }
        if (moduleInternalMarkerId == 7851) {
            return "IG_ANDROID_FUNCTIONAL_RELIABILITY_ENDPOINT_STORY_STICKERS_TRAY";
        }
        if (moduleInternalMarkerId == 10439) {
            return "IG_ANDROID_FUNCTIONAL_RELIABILITY_ENDPOINT_SELF_PROFILE";
        }
        if (moduleInternalMarkerId == 11685) {
            return "IG_ANDROID_FUNCTIONAL_RELIABILITY_ENDPOINT_DIRECT_INBOX";
        }
        if (moduleInternalMarkerId == 14270) {
            return "IG_ANDROID_FUNCTIONAL_RELIABILITY_ENDPOINT_CLIPS_VIEWER_CLIPS_TAB";
        }
        if (moduleInternalMarkerId == 14804) {
            return "IG_ANDROID_FUNCTIONAL_RELIABILITY_ENDPOINT_REEL_FEED_TIMELINE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
