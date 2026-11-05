package com.oculus.horizon.api.media;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import kotlin.AnonymousClass000;
import kotlin.C04550ex;
import kotlin.C08520qb;
import kotlin.C08530qc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeleteCastOfferRequest extends ApiRequest<DeleteCastOfferResponse> {
    public final String mCastHandshakeId;

    public ImmutableMap<String, String> getParams() {
        Object[] objArr = new Object[8];
        String strA0g = C08530qc.A0g();
        C04550ex.A01("client_mutation_id", strA0g);
        AnonymousClass000.A1I(objArr, "client_mutation_id", strA0g);
        C08520qb.A1X(objArr, "web_rtc_handshake_id", this.mCastHandshakeId);
        return RegularImmutableMap.A00(objArr, 2);
    }

    public DeleteCastOfferRequest(String str) {
        this.mCastHandshakeId = str;
    }
}
