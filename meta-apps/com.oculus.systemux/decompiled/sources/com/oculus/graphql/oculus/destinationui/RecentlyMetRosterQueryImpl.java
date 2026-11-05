package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.destinationui.RecentlyMetRosterQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RecentlyMetRosterQueryImpl {
    public static final String QUERY_NAME = "RecentlyMetRosterQuery";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements RecentlyMetRosterQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.destinationui.RecentlyMetRosterQuery.Builder
        public /* bridge */ /* synthetic */ RecentlyMetRosterQuery.Builder setIds(@Nullable ImmutableList immutableList) {
            return setIds((ImmutableList<String>) immutableList);
        }

        @Override // com.oculus.graphql.oculus.destinationui.RecentlyMetRosterQuery.Builder
        public Builder setIds(@Nullable ImmutableList<String> immutableList) {
            this.mParams.put("ids", immutableList);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<RecentlyMetRosterQueryResponse> build() {
            return new MinimalGraphQLRequest<>(RecentlyMetRosterQueryImpl.QUERY_NAME, this.mParams, RecentlyMetRosterQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
