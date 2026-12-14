package android.stats.style;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum LocationPreference implements Internal.EnumLite {
    LOCATION_PREFERENCE_UNSPECIFIED(0),
    LOCATION_UNAVAILABLE(1),
    LOCATION_CURRENT(2),
    LOCATION_MANUAL(3);

    private static final Internal.EnumLiteMap<LocationPreference> internalValueMap = new Internal.EnumLiteMap<LocationPreference>() { // from class: android.stats.style.LocationPreference.1
    };
    private final int value;

    public static LocationPreference forNumber(int i) {
        if (i == 0) {
            return LOCATION_PREFERENCE_UNSPECIFIED;
        }
        if (i == 1) {
            return LOCATION_UNAVAILABLE;
        }
        if (i == 2) {
            return LOCATION_CURRENT;
        }
        if (i != 3) {
            return null;
        }
        return LOCATION_MANUAL;
    }

    LocationPreference(int i) {
        this.value = i;
    }
}
