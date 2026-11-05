package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.destinationui.RosterUsersQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RosterUsersQueryImpl {
    public static final String QUERY_NAME = "RosterUsersQuery";

    public static RosterUsersQuery.BuilderForUserIds create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements RosterUsersQuery.Builder {
        private boolean isUserIdsSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.destinationui.RosterUsersQuery.Builder, com.oculus.graphql.oculus.destinationui.RosterUsersQuery.BuilderForUserIds
        public /* bridge */ /* synthetic */ RosterUsersQuery.Builder setUserIds(ImmutableList immutableList) {
            return setUserIds((ImmutableList<String>) immutableList);
        }

        @Override // com.oculus.graphql.oculus.destinationui.RosterUsersQuery.Builder, com.oculus.graphql.oculus.destinationui.RosterUsersQuery.BuilderForUserIds
        public Builder setUserIds(ImmutableList<String> immutableList) {
            this.mParams.put("userIds", immutableList);
            this.isUserIdsSet = immutableList != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<RosterUsersQueryResponse> build() {
            Preconditions.checkArgument(this.isUserIdsSet);
            return new MinimalGraphQLRequest<>(RosterUsersQueryImpl.QUERY_NAME, this.mParams, RosterUsersQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isUserIdsSet = false;
        }
    }
}
