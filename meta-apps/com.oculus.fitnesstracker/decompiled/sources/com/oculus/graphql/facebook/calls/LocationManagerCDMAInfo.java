package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class LocationManagerCDMAInfo extends GraphQlCallInput {
    public LocationManagerCDMAInfo setBaseStationCoordinates(GeoPoint geoPoint) {
        put("base_station_coordinates", geoPoint);
        return this;
    }

    public LocationManagerCDMAInfo setBaseStationId(Integer num) {
        put("base_station_id", num);
        return this;
    }

    public LocationManagerCDMAInfo setCdmaEcioDb10(Integer num) {
        put("cdma_ecio_db10", num);
        return this;
    }

    public LocationManagerCDMAInfo setCdmaRssiDbm(Integer num) {
        put("cdma_rssi_dbm", num);
        return this;
    }

    public LocationManagerCDMAInfo setEvdoEcioDb10(Integer num) {
        put("evdo_ecio_db10", num);
        return this;
    }

    public LocationManagerCDMAInfo setEvdoRssiDbm(Integer num) {
        put("evdo_rssi_dbm", num);
        return this;
    }

    public LocationManagerCDMAInfo setEvdoSignalToNoise(Integer num) {
        put("evdo_signal_to_noise", num);
        return this;
    }

    public LocationManagerCDMAInfo setNetworkId(Integer num) {
        put("network_id", num);
        return this;
    }

    public LocationManagerCDMAInfo setSystemId(Integer num) {
        put("system_id", num);
        return this;
    }
}
