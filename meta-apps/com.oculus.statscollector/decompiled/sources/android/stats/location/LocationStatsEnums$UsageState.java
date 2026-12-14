package android.stats.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum LocationStatsEnums$UsageState implements Internal.EnumLite {
    USAGE_STARTED(0),
    USAGE_ENDED(1);

    private static final Internal.EnumLiteMap<LocationStatsEnums$UsageState> internalValueMap = new Internal.EnumLiteMap<LocationStatsEnums$UsageState>() { // from class: android.stats.location.LocationStatsEnums$UsageState.1
    };
    private final int value;

    public static LocationStatsEnums$UsageState forNumber(int i) {
        if (i == 0) {
            return USAGE_STARTED;
        }
        if (i != 1) {
            return null;
        }
        return USAGE_ENDED;
    }

    LocationStatsEnums$UsageState(int i) {
        this.value = i;
    }
}
