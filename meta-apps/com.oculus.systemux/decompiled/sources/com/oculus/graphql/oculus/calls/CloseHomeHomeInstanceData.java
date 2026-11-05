package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes.dex */
public final class CloseHomeHomeInstanceData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public CloseHomeHomeInstanceData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "home_instance_id")
    public CloseHomeHomeInstanceData setHomeInstanceId(String str) {
        put("home_instance_id", str);
        return this;
    }
}
