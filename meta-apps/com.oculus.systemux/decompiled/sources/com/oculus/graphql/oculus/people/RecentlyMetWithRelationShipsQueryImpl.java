package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RecentlyMetWithRelationShipsQueryImpl {
    public static final String QUERY_NAME = "RecentlyMetWithRelationShipsQuery";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements RecentlyMetWithRelationShipsQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.put("first", num);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<RecentlyMetWithRelationShipsQueryResponse> build() {
            return new MinimalGraphQLRequest<>(RecentlyMetWithRelationShipsQueryImpl.QUERY_NAME, this.mParams, RecentlyMetWithRelationShipsQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
