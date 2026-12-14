package com.facebook.graphql.calls;

import X.C0H2;

/* loaded from: classes.dex */
public class GraphQlSubscriptionCallInput extends GraphQlCallInput {
    public static final Class TAG = GraphQlSubscriptionCallInput.class;

    public String getClientSubscriptionId() {
        return getStringParamSlowly("client_subscription_id");
    }

    public GraphQlSubscriptionCallInput setClientSubscriptionId(String str) {
        Class cls = TAG;
        if (C0H2.A01.A4j(5)) {
            C0H2.A01.A8X(cls.getSimpleName(), "You most likely don't want to set clientSubscriptionId. This value must be unique with each session. A unique value is already generated when GraphQLSubscriptionConnector is used to subscribe.");
        }
        put("client_subscription_id", str);
        return this;
    }
}
