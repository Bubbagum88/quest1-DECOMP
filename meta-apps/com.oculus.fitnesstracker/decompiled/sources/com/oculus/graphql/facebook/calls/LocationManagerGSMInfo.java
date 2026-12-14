package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class LocationManagerGSMInfo extends GraphQlCallInput {
    public LocationManagerGSMInfo setArfcn(Integer num) {
        put("arfcn", num);
        return this;
    }

    public LocationManagerGSMInfo setCellId(Integer num) {
        put("cell_id", num);
        return this;
    }

    public LocationManagerGSMInfo setLocationAreaCode(Integer num) {
        put("location_area_code", num);
        return this;
    }

    public LocationManagerGSMInfo setMobileCountryCode(Integer num) {
        put("mobile_country_code", num);
        return this;
    }

    public LocationManagerGSMInfo setMobileNetworkCode(Integer num) {
        put("mobile_network_code", num);
        return this;
    }

    public LocationManagerGSMInfo setPrimaryScramblingCode(Integer num) {
        put("primary_scrambling_code", num);
        return this;
    }

    public LocationManagerGSMInfo setRssiDbm(Integer num) {
        put("rssi_dbm", num);
        return this;
    }
}
