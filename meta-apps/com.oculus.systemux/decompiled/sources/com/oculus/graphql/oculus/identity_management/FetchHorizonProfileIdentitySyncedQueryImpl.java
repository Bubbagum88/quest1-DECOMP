package com.oculus.graphql.oculus.identity_management;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.identity_management.FetchHorizonProfileIdentitySyncedQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class FetchHorizonProfileIdentitySyncedQueryImpl {
    public static final String QUERY_NAME = "FetchHorizonProfileIdentitySyncedQuery";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements FetchHorizonProfileIdentitySyncedQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<FetchHorizonProfileIdentitySyncedQueryResponse> build() {
            return new MinimalGraphQLRequest<>(FetchHorizonProfileIdentitySyncedQueryImpl.QUERY_NAME, this.mParams, FetchHorizonProfileIdentitySyncedQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
