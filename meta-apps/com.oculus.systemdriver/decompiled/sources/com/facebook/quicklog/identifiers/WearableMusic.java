package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableMusic {
    public static final int APP_START = 656543095;
    public static final int BROWSE_LOAD = 656553576;
    public static final int BROWSE_SCROLL_PERF = 656545865;
    public static final int MEDIA_CONTACT_SHARE = 656545436;
    public static final int MEDIA_STORY_SHARE = 656543482;
    public static final short MODULE_ID = 10018;
    public static final int PAUSE_MEDIA_PLAYBACK = 656548925;
    public static final int PLAYLIST_LOAD = 656552037;
    public static final int SKIP_MEDIA_PLAYBACK = 656546691;
    public static final int START_MEDIA_PLAYBACK = 656546481;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3447) {
            return "WEARABLE_MUSIC_APP_START";
        }
        if (moduleInternalMarkerId == 3834) {
            return "WEARABLE_MUSIC_MEDIA_STORY_SHARE";
        }
        if (moduleInternalMarkerId == 5788) {
            return "WEARABLE_MUSIC_MEDIA_CONTACT_SHARE";
        }
        if (moduleInternalMarkerId == 6217) {
            return "WEARABLE_MUSIC_BROWSE_SCROLL_PERF";
        }
        if (moduleInternalMarkerId == 6833) {
            return "WEARABLE_MUSIC_START_MEDIA_PLAYBACK";
        }
        if (moduleInternalMarkerId == 7043) {
            return "WEARABLE_MUSIC_SKIP_MEDIA_PLAYBACK";
        }
        if (moduleInternalMarkerId == 9277) {
            return "WEARABLE_MUSIC_PAUSE_MEDIA_PLAYBACK";
        }
        if (moduleInternalMarkerId == 12389) {
            return "WEARABLE_MUSIC_PLAYLIST_LOAD";
        }
        if (moduleInternalMarkerId == 13928) {
            return "WEARABLE_MUSIC_BROWSE_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
