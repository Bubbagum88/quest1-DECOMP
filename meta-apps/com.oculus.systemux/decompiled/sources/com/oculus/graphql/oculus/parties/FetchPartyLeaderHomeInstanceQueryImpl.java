package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FetchPartyLeaderHomeInstanceQueryImpl {
    public static final String QUERY_NAME = "FetchPartyLeaderHomeInstance";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements FetchPartyLeaderHomeInstanceQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<FetchPartyLeaderHomeInstanceResponse> build() {
            return new MinimalGraphQLRequest<>(FetchPartyLeaderHomeInstanceQueryImpl.QUERY_NAME, this.mParams, FetchPartyLeaderHomeInstanceResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
