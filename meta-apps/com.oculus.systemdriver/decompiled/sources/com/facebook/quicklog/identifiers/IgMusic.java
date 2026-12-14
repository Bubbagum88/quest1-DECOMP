package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgMusic {
    public static final short MODULE_ID = 449;
    public static final int PLAY_START_TIME_ANDROID = 29425665;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_MUSIC_PLAY_START_TIME_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
