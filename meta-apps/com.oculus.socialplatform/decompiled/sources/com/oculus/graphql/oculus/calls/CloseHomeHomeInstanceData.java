package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class CloseHomeHomeInstanceData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "home_instance_id")
    public CloseHomeHomeInstanceData setHomeInstanceId(String str) {
        put("home_instance_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public CloseHomeHomeInstanceData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }
}
