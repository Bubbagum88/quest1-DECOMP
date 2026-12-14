package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class LocationManagerLTEInfo extends GraphQlCallInput {
    public LocationManagerLTEInfo setCellId(Integer num) {
        put("cell_id", num);
        return this;
    }

    public LocationManagerLTEInfo setEarfcn(Integer num) {
        put("earfcn", num);
        return this;
    }

    public LocationManagerLTEInfo setMobileCountryCode(Integer num) {
        put("mobile_country_code", num);
        return this;
    }

    public LocationManagerLTEInfo setMobileNetworkCode(Integer num) {
        put("mobile_network_code", num);
        return this;
    }

    public LocationManagerLTEInfo setPhysicalCellId(Integer num) {
        put("physical_cell_id", num);
        return this;
    }

    public LocationManagerLTEInfo setRssiDbm(Integer num) {
        put("rssi_dbm", num);
        return this;
    }

    public LocationManagerLTEInfo setTimingAdvance(Integer num) {
        put("timing_advance", num);
        return this;
    }

    public LocationManagerLTEInfo setTrackingAreaCode(Integer num) {
        put("tracking_area_code", num);
        return this;
    }
}
