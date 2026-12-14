package android.stats.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum LocationStatsEnums$ExpirationBucket implements Internal.EnumLite {
    EXPIRATION_UNKNOWN(0),
    EXPIRATION_BETWEEN_0_AND_20_SEC(1),
    EXPIRATION_BETWEEN_20_SEC_AND_1_MIN(2),
    EXPIRATION_BETWEEN_1_MIN_AND_10_MIN(3),
    EXPIRATION_BETWEEN_10_MIN_AND_1_HOUR(4),
    EXPIRATION_LARGER_THAN_1_HOUR(5),
    EXPIRATION_NO_EXPIRY(6);

    private static final Internal.EnumLiteMap<LocationStatsEnums$ExpirationBucket> internalValueMap = new Internal.EnumLiteMap<LocationStatsEnums$ExpirationBucket>() { // from class: android.stats.location.LocationStatsEnums$ExpirationBucket.1
    };
    private final int value;

    public static LocationStatsEnums$ExpirationBucket forNumber(int i) {
        switch (i) {
            case 0:
                return EXPIRATION_UNKNOWN;
            case 1:
                return EXPIRATION_BETWEEN_0_AND_20_SEC;
            case 2:
                return EXPIRATION_BETWEEN_20_SEC_AND_1_MIN;
            case 3:
                return EXPIRATION_BETWEEN_1_MIN_AND_10_MIN;
            case 4:
                return EXPIRATION_BETWEEN_10_MIN_AND_1_HOUR;
            case 5:
                return EXPIRATION_LARGER_THAN_1_HOUR;
            case 6:
                return EXPIRATION_NO_EXPIRY;
            default:
                return null;
        }
    }

    LocationStatsEnums$ExpirationBucket(int i) {
        this.value = i;
    }
}
