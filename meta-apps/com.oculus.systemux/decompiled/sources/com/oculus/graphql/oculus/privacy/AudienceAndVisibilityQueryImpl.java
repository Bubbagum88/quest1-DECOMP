package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.privacy.AudienceAndVisibilityQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AudienceAndVisibilityQueryImpl {
    public static final String QUERY_NAME = "AudienceAndVisibilityQuery";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements AudienceAndVisibilityQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<AudienceAndVisibilityQueryResponse> build() {
            return new MinimalGraphQLRequest<>(AudienceAndVisibilityQueryImpl.QUERY_NAME, this.mParams, AudienceAndVisibilityQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
