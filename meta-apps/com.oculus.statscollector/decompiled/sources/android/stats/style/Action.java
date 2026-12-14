package android.stats.style;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum Action implements Internal.EnumLite {
    DEFAULT_ACTION(0),
    ONRESUME(1),
    ONSTOP(2),
    PICKER_SELECT(3),
    PICKER_APPLIED(4),
    WALLPAPER_OPEN_CATEGORY(5),
    WALLPAPER_SELECT(6),
    WALLPAPER_APPLIED(7),
    WALLPAPER_EXPLORE(8),
    WALLPAPER_DOWNLOAD(9),
    WALLPAPER_REMOVE(10),
    LIVE_WALLPAPER_DOWNLOAD_SUCCESS(11),
    LIVE_WALLPAPER_DOWNLOAD_FAILED(12),
    LIVE_WALLPAPER_DOWNLOAD_CANCELLED(13),
    LIVE_WALLPAPER_DELETE_SUCCESS(14),
    LIVE_WALLPAPER_DELETE_FAILED(15),
    LIVE_WALLPAPER_APPLIED(16);

    private static final Internal.EnumLiteMap<Action> internalValueMap = new Internal.EnumLiteMap<Action>() { // from class: android.stats.style.Action.1
    };
    private final int value;

    public static Action forNumber(int i) {
        switch (i) {
            case 0:
                return DEFAULT_ACTION;
            case 1:
                return ONRESUME;
            case 2:
                return ONSTOP;
            case 3:
                return PICKER_SELECT;
            case 4:
                return PICKER_APPLIED;
            case 5:
                return WALLPAPER_OPEN_CATEGORY;
            case 6:
                return WALLPAPER_SELECT;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return WALLPAPER_APPLIED;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return WALLPAPER_EXPLORE;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return WALLPAPER_DOWNLOAD;
            case 10:
                return WALLPAPER_REMOVE;
            case 11:
                return LIVE_WALLPAPER_DOWNLOAD_SUCCESS;
            case 12:
                return LIVE_WALLPAPER_DOWNLOAD_FAILED;
            case 13:
                return LIVE_WALLPAPER_DOWNLOAD_CANCELLED;
            case 14:
                return LIVE_WALLPAPER_DELETE_SUCCESS;
            case 15:
                return LIVE_WALLPAPER_DELETE_FAILED;
            case 16:
                return LIVE_WALLPAPER_APPLIED;
            default:
                return null;
        }
    }

    Action(int i) {
        this.value = i;
    }
}
