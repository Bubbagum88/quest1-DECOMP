package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlSubscriptionCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor;

/* loaded from: classes2.dex */
public final class OcDiscoverableSessionParticipantsChangeSubscribeData extends GraphQlSubscriptionCallInput {
    @Override // com.facebook.graphql.calls.GraphQlSubscriptionCallInput
    @MethodMeta(constantTypes = "S", constantValues = RealtimeGraphQLQueryExecutor.K_CLIENT_SUB_ID)
    public OcDiscoverableSessionParticipantsChangeSubscribeData setClientSubscriptionId(String str) {
        put(RealtimeGraphQLQueryExecutor.K_CLIENT_SUB_ID, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "session_uuid")
    public OcDiscoverableSessionParticipantsChangeSubscribeData setSessionUuid(String str) {
        put("session_uuid", str);
        return this;
    }

    @Override // com.facebook.graphql.calls.GraphQlSubscriptionCallInput
    @MethodMeta(constantTypes = "S", constantValues = RealtimeGraphQLQueryExecutor.K_CLIENT_SUB_ID)
    public /* bridge */ /* synthetic */ GraphQlSubscriptionCallInput setClientSubscriptionId(String str) {
        setClientSubscriptionId(str);
        return this;
    }
}
