package android.stats.launcher;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum LauncherState implements Internal.EnumLite {
    BACKGROUND(0),
    HOME(1),
    OVERVIEW(2),
    ALLAPPS(3);

    private static final Internal.EnumLiteMap<LauncherState> internalValueMap = new Internal.EnumLiteMap<LauncherState>() { // from class: android.stats.launcher.LauncherState.1
    };
    private final int value;

    public static LauncherState forNumber(int i) {
        if (i == 0) {
            return BACKGROUND;
        }
        if (i == 1) {
            return HOME;
        }
        if (i == 2) {
            return OVERVIEW;
        }
        if (i != 3) {
            return null;
        }
        return ALLAPPS;
    }

    LauncherState(int i) {
        this.value = i;
    }
}
