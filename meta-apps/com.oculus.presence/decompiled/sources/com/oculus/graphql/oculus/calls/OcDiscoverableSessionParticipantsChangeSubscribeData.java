package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlSubscriptionCallInput;
import com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor;

/* loaded from: classes2.dex */
public final class OcDiscoverableSessionParticipantsChangeSubscribeData extends GraphQlSubscriptionCallInput {
    @Override // com.facebook.graphql.calls.GraphQlSubscriptionCallInput
    public final /* bridge */ /* synthetic */ GraphQlSubscriptionCallInput setClientSubscriptionId(String str) {
        put(RealtimeGraphQLQueryExecutor.K_CLIENT_SUB_ID, str);
        return this;
    }
}
