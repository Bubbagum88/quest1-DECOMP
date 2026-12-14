package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableRecapVideo {
    public static final int BACKGROUND_MUSIC_DOWNLOAD = 431041745;
    public static final int FORCED_MUSIC_DOWNLOAD = 431031334;
    public static final short MODULE_ID = 6577;
    public static final int RECAP_VIDEO_PLAY = 431033548;
    public static final int RECAP_VIDEO_REPLAY = 431031894;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1062) {
            return "WEARABLE_RECAP_VIDEO_FORCED_MUSIC_DOWNLOAD";
        }
        if (moduleInternalMarkerId == 1622) {
            return "WEARABLE_RECAP_VIDEO_RECAP_VIDEO_REPLAY";
        }
        if (moduleInternalMarkerId == 3276) {
            return "WEARABLE_RECAP_VIDEO_RECAP_VIDEO_PLAY";
        }
        if (moduleInternalMarkerId == 11473) {
            return "WEARABLE_RECAP_VIDEO_BACKGROUND_MUSIC_DOWNLOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
