package android.os;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum WakeLockLevelEnum implements Internal.EnumLite {
    PARTIAL_WAKE_LOCK(1),
    SCREEN_DIM_WAKE_LOCK(6),
    SCREEN_BRIGHT_WAKE_LOCK(10),
    FULL_WAKE_LOCK(26),
    PROXIMITY_SCREEN_OFF_WAKE_LOCK(32),
    DOZE_WAKE_LOCK(64),
    DRAW_WAKE_LOCK(128);

    private static final Internal.EnumLiteMap<WakeLockLevelEnum> internalValueMap = new Internal.EnumLiteMap<WakeLockLevelEnum>() { // from class: android.os.WakeLockLevelEnum.1
    };
    private final int value;

    public static WakeLockLevelEnum forNumber(int i) {
        if (i == 1) {
            return PARTIAL_WAKE_LOCK;
        }
        if (i == 6) {
            return SCREEN_DIM_WAKE_LOCK;
        }
        if (i == 10) {
            return SCREEN_BRIGHT_WAKE_LOCK;
        }
        if (i == 26) {
            return FULL_WAKE_LOCK;
        }
        if (i == 32) {
            return PROXIMITY_SCREEN_OFF_WAKE_LOCK;
        }
        if (i == 64) {
            return DOZE_WAKE_LOCK;
        }
        if (i != 128) {
            return null;
        }
        return DRAW_WAKE_LOCK;
    }

    WakeLockLevelEnum(int i) {
        this.value = i;
    }
}
