package android.stats.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum LocationStatsEnums$CallbackType implements Internal.EnumLite {
    CALLBACK_UNKNOWN(0),
    CALLBACK_NOT_APPLICABLE(1),
    CALLBACK_LISTENER(2),
    CALLBACK_PENDING_INTENT(3);

    private static final Internal.EnumLiteMap<LocationStatsEnums$CallbackType> internalValueMap = new Internal.EnumLiteMap<LocationStatsEnums$CallbackType>() { // from class: android.stats.location.LocationStatsEnums$CallbackType.1
    };
    private final int value;

    public static LocationStatsEnums$CallbackType forNumber(int i) {
        if (i == 0) {
            return CALLBACK_UNKNOWN;
        }
        if (i == 1) {
            return CALLBACK_NOT_APPLICABLE;
        }
        if (i == 2) {
            return CALLBACK_LISTENER;
        }
        if (i != 3) {
            return null;
        }
        return CALLBACK_PENDING_INTENT;
    }

    LocationStatsEnums$CallbackType(int i) {
        this.value = i;
    }
}
