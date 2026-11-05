package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.parties.PartySetDestinationMutation;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartySetDestinationMutationImpl {
    public static final String QUERY_NAME = "PartySetDestination";

    public static PartySetDestinationMutation.BuilderForPartyId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements PartySetDestinationMutation.Builder {
        private boolean isDestinationIdSet;
        private boolean isPartyIdSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.parties.PartySetDestinationMutation.BuilderForPartyId
        public Builder setPartyId(String str) {
            this.mParams.put("party_id", str);
            this.isPartyIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartySetDestinationMutation.Builder, com.oculus.graphql.oculus.parties.PartySetDestinationMutation.BuilderForDestinationId
        public Builder setDestinationId(String str) {
            this.mParams.put("destination_id", str);
            this.isDestinationIdSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<PartySetDestinationResponse> build() {
            Preconditions.checkArgument(this.isPartyIdSet);
            Preconditions.checkArgument(this.isDestinationIdSet);
            return new MinimalGraphQLRequest<>(PartySetDestinationMutationImpl.QUERY_NAME, this.mParams, PartySetDestinationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isPartyIdSet = false;
            this.isDestinationIdSet = false;
        }
    }
}
