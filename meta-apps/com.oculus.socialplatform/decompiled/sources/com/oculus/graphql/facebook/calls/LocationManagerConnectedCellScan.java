package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes3.dex */
public final class LocationManagerConnectedCellScan extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "cdma_info")
    public LocationManagerConnectedCellScan setCdmaInfo(@Nullable LocationManagerCDMAInfo locationManagerCDMAInfo) {
        put("cdma_info", locationManagerCDMAInfo);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "gsm_info")
    public LocationManagerConnectedCellScan setGsmInfo(@Nullable LocationManagerGSMInfo locationManagerGSMInfo) {
        put("gsm_info", locationManagerGSMInfo);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "is_network_roaming")
    public LocationManagerConnectedCellScan setIsNetworkRoaming(@Nullable Boolean bool) {
        put("is_network_roaming", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "lte_info")
    public LocationManagerConnectedCellScan setLteInfo(@Nullable LocationManagerLTEInfo locationManagerLTEInfo) {
        put("lte_info", locationManagerLTEInfo);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "network_country_iso")
    public LocationManagerConnectedCellScan setNetworkCountryIso(@Nullable String str) {
        put("network_country_iso", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "network_operator_mcc_mnc")
    public LocationManagerConnectedCellScan setNetworkOperatorMccMnc(@Nullable String str) {
        put("network_operator_mcc_mnc", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "network_operator_name")
    public LocationManagerConnectedCellScan setNetworkOperatorName(@Nullable String str) {
        put("network_operator_name", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "network_type")
    public LocationManagerConnectedCellScan setNetworkType(@Nullable String str) {
        put("network_type", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "wcdma_info")
    public LocationManagerConnectedCellScan setWcdmaInfo(@Nullable LocationManagerWCDMAInfo locationManagerWCDMAInfo) {
        put("wcdma_info", locationManagerWCDMAInfo);
        return this;
    }
}
