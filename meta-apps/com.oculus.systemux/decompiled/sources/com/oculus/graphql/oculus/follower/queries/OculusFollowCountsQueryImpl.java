package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusFollowCountsQueryImpl {
    public static final String QUERY_NAME = "OculusFollowCountsQuery";

    public static OculusFollowCountsQuery.BuilderForNodeId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements OculusFollowCountsQuery.Builder {
        private boolean isNodeIdSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQuery.Builder, com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQuery.BuilderForNodeId
        public Builder setNodeId(String str) {
            this.mParams.put("node_id", str);
            this.isNodeIdSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<OculusFollowCountsQueryResponse> build() {
            Preconditions.checkArgument(this.isNodeIdSet);
            return new MinimalGraphQLRequest<>(OculusFollowCountsQueryImpl.QUERY_NAME, this.mParams, OculusFollowCountsQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isNodeIdSet = false;
        }
    }
}
