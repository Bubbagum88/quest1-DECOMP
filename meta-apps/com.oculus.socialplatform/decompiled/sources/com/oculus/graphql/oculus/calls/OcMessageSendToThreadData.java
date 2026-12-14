package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.messenger.service.MessengerService;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class OcMessageSendToThreadData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "body")
    public OcMessageSendToThreadData setBody(SensitiveString sensitiveString) {
        put("body", sensitiveString);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public OcMessageSendToThreadData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = MessengerService.RetrySendingMessageParamKeys.OFFLINE_THREADING_ID)
    public OcMessageSendToThreadData setOfflineThreadingId(@Nullable String str) {
        put(MessengerService.RetrySendingMessageParamKeys.OFFLINE_THREADING_ID, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "thread_id")
    public OcMessageSendToThreadData setThreadId(String str) {
        put("thread_id", str);
        return this;
    }
}
