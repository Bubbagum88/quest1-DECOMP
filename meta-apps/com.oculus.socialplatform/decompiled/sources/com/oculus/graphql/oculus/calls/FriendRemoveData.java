package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class FriendRemoveData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "friend")
    public FriendRemoveData setFriend(String str) {
        put("friend", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public FriendRemoveData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }
}
