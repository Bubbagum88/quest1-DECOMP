package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.legacygraphql.methods.api.request.UserMutationParams;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class FriendRequestCancelData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = UserMutationParams.PARAM_FRIEND_REQUESTEE)
    public FriendRequestCancelData setFriendRequestee(String str) {
        put(UserMutationParams.PARAM_FRIEND_REQUESTEE, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public FriendRequestCancelData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "source")
    public FriendRequestCancelData setSource(@OCGraphQLFriendRequestSource @Nullable String str) {
        put("source", str);
        return this;
    }
}
