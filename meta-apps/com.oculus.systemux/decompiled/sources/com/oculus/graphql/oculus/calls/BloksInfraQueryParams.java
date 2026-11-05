package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class BloksInfraQueryParams extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "device_id")
    public BloksInfraQueryParams setDeviceId(@Nullable String str) {
        put("device_id", str);
        return this;
    }
}
