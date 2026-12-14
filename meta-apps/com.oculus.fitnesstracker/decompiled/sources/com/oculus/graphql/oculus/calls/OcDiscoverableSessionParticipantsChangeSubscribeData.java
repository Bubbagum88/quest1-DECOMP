package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlSubscriptionCallInput;

/* loaded from: classes2.dex */
public final class OcDiscoverableSessionParticipantsChangeSubscribeData extends GraphQlSubscriptionCallInput {
    @Override // com.facebook.graphql.calls.GraphQlSubscriptionCallInput
    public OcDiscoverableSessionParticipantsChangeSubscribeData setClientSubscriptionId(String str) {
        put("client_subscription_id", str);
        return this;
    }

    public OcDiscoverableSessionParticipantsChangeSubscribeData setSessionUuid(String str) {
        put("session_uuid", str);
        return this;
    }

    @Override // com.facebook.graphql.calls.GraphQlSubscriptionCallInput
    public /* bridge */ /* synthetic */ GraphQlSubscriptionCallInput setClientSubscriptionId(String str) {
        setClientSubscriptionId(str);
        return this;
    }
}
