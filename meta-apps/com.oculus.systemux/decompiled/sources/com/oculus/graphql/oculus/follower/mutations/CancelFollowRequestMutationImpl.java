package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutation;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class CancelFollowRequestMutationImpl {
    public static final String QUERY_NAME = "CancelFollowRequestMutation";

    public static CancelFollowRequestMutation.BuilderForFollowRequestee create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements CancelFollowRequestMutation.Builder {
        private boolean isFollowRequesteeSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutation.Builder, com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutation.BuilderForFollowRequestee
        public Builder setFollowRequestee(String str) {
            this.mParams.put("follow_requestee", str);
            this.isFollowRequesteeSet = str != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.CancelFollowRequestMutation.Builder
        public Builder setProfilePictureSizeString(@Nullable String str) {
            this.mParams.put("profile_picture_size_string", str);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<CancelFollowRequestMutationResponse> build() {
            Preconditions.checkArgument(this.isFollowRequesteeSet);
            return new MinimalGraphQLRequest<>(CancelFollowRequestMutationImpl.QUERY_NAME, this.mParams, CancelFollowRequestMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isFollowRequesteeSet = false;
        }
    }
}
