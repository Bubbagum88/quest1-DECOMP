package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyInviteInfoWithPartyIdQueryImpl {
    public static final String QUERY_NAME = "PartyInviteInfoWithPartyIdQuery";

    public static PartyInviteInfoWithPartyIdQuery.BuilderForPartyId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements PartyInviteInfoWithPartyIdQuery.Builder {
        private boolean isPartyIdSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQuery.Builder, com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQuery.BuilderForPartyId
        public Builder setPartyId(String str) {
            this.mParams.put("party_id", str);
            this.isPartyIdSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<PartyInviteInfoWithPartyIdQueryResponse> build() {
            Preconditions.checkArgument(this.isPartyIdSet);
            return new MinimalGraphQLRequest<>(PartyInviteInfoWithPartyIdQueryImpl.QUERY_NAME, this.mParams, PartyInviteInfoWithPartyIdQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isPartyIdSet = false;
        }
    }
}
