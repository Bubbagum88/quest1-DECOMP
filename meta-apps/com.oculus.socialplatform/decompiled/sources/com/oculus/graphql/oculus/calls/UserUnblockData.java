package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class UserUnblockData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "blocked_user_id")
    public UserUnblockData setBlockedUserId(String str) {
        put("blocked_user_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public UserUnblockData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }
}
