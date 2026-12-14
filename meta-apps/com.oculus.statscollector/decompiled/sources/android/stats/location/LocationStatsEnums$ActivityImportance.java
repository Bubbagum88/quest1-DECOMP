package android.stats.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum LocationStatsEnums$ActivityImportance implements Internal.EnumLite {
    IMPORTANCE_UNKNOWN(0),
    IMPORTANCE_TOP(1),
    IMPORTANCE_FORGROUND_SERVICE(2),
    IMPORTANCE_BACKGROUND(3);

    private static final Internal.EnumLiteMap<LocationStatsEnums$ActivityImportance> internalValueMap = new Internal.EnumLiteMap<LocationStatsEnums$ActivityImportance>() { // from class: android.stats.location.LocationStatsEnums$ActivityImportance.1
    };
    private final int value;

    public static LocationStatsEnums$ActivityImportance forNumber(int i) {
        if (i == 0) {
            return IMPORTANCE_UNKNOWN;
        }
        if (i == 1) {
            return IMPORTANCE_TOP;
        }
        if (i == 2) {
            return IMPORTANCE_FORGROUND_SERVICE;
        }
        if (i != 3) {
            return null;
        }
        return IMPORTANCE_BACKGROUND;
    }

    LocationStatsEnums$ActivityImportance(int i) {
        this.value = i;
    }
}
