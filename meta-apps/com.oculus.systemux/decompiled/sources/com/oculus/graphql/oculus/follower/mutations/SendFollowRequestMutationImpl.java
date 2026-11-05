package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.calls.VRFollowRequestSource;
import com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SendFollowRequestMutationImpl {
    public static final String QUERY_NAME = "SendFollowRequestMutation";

    public static SendFollowRequestMutation.BuilderForFollowRequestee create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements SendFollowRequestMutation.Builder {
        private boolean isFollowRequesteeSet;
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation.Builder, com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation.BuilderForFollowRequestee
        public /* bridge */ /* synthetic */ SendFollowRequestMutation.Builder setFollowRequestee(ImmutableList immutableList) {
            return setFollowRequestee((ImmutableList<String>) immutableList);
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation.Builder, com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation.BuilderForFollowRequestee
        public Builder setFollowRequestee(ImmutableList<String> immutableList) {
            this.mParams.put("follow_requestee", immutableList);
            this.isFollowRequesteeSet = immutableList != null;
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation.Builder
        public Builder setSource(@Nullable @VRFollowRequestSource String str) {
            this.mParams.put("source", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.SendFollowRequestMutation.Builder
        public Builder setProfilePictureSizeString(@Nullable String str) {
            this.mParams.put("profile_picture_size_string", str);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IMutationRequestBuilder
        public MinimalGraphQLRequest<SendFollowRequestMutationResponse> build() {
            Preconditions.checkArgument(this.isFollowRequesteeSet);
            return new MinimalGraphQLRequest<>(SendFollowRequestMutationImpl.QUERY_NAME, this.mParams, SendFollowRequestMutationResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
            this.isFollowRequesteeSet = false;
        }
    }
}
