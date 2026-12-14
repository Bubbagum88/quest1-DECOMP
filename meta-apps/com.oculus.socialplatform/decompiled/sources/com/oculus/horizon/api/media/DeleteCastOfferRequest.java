package com.oculus.horizon.api.media;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import kotlin.C1Gd;
import kotlin.C2Ii;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeleteCastOfferRequest extends ApiRequest<DeleteCastOfferResponse> {
    public final String mCastHandshakeId;

    public DeleteCastOfferRequest(String str) {
        this.mCastHandshakeId = str;
    }

    public ImmutableMap<String, String> getParams() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("client_mutation_id", C2Ii.A01());
        return C1Gd.A0P(A0O, "web_rtc_handshake_id", this.mCastHandshakeId);
    }
}
