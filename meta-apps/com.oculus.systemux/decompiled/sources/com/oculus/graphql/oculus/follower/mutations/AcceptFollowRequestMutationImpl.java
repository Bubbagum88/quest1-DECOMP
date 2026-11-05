package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutation;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AcceptFollowRequestMutationImpl {
    public static final String QUERY_NAME = "AcceptFollowRequestMutation";

    public static AcceptFollowRequestMutation.BuilderForFollowRequester create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements AcceptFollowRequestMutation.Builder {
        private boolean isFollowRequesterSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutation.Builder, com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutation.BuilderForFollowRequester
        public Builder setFollowRequester(String str) {
            this.mParams.put("follow_requester", str);
            this.isFollowRequesterSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.AcceptFollowRequestMutation.Builder
        public Builder setProfilePictureSizeString(@Nullable String str) {
            this.mParams.put("profile_picture_size_string", str);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<AcceptFollowRequestMutationResponse> build() {
            Preconditions.checkArgument(this.isFollowRequesterSet);
            return new MinimalGraphQLRequest<>(AcceptFollowRequestMutationImpl.QUERY_NAME, this.mParams, AcceptFollowRequestMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isFollowRequesterSet = false;
        }
    }
}
