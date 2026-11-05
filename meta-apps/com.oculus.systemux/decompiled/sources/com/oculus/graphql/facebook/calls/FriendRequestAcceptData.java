package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class FriendRequestAcceptData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public FriendRequestAcceptData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @Override // com.facebook.graphql.calls.GraphQlMutationCallInput
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public FriendRequestAcceptData setActorId(String str) {
        put("actor_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "idempotence_token")
    public FriendRequestAcceptData setIdempotenceToken(@Nullable String str) {
        put("idempotence_token", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "friend_requester_id")
    public FriendRequestAcceptData setFriendRequesterId(String str) {
        put("friend_requester_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "warn_ack")
    public FriendRequestAcceptData setWarnAck(@Nullable Boolean bool) {
        put("warn_ack", bool);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "source")
    public FriendRequestAcceptData setSource(String str) {
        put("source", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "origin")
    public FriendRequestAcceptData setOrigin(@FriendingOrigin @Nullable String str) {
        put("origin", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "attribution_id_v2")
    public FriendRequestAcceptData setAttributionIdV2(@Nullable String str) {
        put("attribution_id_v2", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "nonce")
    public FriendRequestAcceptData setNonce(@Nullable SensitiveString sensitiveString) {
        put("nonce", sensitiveString);
        return this;
    }
}
