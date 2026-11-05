package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlSubscriptionCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes.dex */
public final class OcDiscoverableSessionParticipantsChangeSubscribeData extends GraphQlSubscriptionCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "session_uuid")
    public OcDiscoverableSessionParticipantsChangeSubscribeData setSessionUuid(String str) {
        put("session_uuid", str);
        return this;
    }

    @Override // com.facebook.graphql.calls.GraphQlSubscriptionCallInput
    @MethodMeta(constantTypes = "S", constantValues = "client_subscription_id")
    public OcDiscoverableSessionParticipantsChangeSubscribeData setClientSubscriptionId(String str) {
        put("client_subscription_id", str);
        return this;
    }
}
