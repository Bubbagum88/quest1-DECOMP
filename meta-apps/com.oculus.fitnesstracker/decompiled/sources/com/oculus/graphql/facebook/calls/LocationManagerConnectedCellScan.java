package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class LocationManagerConnectedCellScan extends GraphQlCallInput {
    public LocationManagerConnectedCellScan setCdmaInfo(LocationManagerCDMAInfo locationManagerCDMAInfo) {
        put("cdma_info", locationManagerCDMAInfo);
        return this;
    }

    public LocationManagerConnectedCellScan setGsmInfo(LocationManagerGSMInfo locationManagerGSMInfo) {
        put("gsm_info", locationManagerGSMInfo);
        return this;
    }

    public LocationManagerConnectedCellScan setIsNetworkRoaming(Boolean bool) {
        put("is_network_roaming", bool);
        return this;
    }

    public LocationManagerConnectedCellScan setLteInfo(LocationManagerLTEInfo locationManagerLTEInfo) {
        put("lte_info", locationManagerLTEInfo);
        return this;
    }

    public LocationManagerConnectedCellScan setNetworkCountryIso(String str) {
        put("network_country_iso", str);
        return this;
    }

    public LocationManagerConnectedCellScan setNetworkOperatorMccMnc(String str) {
        put("network_operator_mcc_mnc", str);
        return this;
    }

    public LocationManagerConnectedCellScan setNetworkOperatorName(String str) {
        put("network_operator_name", str);
        return this;
    }

    public LocationManagerConnectedCellScan setNetworkType(String str) {
        put("network_type", str);
        return this;
    }

    public LocationManagerConnectedCellScan setWcdmaInfo(LocationManagerWCDMAInfo locationManagerWCDMAInfo) {
        put("wcdma_info", locationManagerWCDMAInfo);
        return this;
    }
}
