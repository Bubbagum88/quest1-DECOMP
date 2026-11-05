package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.identity_management.mvan.FamilySendShareToSmartphoneNotificationMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FamilySendShareToSmartphoneNotificationMutationImpl {
    public static final String QUERY_NAME = "FamilySendShareToSmartphoneNotification";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements FamilySendShareToSmartphoneNotificationMutation.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<FamilySendShareToSmartphoneNotificationResponse> build() {
            return new MinimalGraphQLRequest<>(FamilySendShareToSmartphoneNotificationMutationImpl.QUERY_NAME, this.mParams, FamilySendShareToSmartphoneNotificationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
