package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class BloksRootComponentQueryDebugParams extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "should_collect_debug_metadata")
    public BloksRootComponentQueryDebugParams setShouldCollectDebugMetadata(@Nullable Boolean bool) {
        put("should_collect_debug_metadata", bool);
        return this;
    }
}
