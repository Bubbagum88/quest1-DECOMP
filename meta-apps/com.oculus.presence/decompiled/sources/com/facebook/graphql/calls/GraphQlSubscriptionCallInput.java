package com.facebook.graphql.calls;

import X.C0Ki;
import com.oculus.presence.graphql.realtime.RealtimeGraphQLQueryExecutor;

/* loaded from: classes2.dex */
public class GraphQlSubscriptionCallInput extends GraphQlCallInput {
    public static final Class TAG = GraphQlSubscriptionCallInput.class;

    public String getClientSubscriptionId() {
        return getStringParamSlowly(RealtimeGraphQLQueryExecutor.K_CLIENT_SUB_ID);
    }

    public GraphQlSubscriptionCallInput setClientSubscriptionId(String str) {
        Class cls = TAG;
        if (C0Ki.A01.A3e(5)) {
            C0Ki.A01.A6w(cls.getSimpleName(), "You most likely don't want to set clientSubscriptionId. This value must be unique with each session. A unique value is already generated when GraphQLSubscriptionConnector is used to subscribe.");
        }
        put(RealtimeGraphQLQueryExecutor.K_CLIENT_SUB_ID, str);
        return this;
    }
}
