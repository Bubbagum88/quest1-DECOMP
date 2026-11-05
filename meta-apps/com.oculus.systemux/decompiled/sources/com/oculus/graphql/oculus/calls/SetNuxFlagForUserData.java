package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes.dex */
public final class SetNuxFlagForUserData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public SetNuxFlagForUserData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "nux_flag")
    public SetNuxFlagForUserData setNuxFlag(@OCSetNuxFlagForUser String str) {
        put("nux_flag", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "nux_value")
    public SetNuxFlagForUserData setNuxValue(Boolean bool) {
        put("nux_value", bool);
        return this;
    }
}
