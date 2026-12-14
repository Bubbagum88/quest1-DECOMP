package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteCreation {
    public static final int FBLITE_MEDIA_PICKER_SCROLL_PERF = 43909124;
    public static final int FBLITE_MEDIA_PICKER_TTRC = 43909122;
    public static final int FBLITE_MUSIC_STICKER_PLAY_TIME = 43923087;
    public static final int FBLITE_STORIES_BURN_TIME = 43909123;
    public static final int FBLITE_STORIES_EDITOR_CREATIVE_TOOLS_TTRC = 43909121;
    public static final short MODULE_ID = 670;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FBLITE_CREATION_FBLITE_STORIES_EDITOR_CREATIVE_TOOLS_TTRC";
        }
        if (moduleInternalMarkerId == 2) {
            return "FBLITE_CREATION_FBLITE_MEDIA_PICKER_TTRC";
        }
        if (moduleInternalMarkerId == 3) {
            return "FBLITE_CREATION_FBLITE_STORIES_BURN_TIME";
        }
        if (moduleInternalMarkerId == 4) {
            return "FBLITE_CREATION_FBLITE_MEDIA_PICKER_SCROLL_PERF";
        }
        if (moduleInternalMarkerId == 13967) {
            return "FBLITE_CREATION_FBLITE_MUSIC_STICKER_PLAY_TIME";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
