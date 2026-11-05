package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlSubscriptionCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes.dex */
public final class OcPartySubscribeData extends GraphQlSubscriptionCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "party_id")
    public OcPartySubscribeData setPartyId(String str) {
        put("party_id", str);
        return this;
    }

    @Override // com.facebook.graphql.calls.GraphQlSubscriptionCallInput
    @MethodMeta(constantTypes = "S", constantValues = "client_subscription_id")
    public OcPartySubscribeData setClientSubscriptionId(String str) {
        put("client_subscription_id", str);
        return this;
    }
}
