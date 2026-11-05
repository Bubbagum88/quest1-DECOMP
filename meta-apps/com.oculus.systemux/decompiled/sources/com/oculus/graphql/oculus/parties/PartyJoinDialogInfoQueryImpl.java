package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyJoinDialogInfoQueryImpl {
    public static final String QUERY_NAME = "PartyJoinDialogInfoQuery";

    public static PartyJoinDialogInfoQuery.BuilderForPartyId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements PartyJoinDialogInfoQuery.Builder {
        private boolean isPartyIdSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQuery.Builder, com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQuery.BuilderForPartyId
        public Builder setPartyId(String str) {
            this.mParams.put("party_id", str);
            this.isPartyIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQuery.Builder
        public Builder setLinkNonce(@Nullable String str) {
            this.mParams.put("link_nonce", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.PartyJoinDialogInfoQuery.Builder
        public Builder setQueryWithNonce(@Nullable Boolean bool) {
            this.mParams.put("query_with_nonce", bool);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<PartyJoinDialogInfoQueryResponse> build() {
            Preconditions.checkArgument(this.isPartyIdSet);
            return new MinimalGraphQLRequest<>(PartyJoinDialogInfoQueryImpl.QUERY_NAME, this.mParams, PartyJoinDialogInfoQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isPartyIdSet = false;
        }
    }
}
