package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusFollowersQueryImpl {
    public static final String QUERY_NAME = "OculusFollowersQuery";

    public static OculusFollowersQuery.BuilderForNodeId create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements OculusFollowersQuery.Builder {
        private boolean isNodeIdSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.Builder, com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.BuilderForNodeId
        public Builder setNodeId(String str) {
            this.mParams.put("node_id", str);
            this.isNodeIdSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.put("first", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.put("after", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.Builder
        public Builder setProfilePictureSizeString(@Nullable String str) {
            this.mParams.put("profile_picture_size_string", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQuery.Builder
        public Builder setSearchString(@Nullable String str) {
            this.mParams.put(LoggingConstants.SEARCH_STRING, str);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<OculusFollowersQueryResponse> build() {
            Preconditions.checkArgument(this.isNodeIdSet);
            return new MinimalGraphQLRequest<>(OculusFollowersQueryImpl.QUERY_NAME, this.mParams, OculusFollowersQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isNodeIdSet = false;
        }
    }
}
