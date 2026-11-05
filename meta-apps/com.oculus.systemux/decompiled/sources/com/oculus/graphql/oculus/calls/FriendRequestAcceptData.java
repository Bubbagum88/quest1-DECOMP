package com.oculus.graphql.oculus.calls;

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

    @MethodMeta(constantTypes = "S", constantValues = "friend_requester")
    public FriendRequestAcceptData setFriendRequester(String str) {
        put("friend_requester", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "source")
    public FriendRequestAcceptData setSource(@OCGraphQLFriendRequestSource @Nullable String str) {
        put("source", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "suppress_notification")
    public FriendRequestAcceptData setSuppressNotification(@Nullable Boolean bool) {
        put("suppress_notification", bool);
        return this;
    }
}
