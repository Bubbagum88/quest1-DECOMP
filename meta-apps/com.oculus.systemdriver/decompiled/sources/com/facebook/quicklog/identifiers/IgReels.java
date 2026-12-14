package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgReels {
    public static final int IG_ANDROID_REELS_REMIX_PIVOT_PAGE_ENTRY = 658058733;
    public static final int IG_AUDIO_PAGE_LOAD = 658060488;
    public static final int IG_CLIPS_REMIX_ENTRY = 658054351;
    public static final int IG_CREATION_DELETE_REEL = 658062002;
    public static final int IG_CREATION_POST_REEL = 658054533;
    public static final int IG_EFFECT_PAGE_LOAD = 658048518;
    public static final int IG_REELS_AUDIO_AND_EFFECT_PRELOADING = 658061307;
    public static final int IG_REELS_AUDIO_BROWSER_PREVIEW_LATENCY = 658048595;
    public static final int IG_REELS_AUDIO_PRELOADING = 658060229;
    public static final int IG_REELS_EFFECT_PRELOADING = 658055931;
    public static final int IG_REELS_REMIX_PIVOT_PAGE_ENTRY = 658053342;
    public static final int IG_REELS_TEMPLATE_BROWSER_TIME_TO_PLAY_FIRST_VIDEO = 658058424;
    public static final int IG_REELS_TEMPLATE_CREATION = 658058235;
    public static final int IG_REELS_TIME_TO_LOAD_MUSIC_RECOMMENDATION = 658048552;
    public static final int MEDIA_ASSET_POST_CAPTURE_TTFF = 658052741;
    public static final short MODULE_ID = 10041;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1542:
                return "IG_REELS_IG_EFFECT_PAGE_LOAD";
            case 1576:
                return "IG_REELS_IG_REELS_TIME_TO_LOAD_MUSIC_RECOMMENDATION";
            case 1619:
                return "IG_REELS_IG_REELS_AUDIO_BROWSER_PREVIEW_LATENCY";
            case 5765:
                return "IG_REELS_MEDIA_ASSET_POST_CAPTURE_TTFF";
            case 6366:
                return "IG_REELS_IG_REELS_REMIX_PIVOT_PAGE_ENTRY";
            case 7375:
                return "IG_REELS_IG_CLIPS_REMIX_ENTRY";
            case 7557:
                return "IG_REELS_IG_CREATION_POST_REEL";
            case 8955:
                return "IG_REELS_IG_REELS_EFFECT_PRELOADING";
            case 11259:
                return "IG_REELS_IG_REELS_TEMPLATE_CREATION";
            case 11448:
                return "IG_REELS_IG_REELS_TEMPLATE_BROWSER_TIME_TO_PLAY_FIRST_VIDEO";
            case 11757:
                return "IG_REELS_IG_ANDROID_REELS_REMIX_PIVOT_PAGE_ENTRY";
            case 13253:
                return "IG_REELS_IG_REELS_AUDIO_PRELOADING";
            case 13512:
                return "IG_REELS_IG_AUDIO_PAGE_LOAD";
            case 14331:
                return "IG_REELS_IG_REELS_AUDIO_AND_EFFECT_PRELOADING";
            case 15026:
                return "IG_REELS_IG_CREATION_DELETE_REEL";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
