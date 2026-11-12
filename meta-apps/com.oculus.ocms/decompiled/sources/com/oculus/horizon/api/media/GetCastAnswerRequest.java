package com.oculus.horizon.api.media;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import kotlin.C04780kz;
import kotlin.C04790l0;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GetCastAnswerRequest extends ApiRequest<GetCastAnswerResponse> {
    public final String id;

    public GetCastAnswerRequest(String str) {
        this.id = str;
    }

    public ImmutableMap<String, String> getParams() {
        return C04780kz.A0P(C04790l0.A0F(), "id", this.id);
    }
}
