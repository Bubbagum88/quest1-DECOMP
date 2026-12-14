package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class LocationManagerCDMAInfo extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "base_station_coordinates")
    public LocationManagerCDMAInfo setBaseStationCoordinates(@Nullable GeoPoint geoPoint) {
        put("base_station_coordinates", geoPoint);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "base_station_id")
    public LocationManagerCDMAInfo setBaseStationId(Integer num) {
        put("base_station_id", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "cdma_ecio_db10")
    public LocationManagerCDMAInfo setCdmaEcioDb10(@Nullable Integer num) {
        put("cdma_ecio_db10", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "cdma_rssi_dbm")
    public LocationManagerCDMAInfo setCdmaRssiDbm(@Nullable Integer num) {
        put("cdma_rssi_dbm", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "evdo_ecio_db10")
    public LocationManagerCDMAInfo setEvdoEcioDb10(@Nullable Integer num) {
        put("evdo_ecio_db10", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "evdo_rssi_dbm")
    public LocationManagerCDMAInfo setEvdoRssiDbm(@Nullable Integer num) {
        put("evdo_rssi_dbm", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "evdo_signal_to_noise")
    public LocationManagerCDMAInfo setEvdoSignalToNoise(@Nullable Integer num) {
        put("evdo_signal_to_noise", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "network_id")
    public LocationManagerCDMAInfo setNetworkId(@Nullable Integer num) {
        put("network_id", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "system_id")
    public LocationManagerCDMAInfo setSystemId(@Nullable Integer num) {
        put("system_id", num);
        return this;
    }
}
