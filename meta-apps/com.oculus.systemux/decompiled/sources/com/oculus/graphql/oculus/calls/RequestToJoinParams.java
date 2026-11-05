package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class RequestToJoinParams extends GraphQlMutationCallInput {
    @Override // com.facebook.graphql.calls.GraphQlMutationCallInput
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public RequestToJoinParams setActorId(@Nullable String str) {
        put("actor_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public RequestToJoinParams setClientMutationId(@Nullable String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "requester_id")
    public RequestToJoinParams setRequesterId(String str) {
        put("requester_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "recipient_id")
    public RequestToJoinParams setRecipientId(String str) {
        put("recipient_id", str);
        return this;
    }
}
