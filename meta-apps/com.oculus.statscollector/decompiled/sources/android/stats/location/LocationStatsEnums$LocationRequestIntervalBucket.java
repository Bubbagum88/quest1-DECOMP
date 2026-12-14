package android.stats.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum LocationStatsEnums$LocationRequestIntervalBucket implements Internal.EnumLite {
    INTERVAL_UNKNOWN(0),
    INTERVAL_BETWEEN_0_SEC_AND_1_SEC(1),
    INTERVAL_BETWEEN_1_SEC_AND_5_SEC(2),
    INTERVAL_BETWEEN_5_SEC_AND_1_MIN(3),
    INTERVAL_BETWEEN_1_MIN_AND_10_MIN(4),
    INTERVAL_BETWEEN_10_MIN_AND_1_HOUR(5),
    INTERVAL_LARGER_THAN_1_HOUR(6);

    private static final Internal.EnumLiteMap<LocationStatsEnums$LocationRequestIntervalBucket> internalValueMap = new Internal.EnumLiteMap<LocationStatsEnums$LocationRequestIntervalBucket>() { // from class: android.stats.location.LocationStatsEnums$LocationRequestIntervalBucket.1
    };
    private final int value;

    public static LocationStatsEnums$LocationRequestIntervalBucket forNumber(int i) {
        switch (i) {
            case 0:
                return INTERVAL_UNKNOWN;
            case 1:
                return INTERVAL_BETWEEN_0_SEC_AND_1_SEC;
            case 2:
                return INTERVAL_BETWEEN_1_SEC_AND_5_SEC;
            case 3:
                return INTERVAL_BETWEEN_5_SEC_AND_1_MIN;
            case 4:
                return INTERVAL_BETWEEN_1_MIN_AND_10_MIN;
            case 5:
                return INTERVAL_BETWEEN_10_MIN_AND_1_HOUR;
            case 6:
                return INTERVAL_LARGER_THAN_1_HOUR;
            default:
                return null;
        }
    }

    LocationStatsEnums$LocationRequestIntervalBucket(int i) {
        this.value = i;
    }
}
