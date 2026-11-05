package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutation;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RejectFollowRequestMutationImpl {
    public static final String QUERY_NAME = "RejectFollowRequestMutation";

    public static RejectFollowRequestMutation.BuilderForFollowRequester create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements RejectFollowRequestMutation.Builder {
        private boolean isFollowRequesterSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutation.Builder, com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutation.BuilderForFollowRequester
        public Builder setFollowRequester(String str) {
            this.mParams.put("follow_requester", str);
            this.isFollowRequesterSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutation.Builder
        public Builder setProfilePictureSizeString(@Nullable String str) {
            this.mParams.put("profile_picture_size_string", str);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<RejectFollowRequestMutationResponse> build() {
            Preconditions.checkArgument(this.isFollowRequesterSet);
            return new MinimalGraphQLRequest<>(RejectFollowRequestMutationImpl.QUERY_NAME, this.mParams, RejectFollowRequestMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isFollowRequesterSet = false;
        }
    }
}
