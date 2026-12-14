package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class UserBlockData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public UserBlockData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "user_id")
    public UserBlockData setUserId(String str) {
        put("user_id", str);
        return this;
    }
}
