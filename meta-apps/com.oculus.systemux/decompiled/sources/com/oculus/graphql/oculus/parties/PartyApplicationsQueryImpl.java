package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.parties.PartyApplicationsQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyApplicationsQueryImpl {
    public static final String QUERY_NAME = "PartyApplicationsQuery";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements PartyApplicationsQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<PartyApplicationsQueryResponse> build() {
            return new MinimalGraphQLRequest<>(PartyApplicationsQueryImpl.QUERY_NAME, this.mParams, PartyApplicationsQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
