package android.stats.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum LocationStatsEnums$SmallestDisplacementBucket implements Internal.EnumLite {
    DISTANCE_UNKNOWN(0),
    DISTANCE_ZERO(1),
    DISTANCE_BETWEEN_0_AND_100(2),
    DISTANCE_LARGER_THAN_100(3);

    private static final Internal.EnumLiteMap<LocationStatsEnums$SmallestDisplacementBucket> internalValueMap = new Internal.EnumLiteMap<LocationStatsEnums$SmallestDisplacementBucket>() { // from class: android.stats.location.LocationStatsEnums$SmallestDisplacementBucket.1
    };
    private final int value;

    public static LocationStatsEnums$SmallestDisplacementBucket forNumber(int i) {
        if (i == 0) {
            return DISTANCE_UNKNOWN;
        }
        if (i == 1) {
            return DISTANCE_ZERO;
        }
        if (i == 2) {
            return DISTANCE_BETWEEN_0_AND_100;
        }
        if (i != 3) {
            return null;
        }
        return DISTANCE_LARGER_THAN_100;
    }

    LocationStatsEnums$SmallestDisplacementBucket(int i) {
        this.value = i;
    }
}
