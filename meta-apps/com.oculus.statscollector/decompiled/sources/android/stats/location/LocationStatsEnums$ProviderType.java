package android.stats.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum LocationStatsEnums$ProviderType implements Internal.EnumLite {
    PROVIDER_UNKNOWN(0),
    PROVIDER_NETWORK(1),
    PROVIDER_GPS(2),
    PROVIDER_PASSIVE(3),
    PROVIDER_FUSED(4);

    private static final Internal.EnumLiteMap<LocationStatsEnums$ProviderType> internalValueMap = new Internal.EnumLiteMap<LocationStatsEnums$ProviderType>() { // from class: android.stats.location.LocationStatsEnums$ProviderType.1
    };
    private final int value;

    public static LocationStatsEnums$ProviderType forNumber(int i) {
        if (i == 0) {
            return PROVIDER_UNKNOWN;
        }
        if (i == 1) {
            return PROVIDER_NETWORK;
        }
        if (i == 2) {
            return PROVIDER_GPS;
        }
        if (i == 3) {
            return PROVIDER_PASSIVE;
        }
        if (i != 4) {
            return null;
        }
        return PROVIDER_FUSED;
    }

    LocationStatsEnums$ProviderType(int i) {
        this.value = i;
    }
}
