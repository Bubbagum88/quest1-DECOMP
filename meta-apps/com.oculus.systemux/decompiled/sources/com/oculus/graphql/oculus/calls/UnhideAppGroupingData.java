package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class UnhideAppGroupingData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public UnhideAppGroupingData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "app_grouping_restrictor_id")
    public UnhideAppGroupingData setAppGroupingRestrictorId(String str) {
        put("app_grouping_restrictor_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "application_grouping")
    public UnhideAppGroupingData setApplicationGrouping(String str) {
        put("application_grouping", str);
        return this;
    }

    @Override // com.facebook.graphql.calls.GraphQlMutationCallInput
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public UnhideAppGroupingData setActorId(@Nullable String str) {
        put("actor_id", str);
        return this;
    }
}
