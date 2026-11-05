package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.people.RecentlyMetGroupsQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RecentlyMetGroupsQueryImpl {
    public static final String QUERY_NAME = "RecentlyMetGroupsQuery";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements RecentlyMetGroupsQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQuery.Builder
        public /* bridge */ /* synthetic */ RecentlyMetGroupsQuery.Builder setAppId(@Nullable ImmutableList immutableList) {
            return setAppId((ImmutableList<String>) immutableList);
        }

        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.put("first", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQuery.Builder
        public Builder setMaxPeers(@Nullable Integer num) {
            this.mParams.put("maxPeers", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.RecentlyMetGroupsQuery.Builder
        public Builder setAppId(@Nullable ImmutableList<String> immutableList) {
            this.mParams.put("appId", immutableList);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<RecentlyMetGroupsQueryResponse> build() {
            return new MinimalGraphQLRequest<>(RecentlyMetGroupsQueryImpl.QUERY_NAME, this.mParams, RecentlyMetGroupsQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
