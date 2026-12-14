package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class HideAppGroupingData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "app_grouping_restrictor_id")
    public HideAppGroupingData setAppGroupingRestrictorId(String str) {
        put("app_grouping_restrictor_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "application_grouping")
    public HideAppGroupingData setApplicationGrouping(String str) {
        put("application_grouping", str);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public /* bridge */ /* synthetic */ C2VD setActorId(@Nullable String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public HideAppGroupingData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public HideAppGroupingData setActorId(@Nullable String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }
}
