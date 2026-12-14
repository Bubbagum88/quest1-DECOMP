package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes3.dex */
public final class LocationManagerWCDMAInfo extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "cell_id")
    public LocationManagerWCDMAInfo setCellId(@Nullable Integer num) {
        put("cell_id", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "location_area_code")
    public LocationManagerWCDMAInfo setLocationAreaCode(@Nullable Integer num) {
        put("location_area_code", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "mobile_country_code")
    public LocationManagerWCDMAInfo setMobileCountryCode(@Nullable Integer num) {
        put("mobile_country_code", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "mobile_network_code")
    public LocationManagerWCDMAInfo setMobileNetworkCode(@Nullable Integer num) {
        put("mobile_network_code", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "primary_scrambling_code")
    public LocationManagerWCDMAInfo setPrimaryScramblingCode(@Nullable Integer num) {
        put("primary_scrambling_code", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "rssi_dbm")
    public LocationManagerWCDMAInfo setRssiDbm(@Nullable Integer num) {
        put("rssi_dbm", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "uarfcn")
    public LocationManagerWCDMAInfo setUarfcn(@Nullable Integer num) {
        put("uarfcn", num);
        return this;
    }
}
