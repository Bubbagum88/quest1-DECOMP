package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class LocationManagerCellScan extends GraphQlCallInput {
    public LocationManagerCellScan setAgeMs(Integer num) {
        put("age_ms", num);
        return this;
    }

    public LocationManagerCellScan setCdmaInfo(LocationManagerCDMAInfo locationManagerCDMAInfo) {
        put("cdma_info", locationManagerCDMAInfo);
        return this;
    }

    public LocationManagerCellScan setGsmInfo(LocationManagerGSMInfo locationManagerGSMInfo) {
        put("gsm_info", locationManagerGSMInfo);
        return this;
    }

    public LocationManagerCellScan setLteInfo(LocationManagerLTEInfo locationManagerLTEInfo) {
        put("lte_info", locationManagerLTEInfo);
        return this;
    }

    public LocationManagerCellScan setWcdmaInfo(LocationManagerWCDMAInfo locationManagerWCDMAInfo) {
        put("wcdma_info", locationManagerWCDMAInfo);
        return this;
    }
}
