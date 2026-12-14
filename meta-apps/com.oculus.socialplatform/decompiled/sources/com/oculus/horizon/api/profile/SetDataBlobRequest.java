package com.oculus.horizon.api.profile;

import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import kotlin.C06E;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class SetDataBlobRequest extends ApiRequest<Void> {
    public String dataBlob;

    public SetDataBlobRequest(PublicProfile publicProfile) {
        this.dataBlob = new C06E().A06(publicProfile.value);
    }

    public ImmutableMap<String, String> getParams() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("client_mutation_id", C1Gc.A0p());
        return C1Gd.A0P(A0O, "data", this.dataBlob);
    }

    public SetDataBlobRequest(String str) {
        this.dataBlob = str;
    }
}
