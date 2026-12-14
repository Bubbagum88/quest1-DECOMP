package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class FriendRequestCancelData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "attribution_id_v2")
    public FriendRequestCancelData setAttributionIdV2(@Nullable String str) {
        put("attribution_id_v2", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "cancelled_friend_requestee_id")
    public FriendRequestCancelData setCancelledFriendRequesteeId(String str) {
        put("cancelled_friend_requestee_id", str);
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
    public FriendRequestCancelData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "source")
    public FriendRequestCancelData setSource(@FriendRequestCancelRefValue String str) {
        put("source", str);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public FriendRequestCancelData setActorId(String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }
}
