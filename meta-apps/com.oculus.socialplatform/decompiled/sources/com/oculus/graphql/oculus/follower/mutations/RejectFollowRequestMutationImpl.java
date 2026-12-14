package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutation;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RejectFollowRequestMutationImpl {
    public static final String QUERY_NAME = "RejectFollowRequestMutation";

    @GeneratedGraphQL
    public static final class Builder implements RejectFollowRequestMutation.Builder {
        public boolean isFollowRequesterSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<RejectFollowRequestMutationResponse> build() {
            Preconditions.checkArgument(this.isFollowRequesterSet);
            return C2IN.A00(this.mParams, RejectFollowRequestMutationResponseImpl.class, RejectFollowRequestMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutation.Builder, com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutation.BuilderForFollowRequester
        public Builder setFollowRequester(String str) {
            this.mParams.A04("follow_requester", str);
            this.isFollowRequesterSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutation.Builder
        public Builder setProfilePictureSizeString(@Nullable String str) {
            this.mParams.A04("profile_picture_size_string", str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isFollowRequesterSet = false;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutation.Builder, com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutation.BuilderForFollowRequester
        public /* bridge */ /* synthetic */ RejectFollowRequestMutation.Builder setFollowRequester(String str) {
            setFollowRequester(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.RejectFollowRequestMutation.Builder
        public /* bridge */ /* synthetic */ RejectFollowRequestMutation.Builder setProfilePictureSizeString(@Nullable String str) {
            setProfilePictureSizeString(str);
            return this;
        }
    }

    public static RejectFollowRequestMutation.BuilderForFollowRequester create() {
        return new Builder();
    }
}
