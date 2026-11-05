package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class FriendRequestDeleteData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public FriendRequestDeleteData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @Override // com.facebook.graphql.calls.GraphQlMutationCallInput
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public FriendRequestDeleteData setActorId(String str) {
        put("actor_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "idempotence_token")
    public FriendRequestDeleteData setIdempotenceToken(@Nullable String str) {
        put("idempotence_token", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "friend_requester_id")
    public FriendRequestDeleteData setFriendRequesterId(String str) {
        put("friend_requester_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "source")
    public FriendRequestDeleteData setSource(String str) {
        put("source", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "attribution_id_v2")
    public FriendRequestDeleteData setAttributionIdV2(@Nullable String str) {
        put("attribution_id_v2", str);
        return this;
    }
}
