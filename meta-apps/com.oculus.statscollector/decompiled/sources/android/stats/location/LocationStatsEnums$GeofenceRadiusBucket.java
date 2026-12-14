package android.stats.location;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum LocationStatsEnums$GeofenceRadiusBucket implements Internal.EnumLite {
    RADIUS_UNKNOWN(0),
    RADIUS_BETWEEN_0_AND_100(1),
    RADIUS_BETWEEN_100_AND_200(2),
    RADIUS_BETWEEN_200_AND_300(3),
    RADIUS_BETWEEN_300_AND_1000(4),
    RADIUS_BETWEEN_1000_AND_10000(5),
    RADIUS_LARGER_THAN_100000(6),
    RADIUS_NEGATIVE(7);

    private static final Internal.EnumLiteMap<LocationStatsEnums$GeofenceRadiusBucket> internalValueMap = new Internal.EnumLiteMap<LocationStatsEnums$GeofenceRadiusBucket>() { // from class: android.stats.location.LocationStatsEnums$GeofenceRadiusBucket.1
    };
    private final int value;

    public static LocationStatsEnums$GeofenceRadiusBucket forNumber(int i) {
        switch (i) {
            case 0:
                return RADIUS_UNKNOWN;
            case 1:
                return RADIUS_BETWEEN_0_AND_100;
            case 2:
                return RADIUS_BETWEEN_100_AND_200;
            case 3:
                return RADIUS_BETWEEN_200_AND_300;
            case 4:
                return RADIUS_BETWEEN_300_AND_1000;
            case 5:
                return RADIUS_BETWEEN_1000_AND_10000;
            case 6:
                return RADIUS_LARGER_THAN_100000;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return RADIUS_NEGATIVE;
            default:
                return null;
        }
    }

    LocationStatsEnums$GeofenceRadiusBucket(int i) {
        this.value = i;
    }
}
