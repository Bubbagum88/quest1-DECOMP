package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.parties.SocialPartiesPreviousPartiesQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SocialPartiesPreviousPartiesQueryImpl {
    public static final String QUERY_NAME = "SocialPartiesPreviousParties";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements SocialPartiesPreviousPartiesQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<SocialPartiesPreviousPartiesResponse> build() {
            return new MinimalGraphQLRequest<>(SocialPartiesPreviousPartiesQueryImpl.QUERY_NAME, this.mParams, SocialPartiesPreviousPartiesResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
