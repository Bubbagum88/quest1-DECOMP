package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class XRDiscoverableSharedSessionParticipantUpdateMutationInput extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "app_info")
    public XRDiscoverableSharedSessionParticipantUpdateMutationInput setAppInfo(@Nullable String str) {
        put("app_info", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "uuid")
    public XRDiscoverableSharedSessionParticipantUpdateMutationInput setUuid(String str) {
        put("uuid", str);
        return this;
    }
}
