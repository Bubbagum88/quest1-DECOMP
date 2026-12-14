package android.stats;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum StatsEnums$EventType implements Internal.EnumLite {
    TYPE_UNKNOWN(0);

    private static final Internal.EnumLiteMap<StatsEnums$EventType> internalValueMap = new Internal.EnumLiteMap<StatsEnums$EventType>() { // from class: android.stats.StatsEnums$EventType.1
    };
    private final int value;

    public static StatsEnums$EventType forNumber(int i) {
        if (i != 0) {
            return null;
        }
        return TYPE_UNKNOWN;
    }

    StatsEnums$EventType(int i) {
        this.value = i;
    }
}
