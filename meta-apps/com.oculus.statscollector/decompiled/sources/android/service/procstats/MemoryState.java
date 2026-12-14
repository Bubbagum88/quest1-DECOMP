package android.service.procstats;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum MemoryState implements Internal.EnumLite {
    MEMORY_STATE_UNKNOWN(0),
    MEMORY_STATE_NORMAL(1),
    MEMORY_STATE_MODERATE(2),
    MEMORY_STATE_LOW(3),
    MEMORY_STATE_CRITICAL(4);

    private static final Internal.EnumLiteMap<MemoryState> internalValueMap = new Internal.EnumLiteMap<MemoryState>() { // from class: android.service.procstats.MemoryState.1
    };
    private final int value;

    public static MemoryState forNumber(int i) {
        if (i == 0) {
            return MEMORY_STATE_UNKNOWN;
        }
        if (i == 1) {
            return MEMORY_STATE_NORMAL;
        }
        if (i == 2) {
            return MEMORY_STATE_MODERATE;
        }
        if (i == 3) {
            return MEMORY_STATE_LOW;
        }
        if (i != 4) {
            return null;
        }
        return MEMORY_STATE_CRITICAL;
    }

    MemoryState(int i) {
        this.value = i;
    }
}
