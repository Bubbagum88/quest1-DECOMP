package android.stats.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum LocationStatsEnums$LocationRequestQuality implements Internal.EnumLite {
    QUALITY_UNKNOWN(0),
    ACCURACY_FINE(100),
    ACCURACY_BLOCK(102),
    ACCURACY_CITY(104),
    POWER_NONE(200),
    POWER_LOW(201),
    POWER_HIGH(203);

    private static final Internal.EnumLiteMap<LocationStatsEnums$LocationRequestQuality> internalValueMap = new Internal.EnumLiteMap<LocationStatsEnums$LocationRequestQuality>() { // from class: android.stats.location.LocationStatsEnums$LocationRequestQuality.1
    };
    private final int value;

    public static LocationStatsEnums$LocationRequestQuality forNumber(int i) {
        if (i == 0) {
            return QUALITY_UNKNOWN;
        }
        if (i == 100) {
            return ACCURACY_FINE;
        }
        if (i == 102) {
            return ACCURACY_BLOCK;
        }
        if (i == 104) {
            return ACCURACY_CITY;
        }
        if (i == 203) {
            return POWER_HIGH;
        }
        if (i == 200) {
            return POWER_NONE;
        }
        if (i != 201) {
            return null;
        }
        return POWER_LOW;
    }

    LocationStatsEnums$LocationRequestQuality(int i) {
        this.value = i;
    }
}
