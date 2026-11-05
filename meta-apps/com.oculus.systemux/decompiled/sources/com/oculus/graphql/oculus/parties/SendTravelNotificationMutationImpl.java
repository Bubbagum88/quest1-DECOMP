package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.parties.SendTravelNotificationMutation;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SendTravelNotificationMutationImpl {
    public static final String QUERY_NAME = "SendTravelNotificationMutation";

    public static SendTravelNotificationMutation.BuilderForDeeplinkTargetId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements SendTravelNotificationMutation.Builder {
        private boolean isDeeplinkTargetIdSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.parties.SendTravelNotificationMutation.Builder, com.oculus.graphql.oculus.parties.SendTravelNotificationMutation.BuilderForDeeplinkTargetId
        public Builder setDeeplinkTargetId(String str) {
            this.mParams.put("deeplink_target_id", str);
            this.isDeeplinkTargetIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.SendTravelNotificationMutation.Builder
        public Builder setPartyId(@Nullable String str) {
            this.mParams.put("party_id", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.SendTravelNotificationMutation.Builder
        public Builder setGroupId(@Nullable String str) {
            this.mParams.put("group_id", str);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<SendTravelNotificationMutationResponse> build() {
            Preconditions.checkArgument(this.isDeeplinkTargetIdSet);
            return new MinimalGraphQLRequest<>(SendTravelNotificationMutationImpl.QUERY_NAME, this.mParams, SendTravelNotificationMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isDeeplinkTargetIdSet = false;
        }
    }
}
