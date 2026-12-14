package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LiveLinearVideoChannels {
    public static final int BROADCAST_TRANSITION_ANDROID_IOS = 33554433;
    public static final short MODULE_ID = 512;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "LIVE_LINEAR_VIDEO_CHANNELS_BROADCAST_TRANSITION_ANDROID_IOS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
