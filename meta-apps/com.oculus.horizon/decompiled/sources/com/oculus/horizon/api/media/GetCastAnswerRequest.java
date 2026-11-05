package com.oculus.horizon.api.media;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.http.core.base.ApiRequest;
import kotlin.C08520qb;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GetCastAnswerRequest extends ApiRequest<GetCastAnswerResponse> {
    public final String id;

    public ImmutableMap<String, String> getParams() {
        return C08520qb.A0R("id", this.id, new Object[8]);
    }

    public GetCastAnswerRequest(String str) {
        this.id = str;
    }
}
