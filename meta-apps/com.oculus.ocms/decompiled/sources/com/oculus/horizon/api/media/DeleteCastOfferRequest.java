package com.oculus.horizon.api.media;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C1Rv;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeleteCastOfferRequest extends ApiRequest<DeleteCastOfferResponse> {
    public final String mCastHandshakeId;

    public DeleteCastOfferRequest(String str) {
        this.mCastHandshakeId = str;
    }

    public ImmutableMap<String, String> getParams() {
        ImmutableMap.Builder builderA0F = C04790l0.A0F();
        builderA0F.put("client_mutation_id", C1Rv.A02());
        return C04780kz.A0P(builderA0F, "web_rtc_handshake_id", this.mCastHandshakeId);
    }
}
