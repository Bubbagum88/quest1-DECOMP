package android.stats.launcher;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum LauncherAction implements Internal.EnumLite {
    DEFAULT_ACTION(0),
    LAUNCH_APP(1),
    LAUNCH_TASK(2),
    DISMISS_TASK(3),
    LONGPRESS(4),
    DRAGDROP(5),
    SWIPE_UP(6),
    SWIPE_DOWN(7),
    SWIPE_LEFT(8),
    SWIPE_RIGHT(9);

    private static final Internal.EnumLiteMap<LauncherAction> internalValueMap = new Internal.EnumLiteMap<LauncherAction>() { // from class: android.stats.launcher.LauncherAction.1
    };
    private final int value;

    public static LauncherAction forNumber(int i) {
        switch (i) {
            case 0:
                return DEFAULT_ACTION;
            case 1:
                return LAUNCH_APP;
            case 2:
                return LAUNCH_TASK;
            case 3:
                return DISMISS_TASK;
            case 4:
                return LONGPRESS;
            case 5:
                return DRAGDROP;
            case 6:
                return SWIPE_UP;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return SWIPE_DOWN;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return SWIPE_LEFT;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return SWIPE_RIGHT;
            default:
                return null;
        }
    }

    LauncherAction(int i) {
        this.value = i;
    }
}
