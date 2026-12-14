package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class LocationManagerWCDMAInfo extends GraphQlCallInput {
    public LocationManagerWCDMAInfo setCellId(Integer num) {
        put("cell_id", num);
        return this;
    }

    public LocationManagerWCDMAInfo setLocationAreaCode(Integer num) {
        put("location_area_code", num);
        return this;
    }

    public LocationManagerWCDMAInfo setMobileCountryCode(Integer num) {
        put("mobile_country_code", num);
        return this;
    }

    public LocationManagerWCDMAInfo setMobileNetworkCode(Integer num) {
        put("mobile_network_code", num);
        return this;
    }

    public LocationManagerWCDMAInfo setPrimaryScramblingCode(Integer num) {
        put("primary_scrambling_code", num);
        return this;
    }

    public LocationManagerWCDMAInfo setRssiDbm(Integer num) {
        put("rssi_dbm", num);
        return this;
    }

    public LocationManagerWCDMAInfo setUarfcn(Integer num) {
        put("uarfcn", num);
        return this;
    }
}
