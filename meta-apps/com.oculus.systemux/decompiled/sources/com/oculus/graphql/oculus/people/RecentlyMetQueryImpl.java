package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.people.RecentlyMetQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RecentlyMetQueryImpl {
    public static final String QUERY_NAME = "RecentlyMetQuery";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements RecentlyMetQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.people.RecentlyMetQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.put("first", num);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<RecentlyMetQueryResponse> build() {
            return new MinimalGraphQLRequest<>(RecentlyMetQueryImpl.QUERY_NAME, this.mParams, RecentlyMetQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
