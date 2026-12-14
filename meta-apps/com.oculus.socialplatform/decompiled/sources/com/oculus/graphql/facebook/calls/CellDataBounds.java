package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class CellDataBounds extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "all_ap_types")
    public CellDataBounds setAllApTypes(@Nullable Boolean bool) {
        put("all_ap_types", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "max_results")
    public CellDataBounds setMaxResults(@Nullable Integer num) {
        put("max_results", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "radius")
    public CellDataBounds setRadius(@Nullable Double d) {
        put("radius", d);
        return this;
    }
}
