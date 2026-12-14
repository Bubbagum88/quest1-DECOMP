package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class FriendRequestAcceptData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "attribution_id_v2")
    public FriendRequestAcceptData setAttributionIdV2(@Nullable String str) {
        put("attribution_id_v2", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "friend_requester_id")
    public FriendRequestAcceptData setFriendRequesterId(String str) {
        put("friend_requester_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "idempotence_token")
    public FriendRequestAcceptData setIdempotenceToken(@Nullable String str) {
        put("idempotence_token", str);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public /* bridge */ /* synthetic */ C2VD setActorId(String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public FriendRequestAcceptData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "nonce")
    public FriendRequestAcceptData setNonce(@Nullable SensitiveString sensitiveString) {
        put("nonce", sensitiveString);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "origin")
    public FriendRequestAcceptData setOrigin(@FriendingOrigin @Nullable String str) {
        put("origin", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "source")
    public FriendRequestAcceptData setSource(String str) {
        put("source", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "warn_ack")
    public FriendRequestAcceptData setWarnAck(@Nullable Boolean bool) {
        put("warn_ack", bool);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public FriendRequestAcceptData setActorId(String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }
}
