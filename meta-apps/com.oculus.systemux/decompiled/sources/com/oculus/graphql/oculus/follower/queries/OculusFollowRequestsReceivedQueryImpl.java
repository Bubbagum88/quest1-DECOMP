package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedQuery;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusFollowRequestsReceivedQueryImpl {
    public static final String QUERY_NAME = "OculusFollowRequestsReceived";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements OculusFollowRequestsReceivedQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.put("first", num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.put("after", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedQuery.Builder
        public Builder setProfilePictureSizeString(@Nullable String str) {
            this.mParams.put("profile_picture_size_string", str);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<OculusFollowRequestsReceivedResponse> build() {
            return new MinimalGraphQLRequest<>(OculusFollowRequestsReceivedQueryImpl.QUERY_NAME, this.mParams, OculusFollowRequestsReceivedResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
