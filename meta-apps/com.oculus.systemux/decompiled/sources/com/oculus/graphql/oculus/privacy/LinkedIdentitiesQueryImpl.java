package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.privacy.LinkedIdentitiesQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class LinkedIdentitiesQueryImpl {
    public static final String QUERY_NAME = "LinkedIdentities";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements LinkedIdentitiesQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<LinkedIdentitiesResponse> build() {
            return new MinimalGraphQLRequest<>(LinkedIdentitiesQueryImpl.QUERY_NAME, this.mParams, LinkedIdentitiesResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
