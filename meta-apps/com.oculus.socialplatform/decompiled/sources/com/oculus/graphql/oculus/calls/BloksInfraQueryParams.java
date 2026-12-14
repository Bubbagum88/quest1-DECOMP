package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.horizon.vr_lifecycle.query.GraphQLVRLifecycleParams;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class BloksInfraQueryParams extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = GraphQLVRLifecycleParams.ARGUMENT_DEVICE_ID)
    public BloksInfraQueryParams setDeviceId(@Nullable String str) {
        put(GraphQLVRLifecycleParams.ARGUMENT_DEVICE_ID, str);
        return this;
    }
}
