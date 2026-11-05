package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutation;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RemoveFollowerMutationImpl {
    public static final String QUERY_NAME = "RemoveFollowerMutation";

    public static RemoveFollowerMutation.BuilderForFollowedUser create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements RemoveFollowerMutation.Builder {
        private boolean isFollowedUserSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutation.Builder, com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutation.BuilderForFollowedUser
        public Builder setFollowedUser(String str) {
            this.mParams.put("followed_user", str);
            this.isFollowedUserSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutation.Builder
        public Builder setProfilePictureSizeString(@Nullable String str) {
            this.mParams.put("profile_picture_size_string", str);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<RemoveFollowerMutationResponse> build() {
            Preconditions.checkArgument(this.isFollowedUserSet);
            return new MinimalGraphQLRequest<>(RemoveFollowerMutationImpl.QUERY_NAME, this.mParams, RemoveFollowerMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isFollowedUserSet = false;
        }
    }
}
