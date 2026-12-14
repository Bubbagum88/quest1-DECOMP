package android.stats.location;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum LocationStatsEnums$LocationManagerServiceApi implements Internal.EnumLite {
    API_UNKNOWN(0),
    API_REQUEST_LOCATION_UPDATES(1),
    API_ADD_GNSS_MEASUREMENTS_LISTENER(2),
    API_REGISTER_GNSS_STATUS_CALLBACK(3),
    API_REQUEST_GEOFENCE(4),
    API_SEND_EXTRA_COMMAND(5);

    private static final Internal.EnumLiteMap<LocationStatsEnums$LocationManagerServiceApi> internalValueMap = new Internal.EnumLiteMap<LocationStatsEnums$LocationManagerServiceApi>() { // from class: android.stats.location.LocationStatsEnums$LocationManagerServiceApi.1
    };
    private final int value;

    public static LocationStatsEnums$LocationManagerServiceApi forNumber(int i) {
        if (i == 0) {
            return API_UNKNOWN;
        }
        if (i == 1) {
            return API_REQUEST_LOCATION_UPDATES;
        }
        if (i == 2) {
            return API_ADD_GNSS_MEASUREMENTS_LISTENER;
        }
        if (i == 3) {
            return API_REGISTER_GNSS_STATUS_CALLBACK;
        }
        if (i == 4) {
            return API_REQUEST_GEOFENCE;
        }
        if (i != 5) {
            return null;
        }
        return API_SEND_EXTRA_COMMAND;
    }

    LocationStatsEnums$LocationManagerServiceApi(int i) {
        this.value = i;
    }
}
