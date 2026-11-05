package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.follower.queries.OculusPartyQuery;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusPartyQueryImpl {
    public static final String QUERY_NAME = "OculusPartyQuery";

    public static OculusPartyQuery.BuilderForNodeId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements OculusPartyQuery.Builder {
        private boolean isNodeIdSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.follower.queries.OculusPartyQuery.Builder, com.oculus.graphql.oculus.follower.queries.OculusPartyQuery.BuilderForNodeId
        public Builder setNodeId(String str) {
            this.mParams.put("node_id", str);
            this.isNodeIdSet = str != null;
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<OculusPartyQueryResponse> build() {
            Preconditions.checkArgument(this.isNodeIdSet);
            return new MinimalGraphQLRequest<>(OculusPartyQueryImpl.QUERY_NAME, this.mParams, OculusPartyQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isNodeIdSet = false;
        }
    }
}
