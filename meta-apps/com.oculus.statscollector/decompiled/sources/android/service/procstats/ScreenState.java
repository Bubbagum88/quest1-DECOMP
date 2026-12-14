package android.service.procstats;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum ScreenState implements Internal.EnumLite {
    SCREEN_STATE_UNKNOWN(0),
    SCREEN_STATE_OFF(1),
    SCREEN_STATE_ON(2);

    private static final Internal.EnumLiteMap<ScreenState> internalValueMap = new Internal.EnumLiteMap<ScreenState>() { // from class: android.service.procstats.ScreenState.1
    };
    private final int value;

    public static ScreenState forNumber(int i) {
        if (i == 0) {
            return SCREEN_STATE_UNKNOWN;
        }
        if (i == 1) {
            return SCREEN_STATE_OFF;
        }
        if (i != 2) {
            return null;
        }
        return SCREEN_STATE_ON;
    }

    ScreenState(int i) {
        this.value = i;
    }
}
