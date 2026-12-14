package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class WifiDataBounds extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "max_results")
    public WifiDataBounds setMaxResults(@Nullable Integer num) {
        put("max_results", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "radius")
    public WifiDataBounds setRadius(@Nullable Double d) {
        put("radius", d);
        return this;
    }
}
