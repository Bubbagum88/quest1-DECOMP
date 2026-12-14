package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidNewsfeedPing {
    public static final short MODULE_ID = 429;
    public static final int PING_ANDROID = 28114945;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ANDROID_NEWSFEED_PING_PING_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
