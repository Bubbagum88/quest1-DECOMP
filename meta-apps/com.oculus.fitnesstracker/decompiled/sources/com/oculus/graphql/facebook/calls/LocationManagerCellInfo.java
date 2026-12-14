package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import java.util.List;

/* loaded from: classes2.dex */
public final class LocationManagerCellInfo extends GraphQlCallInput {
    public LocationManagerCellInfo setConnected(List list) {
        put("connected", list);
        return this;
    }

    public LocationManagerCellInfo setHasIccCard(Boolean bool) {
        put("has_icc_card", bool);
        return this;
    }

    public LocationManagerCellInfo setPhoneType(String str) {
        put("phone_type", str);
        return this;
    }

    public LocationManagerCellInfo setScanResults(List list) {
        put("scan_results", list);
        return this;
    }

    public LocationManagerCellInfo setSimCountryIso(String str) {
        put("sim_country_iso", str);
        return this;
    }

    public LocationManagerCellInfo setSimOperatorMccMnc(String str) {
        put("sim_operator_mcc_mnc", str);
        return this;
    }

    public LocationManagerCellInfo setSimOperatorName(String str) {
        put("sim_operator_name", str);
        return this;
    }
}
