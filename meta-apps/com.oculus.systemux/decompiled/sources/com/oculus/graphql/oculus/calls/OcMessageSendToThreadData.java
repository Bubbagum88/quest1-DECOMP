package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class OcMessageSendToThreadData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public OcMessageSendToThreadData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "thread_id")
    public OcMessageSendToThreadData setThreadId(String str) {
        put("thread_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "body")
    public OcMessageSendToThreadData setBody(SensitiveString sensitiveString) {
        put("body", sensitiveString);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "offline_threading_id")
    public OcMessageSendToThreadData setOfflineThreadingId(@Nullable String str) {
        put("offline_threading_id", str);
        return this;
    }
}
