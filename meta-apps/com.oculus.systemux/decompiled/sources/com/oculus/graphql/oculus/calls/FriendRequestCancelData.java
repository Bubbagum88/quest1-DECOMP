package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class FriendRequestCancelData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public FriendRequestCancelData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "friend_requestee")
    public FriendRequestCancelData setFriendRequestee(String str) {
        put("friend_requestee", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "source")
    public FriendRequestCancelData setSource(@OCGraphQLFriendRequestSource @Nullable String str) {
        put("source", str);
        return this;
    }
}
