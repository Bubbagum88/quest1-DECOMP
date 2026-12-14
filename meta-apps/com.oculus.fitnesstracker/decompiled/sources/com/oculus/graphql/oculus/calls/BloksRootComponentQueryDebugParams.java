package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class BloksRootComponentQueryDebugParams extends GraphQlCallInput {
    public BloksRootComponentQueryDebugParams setShouldCollectDebugMetadata(Boolean bool) {
        put("should_collect_debug_metadata", bool);
        return this;
    }
}
