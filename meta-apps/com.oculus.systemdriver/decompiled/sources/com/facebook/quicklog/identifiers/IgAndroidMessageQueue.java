package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgAndroidMessageQueue {
    public static final int CAMERA_LARGE_FRAME_DROP = 1022692119;
    public static final int LARGE_FRAME_DROP = 1022689281;
    public static final int MESSAGES_DURING_CAMERA_OPEN = 1022693784;
    public static final int MESSAGES_DURING_SCROLL = 1022693057;
    public static final short MODULE_ID = 15605;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_ANDROID_MESSAGE_QUEUE_LARGE_FRAME_DROP";
        }
        if (moduleInternalMarkerId == 2839) {
            return "IG_ANDROID_MESSAGE_QUEUE_CAMERA_LARGE_FRAME_DROP";
        }
        if (moduleInternalMarkerId == 3777) {
            return "IG_ANDROID_MESSAGE_QUEUE_MESSAGES_DURING_SCROLL";
        }
        if (moduleInternalMarkerId == 4504) {
            return "IG_ANDROID_MESSAGE_QUEUE_MESSAGES_DURING_CAMERA_OPEN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
