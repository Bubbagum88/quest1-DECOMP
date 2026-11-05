package com.oculus.graphql.facebook.calls;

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

    @Override // com.facebook.graphql.calls.GraphQlMutationCallInput
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public FriendRequestCancelData setActorId(String str) {
        put("actor_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "cancelled_friend_requestee_id")
    public FriendRequestCancelData setCancelledFriendRequesteeId(String str) {
        put("cancelled_friend_requestee_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "source")
    public FriendRequestCancelData setSource(@FriendRequestCancelRefValue String str) {
        put("source", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "attribution_id_v2")
    public FriendRequestCancelData setAttributionIdV2(@Nullable String str) {
        put("attribution_id_v2", str);
        return this;
    }
}
