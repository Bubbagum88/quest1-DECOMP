package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class RequestToJoinParams extends C2VD {
    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public /* bridge */ /* synthetic */ C2VD setActorId(@Nullable String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public RequestToJoinParams setClientMutationId(@Nullable String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "recipient_id")
    public RequestToJoinParams setRecipientId(String str) {
        put("recipient_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "requester_id")
    public RequestToJoinParams setRequesterId(String str) {
        put("requester_id", str);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public RequestToJoinParams setActorId(@Nullable String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }
}
