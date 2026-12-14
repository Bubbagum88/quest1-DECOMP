package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes2.dex */
public final class XRDiscoverableSharedSessionJoinMutationInput extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "uuid")
    public XRDiscoverableSharedSessionJoinMutationInput setUuid(String str) {
        put("uuid", str);
        return this;
    }
}
