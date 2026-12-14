package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class XRDiscoverableSharedSessionUpdateMutationInput extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "app_info")
    public XRDiscoverableSharedSessionUpdateMutationInput setAppInfo(@Nullable String str) {
        put("app_info", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "discoverability_mode")
    public XRDiscoverableSharedSessionUpdateMutationInput setDiscoverabilityMode(@XFBXRSharedSessionDiscoverabilityMode @Nullable String str) {
        put("discoverability_mode", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "uuid")
    public XRDiscoverableSharedSessionUpdateMutationInput setUuid(String str) {
        put("uuid", str);
        return this;
    }
}
