package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes3.dex */
public final class LocationManagerCellScan extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "age_ms")
    public LocationManagerCellScan setAgeMs(Integer num) {
        put("age_ms", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "cdma_info")
    public LocationManagerCellScan setCdmaInfo(@Nullable LocationManagerCDMAInfo locationManagerCDMAInfo) {
        put("cdma_info", locationManagerCDMAInfo);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "gsm_info")
    public LocationManagerCellScan setGsmInfo(@Nullable LocationManagerGSMInfo locationManagerGSMInfo) {
        put("gsm_info", locationManagerGSMInfo);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "lte_info")
    public LocationManagerCellScan setLteInfo(@Nullable LocationManagerLTEInfo locationManagerLTEInfo) {
        put("lte_info", locationManagerLTEInfo);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "wcdma_info")
    public LocationManagerCellScan setWcdmaInfo(@Nullable LocationManagerWCDMAInfo locationManagerWCDMAInfo) {
        put("wcdma_info", locationManagerWCDMAInfo);
        return this;
    }
}
