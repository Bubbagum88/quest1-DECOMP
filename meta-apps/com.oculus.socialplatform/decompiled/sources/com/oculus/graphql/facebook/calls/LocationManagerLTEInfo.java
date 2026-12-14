package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes3.dex */
public final class LocationManagerLTEInfo extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "cell_id")
    public LocationManagerLTEInfo setCellId(@Nullable Integer num) {
        put("cell_id", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "earfcn")
    public LocationManagerLTEInfo setEarfcn(@Nullable Integer num) {
        put("earfcn", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "mobile_country_code")
    public LocationManagerLTEInfo setMobileCountryCode(@Nullable Integer num) {
        put("mobile_country_code", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "mobile_network_code")
    public LocationManagerLTEInfo setMobileNetworkCode(@Nullable Integer num) {
        put("mobile_network_code", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "physical_cell_id")
    public LocationManagerLTEInfo setPhysicalCellId(@Nullable Integer num) {
        put("physical_cell_id", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "rssi_dbm")
    public LocationManagerLTEInfo setRssiDbm(@Nullable Integer num) {
        put("rssi_dbm", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "timing_advance")
    public LocationManagerLTEInfo setTimingAdvance(@Nullable Integer num) {
        put("timing_advance", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "tracking_area_code")
    public LocationManagerLTEInfo setTrackingAreaCode(@Nullable Integer num) {
        put("tracking_area_code", num);
        return this;
    }
}
