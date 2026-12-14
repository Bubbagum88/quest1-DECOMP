package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MusicSticker {
    public static final int BURN_IN = 950673393;
    public static final short MODULE_ID = 14506;
    public static final int PERF = 950680430;
    public static final int PERFORMANCE = 950678926;
    public static final int TIME_TO_RENDER = 950670003;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4787) {
            return "MUSIC_STICKER_TIME_TO_RENDER";
        }
        if (moduleInternalMarkerId == 8177) {
            return "MUSIC_STICKER_BURN_IN";
        }
        if (moduleInternalMarkerId == 13710) {
            return "MUSIC_STICKER_PERFORMANCE";
        }
        if (moduleInternalMarkerId == 15214) {
            return "MUSIC_STICKER_PERF";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
