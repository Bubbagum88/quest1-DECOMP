package com.oculus.horizon.api.profile;

import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import kotlin.AnonymousClass000;
import kotlin.C04550ex;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C09x;

/* loaded from: classes2.dex */
public class SetDataBlobRequest extends ApiRequest<Void> {
    public String dataBlob;

    public ImmutableMap<String, String> getParams() {
        Object[] objArr = new Object[8];
        String strA0f = C08530qc.A0f();
        C04550ex.A01("client_mutation_id", strA0f);
        AnonymousClass000.A1I(objArr, "client_mutation_id", strA0f);
        C08520qb.A1X(objArr, "data", this.dataBlob);
        return RegularImmutableMap.A00(objArr, 2);
    }

    public SetDataBlobRequest(PublicProfile publicProfile) {
        this.dataBlob = new C09x().A08(publicProfile.value);
    }

    public SetDataBlobRequest(String str) {
        this.dataBlob = str;
    }
}
