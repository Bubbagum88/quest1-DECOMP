package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LiveVideoPlayer {
    public static final int ENTRY_LOAD_WATERFALL = 49610753;
    public static final short MODULE_ID = 757;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "LIVE_VIDEO_PLAYER_ENTRY_LOAD_WATERFALL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
