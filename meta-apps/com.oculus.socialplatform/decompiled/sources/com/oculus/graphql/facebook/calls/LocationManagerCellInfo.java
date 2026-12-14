package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class LocationManagerCellInfo extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "connected")
    public LocationManagerCellInfo setConnected(@Nullable List<LocationManagerConnectedCellScan> list) {
        put("connected", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "has_icc_card")
    public LocationManagerCellInfo setHasIccCard(@Nullable Boolean bool) {
        put("has_icc_card", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "phone_type")
    public LocationManagerCellInfo setPhoneType(@Nullable String str) {
        put("phone_type", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "scan_results")
    public LocationManagerCellInfo setScanResults(@Nullable List<LocationManagerCellScan> list) {
        put("scan_results", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "sim_country_iso")
    public LocationManagerCellInfo setSimCountryIso(@Nullable String str) {
        put("sim_country_iso", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "sim_operator_mcc_mnc")
    public LocationManagerCellInfo setSimOperatorMccMnc(@Nullable String str) {
        put("sim_operator_mcc_mnc", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "sim_operator_name")
    public LocationManagerCellInfo setSimOperatorName(@Nullable String str) {
        put("sim_operator_name", str);
        return this;
    }
}
