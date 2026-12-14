package com.oculus.horizon.api.media;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GetCastAnswerRequest extends ApiRequest<GetCastAnswerResponse> {
    public final String id;

    public GetCastAnswerRequest(String str) {
        this.id = str;
    }

    public ImmutableMap<String, String> getParams() {
        return C1Gd.A0P(C1Gd.A0O(), "id", this.id);
    }
}
